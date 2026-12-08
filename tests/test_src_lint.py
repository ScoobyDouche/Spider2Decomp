import glob
import re
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
NM = re.compile(r"#ifdef NON_MATCHING\n((?:(?!#ifdef NON_MATCHING).)*?)\n#else\nINCLUDE_ASM\(\"[^\"]+\", (func_[0-9A-F]{8})\);\n#endif", re.S)


class PlacedEquivalents(unittest.TestCase):
    def test_no_m2c_unk_pointer_strides(self):
        """M2C_UNK is s32: `p += 4` on an M2C_UNK * steps 16 bytes. m2c meant 4
        (func_0055AC8C's queue shift: the memory-card load hung; eqcheck passed
        it, one loop pass covers every instruction). `(p + 8) != 0` null tests
        are harmless, as is arithmetic after a cast to an integer or a byte pointer."""
        bad = []
        for f in sorted(glob.glob(str(ROOT / "src/cod/*.cpp"))):
            for body, name in NM.findall(Path(f).read_text()):
                for p in set(re.findall(r"\bM2C_UNK \*(\w+)[;,)]", body)):
                    for m in re.finditer(rf"(?<![\w.>]){p} ?(\+=|-=|\+|-) ?(0x[0-9A-Fa-f]+|\d+)\b", body):
                        if int(m.group(2), 0) <= 1 or re.search(r"\((?:s32|u32|u8 \*|s8 \*)\) ?\(?$", body[:m.start()]):
                            continue                    # cast first: integer or byte arithmetic
                        line = body[body.rfind("\n", 0, m.start()) + 1:body.find("\n", m.end())]
                        if re.search(rf"\(\({p} \+ \w+\) != 0\)", line):
                            continue
                        bad.append(f"{name}: {line.strip()}")
        self.assertEqual(bad, [])
