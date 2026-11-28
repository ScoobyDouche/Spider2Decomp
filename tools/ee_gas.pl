#!/usr/bin/perl
# gcc's assembly -> what modern gas assembles into the game's bytes:
#
# * cvt.w.s: modern gas rejects it for the R5900 (the EE's always truncates);
#   emit its encoding.
# * sqrt.s: the EE encodes its operand in the ft field (fs is 0); modern
#   gas puts it in fs. Emit the game's encoding.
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
# * A floating-point compare and the bc1 branch on it: the game's assembler
#   padded that hazard with a nop only when the branch's delay slot was
#   filled (~7,300 times). When the slot was left empty, the slot's nop is
#   the only one (`c.lt.s; bc1f; nop`, ~270 times; never `c; nop; bc1;
#   nop`). Modern gas emits both nops; write the unfilled case out.
#
# * div.s and rsqrt.s: the game's assembler never moved one into a delay
#   slot (0 of ~1,900); modern gas fills a following jump's slot with it.
#   A noreorder toggle right after it keeps it in place.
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
s/^\s*sqrt\.s\s+\$f(\d+),\s*\$f(\d+)\s*$/sprintf("\t.word\t0x%08x\n", 0x46000004 | ($2 << 16) | ($1 << 6))/e
    for @lines;
s/^(\s*)break\s+(\d+)\s*$/${1}break\t0,$2\n/ for @lines;
{
    my $nr = 0;
    for (@lines) {
        $nr = 1 if /^\s*\.set\s+noreorder\b/;
        $nr = 0 if /^\s*\.set\s+reorder\b/;
        s/^(\s*(?:div|rsqrt)\.s\s.*\n)\z/$1\t.set\tnoreorder\n\t.set\treorder\n/ unless $nr;
    }
}
my $noreorder = 0;
my (%before, %after, %slot, %drop);
for (my $i = 0; $i < @lines; $i++) {
    my $l = $lines[$i];
    if ($l =~ /^\s*\.set\s+noreorder\b/) { $noreorder = 1; next; }
    if ($l =~ /^\s*\.set\s+reorder\b/)   { $noreorder = 0; next; }
    if ($noreorder) {
        # a move in a delay slot (gcc's noreorder region): gas still pads the
        # first instruction after the region. Give that one a region too.
        next unless $l =~ /^\s*(mtc1|mfc1|cfc1|dmtc1|dmfc1)\s/;
        # (a fresh region would not do: gas pads when it enters one) so the
        # region the move is in is extended over that instruction.
        my ($j, $left) = ($i + 1, -1);
        while ($j < @lines && $lines[$j] =~ /^\s*(#.*|\.set\s+(macro|reorder)\b.*)?$/) {
            $left = $j if $lines[$j] =~ /^\s*\.set\s+reorder\b/;
            $j++;
        }
        next unless $left >= 0 && $j < @lines;
        my $n = $lines[$j];
        next if $n =~ /^\s*\./ || $n =~ /^\S/ || $n =~ /^\s*\$?\w+:/;
        next if $n =~ /^\s*(b\w*|j\w*)\s/;
        $drop{$left} = 1;
        $after{$j} = 1;
        next;
    }
    if ($l =~ /^\s*c\.\w+\.[sd]\s/) {
        # the branch on it, past gcc's `#nop`; still in reorder mode = unfilled
        my $j = $i + 1;
        $j++ while $j < @lines && $lines[$j] =~ /^\s*(#.*)?$/;
        if ($j < @lines && $lines[$j] =~ /^\s*bc1[tf]l?\s/) {
            # an mtc1 just before has the compare end its region: extend it
            $before{$i} = 1 unless delete $after{$i};
            $slot{$j} = 1;
            $i = $j;
        }
        next;
    }
    next unless $l =~ /^\s*(mtc1|mfc1|cfc1|dmtc1|dmfc1|cfc2(?:\.ni|\.i)?|qmfc2(?:\.ni|\.i)?)\s/;
    # the next instruction, past comments (gcc's `#nop`) and #APP markers
    my $j = $i + 1;
    $j++ while $j < @lines && $lines[$j] =~ /^\s*(#.*)?$/;
    last if $j >= @lines;
    my $n = $lines[$j];
    # directive or label; the .word encodings above (cvt.w.s, sqrt.s) are instructions
    next if ($n =~ /^\s*\./ && $n !~ /^\s*\.word\s+0x46/) || $n =~ /^\S/ || $n =~ /^\s*\$?\w+:/;
    next if $n =~ /^\s*(b\w*|j\w*)\s/;                               # branches keep reorder
    $before{$i} = 1 unless delete $after{$i};   # a move right after a move: one region
    $after{$j} = 1;
    $i = $j - 1;
}
open(my $out, ">", $file) or die "$file: $!";
for (my $i = 0; $i < @lines; $i++) {
    print $out "\t.set\tnoreorder\n" if $before{$i};
    print $out $lines[$i] unless $drop{$i};
    print $out "\t.set\treorder\n" if $after{$i};
    print $out "\tnop\n\t.set\treorder\n" if $slot{$i};
}
close($out);
