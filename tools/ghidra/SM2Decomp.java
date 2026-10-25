// Prints Ghidra's decompilation of each function named in the script
// arguments (func_XXXXXXXX or a hex address) to stdout between markers.
//@category SM2
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;

public class SM2Decomp extends GhidraScript {
    @Override
    public void run() throws Exception {
        DecompInterface d = new DecompInterface();
        d.openProgram(currentProgram);
        for (String arg : getScriptArgs()) {
            String hex = arg.startsWith("func_") ? arg.substring(5) : arg;
            Function f = getFunctionAt(toAddr(Long.parseLong(hex, 16)));
            System.out.println("=== SM2DECOMP " + arg);
            if (f == null) {
                System.out.println("// no function");
                continue;
            }
            DecompileResults r = d.decompileFunction(f, 60, monitor);
            System.out.println(r.decompileCompleted() ? r.getDecompiledFunction().getC()
                                                      : "// failed: " + r.getErrorMessage());
            System.out.println("=== END");
        }
        d.dispose();
    }
}
