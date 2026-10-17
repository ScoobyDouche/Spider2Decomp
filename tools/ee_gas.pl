#!/usr/bin/perl
# gcc's assembly -> what modern gas assembles into the game's bytes:
#
# * cvt.w.s: modern gas rejects it for the R5900 (the EE's always truncates);
#   emit its encoding.
# * The EE interlocks its coprocessor moves, and the game's assembler knew it:
#   the game uses an mtc1/mfc1/cfc1/cfc2/qmfc2 result in the very next
#   instruction thousands of times, never with a nop between. Modern gas
#   treats the R5900 as a plain MIPS III without coprocessor interlocks and
#   pads each of those with a nop. It decides when it reaches the reading
#   instruction, so put the move and that next instruction in a noreorder
#   region of their own.
#
# * gcc's divide-by-zero trap `break 7`: the game's assembler put a lone
#   code in the low code field (0x000001cd); modern gas puts it in the high
#   one. `break 0,7` is the game's encoding.
#
#   perl tools/ee_gas.pl FILE.s      (edits FILE.s in place)
use strict;
use warnings;

my $file = shift;
open(my $in, "<", $file) or die "$file: $!";
my @lines = <$in>;
close($in);
s/^\s*cvt\.w\.s\s+\$f(\d+),\s*\$f(\d+)\s*$/sprintf("\t.word\t0x%08x\n", 0x46000024 | ($2 << 11) | ($1 << 6))/e
    for @lines;
s/^(\s*)break\s+(\d+)\s*$/${1}break\t0,$2\n/ for @lines;
my $noreorder = 0;
my (%before, %after);
for (my $i = 0; $i < @lines; $i++) {
    my $l = $lines[$i];
    if ($l =~ /^\s*\.set\s+noreorder\b/) { $noreorder = 1; next; }
    if ($l =~ /^\s*\.set\s+reorder\b/)   { $noreorder = 0; next; }
    next if $noreorder;
    next unless $l =~ /^\s*(mtc1|mfc1|cfc1|dmtc1|dmfc1|cfc2(?:\.ni|\.i)?|qmfc2(?:\.ni|\.i)?)\s/;
    # the next instruction, past comments (gcc's `#nop`) and #APP markers
    my $j = $i + 1;
    $j++ while $j < @lines && $lines[$j] =~ /^\s*(#.*)?$/;
    last if $j >= @lines;
    my $n = $lines[$j];
    next if $n =~ /^\s*\./ || $n =~ /^\S/ || $n =~ /^\s*\$?\w+:/;   # directive or label
    next if $n =~ /^\s*(b\w*|j\w*)\s/;                               # branches keep reorder
    $before{$i} = 1;
    $after{$j} = 1;
    $i = $j - 1;
}
open(my $out, ">", $file) or die "$file: $!";
for (my $i = 0; $i < @lines; $i++) {
    print $out "\t.set\tnoreorder\n" if $before{$i};
    print $out $lines[$i];
    print $out "\t.set\treorder\n" if $after{$i};
}
close($out);
