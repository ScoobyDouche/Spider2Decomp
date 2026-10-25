// Prints Ghidra's decompilation of each function named in the script
// arguments (func_XXXXXXXX or a hex address; @FILE reads names from FILE,
// one per line) to stdout between markers.
//@category SM2
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import java.nio.file.*;
import java.util.*;

public class SM2Decomp extends GhidraScript {
    @Override
    public void run() throws Exception {
        DecompInterface d = new DecompInterface();
        d.openProgram(currentProgram);
        List<String> names = new ArrayList<>();
        for (String arg : getScriptArgs()) {
            if (arg.startsWith("@")) {
                for (String l : Files.readAllLines(Paths.get(arg.substring(1))))
                    if (!l.isBlank()) names.add(l.trim());
            } else {
                names.add(arg);
            }
        }
        for (String arg : names) {
            String hex = arg.startsWith("func_") ? arg.substring(5) : arg;
            Function f = getFunctionAt(toAddr(Long.parseLong(hex, 16)));
            System.out.println("=== SM2DECOMP " + arg);
            if (f == null) {
                System.out.println("// no function");
                continue;
            }
            DecompileResults r = d.decompileFunction(f, 60, monitor);
            if (!r.decompileCompleted()) {
                System.out.println("// failed: " + r.getErrorMessage());
            } else {
                // the globals it reads/writes, with Ghidra's type for each
                var it = r.getHighFunction().getGlobalSymbolMap().getSymbols();
                while (it.hasNext()) {
                    var g = it.next();
                    System.out.println("// GLOBAL " + g.getName() + " " + g.getStorage().getMinAddress()
                            + " " + g.getSize() + " " + g.getDataType().getDisplayName());
                }
                System.out.println(r.getDecompiledFunction().getC());
            }
            System.out.println("=== END");
        }
        d.dispose();
    }
}
