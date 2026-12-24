from pathlib import Path


root = Path(__file__).resolve().parent
source = (root / "remote-carrier-patient.py").read_text(encoding="utf-8")
operation = "    with client.open_sftp() as sftp:\n"
implementation = '''    with client.open_sftp() as sftp:
        if operation == 'resume_download':
            import shutil

            source, target = args
            local = Path(target)
            part = local.with_suffix(local.suffix + '.part')
            size = sftp.stat(source).st_size
            if local.exists() and local.stat().st_size == size:
                print(f'{local} already downloaded ({size} bytes)', flush=True)
                sys.exit(0)
            offset = part.stat().st_size if part.exists() else 0
            if offset > size:
                raise ValueError(f'Partial file {part} is larger than the source')
            print(f'Downloading {source} from byte {offset} of {size}', flush=True)
            with sftp.open(source, 'rb') as remote, part.open('ab') as output:
                remote.seek(offset)
                remote.prefetch(size, max_concurrent_requests=48)
                shutil.copyfileobj(remote, output, length=256 * 1024)
            if part.stat().st_size != size or sftp.stat(source).st_size != size:
                raise IOError(f'Incomplete download of {source}')
            part.replace(local)
            print(f'{local} downloaded ({size} bytes)', flush=True)
        if operation == 'resume_upload':
            import shutil

            source, target = args
            local = Path(source)
            part = target + '.part'
            size = local.stat().st_size
            try:
                if sftp.stat(target).st_size == size:
                    print(f'{target} already uploaded ({size} bytes)', flush=True)
                    sys.exit(0)
            except FileNotFoundError:
                pass
            try:
                offset = sftp.stat(part).st_size
            except FileNotFoundError:
                offset = 0
            if offset > size:
                raise ValueError(f'Partial file {part} is larger than the source')
            print(f'Uploading {target} from byte {offset} of {size}', flush=True)
            with local.open('rb') as input_file, sftp.open(part, 'ab') as remote:
                input_file.seek(offset)
                remote.set_pipelined(True)
                shutil.copyfileobj(input_file, remote, length=256 * 1024)
            if sftp.stat(part).st_size != size:
                raise IOError(f'Incomplete upload to {target}')
            sftp.posix_rename(part, target)
            print(f'{target} uploaded ({size} bytes)', flush=True)
'''
if source.count(operation) != 1:
    raise RuntimeError("Expected one SFTP scope in the existing connection helper")
result = source.replace(operation, implementation)
compile(result, "remote-reset-transfer.py", "exec")
(root / "remote-reset-transfer.py").write_text(result, encoding="utf-8")
