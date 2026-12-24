@echo off
setlocal
pushd "%~dp0"
wsl.exe -e chmod +x runtime/run_image runtime/emu
if errorlevel 1 goto finish
wsl.exe -e python3 -B live224_core.py
if errorlevel 1 goto finish
wsl.exe -e python3 -B fixed8_qkv.py
if errorlevel 1 goto finish
wsl.exe -e python3 -B fixed8_model.py
if errorlevel 1 goto finish
wsl.exe -e python3 -B fixed8_compact_model.py --kernel overlap512
if errorlevel 1 goto finish
wsl.exe -e python3 -B fixed8_proposal.py --compact512 --case bos john
:finish
set "result=%errorlevel%"
popd
pause
exit /b %result%
