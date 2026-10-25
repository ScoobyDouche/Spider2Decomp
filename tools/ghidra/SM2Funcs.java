// Creates a function at every address listed in the file given as the script
// argument (one hex address per line), so Ghidra's function boundaries agree
// with splat's.
//@category SM2
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import java.nio.file.*;

public class SM2Funcs extends GhidraScript {
    @Override
    public void run() throws Exception {
        int made = 0;
        for (String line : Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
            line = line.trim();
            if (line.isEmpty()) continue;
            Address a = toAddr(Long.parseLong(line, 16));
            if (getFunctionAt(a) == null) {
                disassemble(a);
                if (createFunction(a, "func_" + line.toUpperCase()) != null) made++;
            } else {
                getFunctionAt(a).setName("func_" + line.toUpperCase(),
                        ghidra.program.model.symbol.SourceType.USER_DEFINED);
            }
        }
        println("SM2Funcs: created " + made);
    }
}
