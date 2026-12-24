"""Check the Vita touch masks with the SDK's own report layout under ARM."""
import os
from pathlib import Path
import shutil
import subprocess
import tempfile
import unittest

from tests.util import ROOT


class VitaTouch(unittest.TestCase):
    def test_touch_regions(self):
        sdk = Path(os.environ.get("VITASDK", Path.home() / "vitasdk"))
        include = sdk / "arm-vita-eabi/include"
        if not (include / "psp2/touch.h").exists():
            self.skipTest("VitaSDK headers unavailable")
        if not all(shutil.which(tool) for tool in ("arm-linux-gnueabihf-gcc", "qemu-arm")):
            self.skipTest("ARM Linux compiler or qemu-arm unavailable")
        with tempfile.TemporaryDirectory() as wd:
            exe = Path(wd) / "touch"
            subprocess.run(["arm-linux-gnueabihf-gcc", "-static", "-I", ROOT,
                            "-idirafter", include, "-x", "c", "-", "-o", exe],
                           input=TOUCH_TEST, text=True, check=True)
            subprocess.run(["qemu-arm", exe], check=True)


TOUCH_TEST = """
#include <assert.h>
#include "port/vita/touch.h"
int main(void) {
    SceTouchPanelInfo p = {.minAaX=10,.maxAaX=1929};
    SceTouchData t = {0};
    assert(!touch_buttons(&p,&t,2));
    t.reportNum=2;
    t.report[0].x=650; t.report[1].x=1289;
    assert(!touch_buttons(&p,&t,2));
    t.report[0].x=649;
    assert(touch_buttons(&p,&t,2)==2);
    t.report[1].x=1290;
    assert(touch_buttons(&p,&t,2)==6);
    assert(touch_buttons(&p,&t,256)==768);
    t.report[0].x=1929;
    assert(touch_buttons(&p,&t,256)==512);
    t.reportNum=0;
    assert(!touch_buttons(&p,&t,256));
}
"""
