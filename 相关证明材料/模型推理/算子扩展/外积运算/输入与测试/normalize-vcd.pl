use strict;
use warnings;
binmode(STDIN);
binmode(STDOUT);
while (my $line = <STDIN>) {
    $line =~ s/^(\$var\s+)(?:logic|bit)(?=\s)/${1}wire/;
    print $line;
    last if index($line, '$enddefinitions') == 0;
}
while (1) {
    my $count = read(STDIN, my $chunk, 1048576);
    die "read VCD: $!" unless defined $count;
    last unless $count;
    print $chunk;
}
