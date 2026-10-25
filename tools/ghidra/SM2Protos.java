// Applies function signatures from the file given as the script argument
// (lines `func_XXXXXXXX|ret name(type, type)` in Ghidra's builtin type names),
// so callers decompile with the right argument types.
//@category SM2
import ghidra.app.cmd.function.ApplyFunctionSignatureCmd;
import ghidra.app.script.GhidraScript;
import ghidra.app.util.parser.FunctionSignatureParser;
import ghidra.program.model.data.FunctionDefinitionDataType;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;

public class SM2Protos extends GhidraScript {
    @Override
    public void run() throws Exception {
        FunctionSignatureParser parser =
            new FunctionSignatureParser(currentProgram.getDataTypeManager(), null);
        int ok = 0, bad = 0;
        for (String line : Files.readAllLines(Paths.get(getScriptArgs()[0]))) {
            String[] parts = line.split("\\|", 2);
            if (parts.length != 2) continue;
            Function f = getFunctionAt(toAddr(Long.parseLong(parts[0].substring(5), 16)));
            if (f == null) { bad++; continue; }
            try {
                FunctionDefinitionDataType sig = parser.parse(f.getSignature(), parts[1]);
                if (new ApplyFunctionSignatureCmd(f.getEntryPoint(), sig, SourceType.USER_DEFINED)
                        .applyTo(currentProgram, monitor)) ok++; else bad++;
            } catch (Exception e) {
                bad++;
            }
        }
        println("SM2Protos: applied " + ok + ", failed " + bad);
    }
}
