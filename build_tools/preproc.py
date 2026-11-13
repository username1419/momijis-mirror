import sys
import re
from pathlib import Path
from typing import Tuple, Set

vfe_section = f"""
\tAREA ||.arm_vfe_header||, DATA, READONLY, NOALLOC, ALIGN=2

\tDCD      0x00000000
"""


def is_branch_instruction(instruction: str) -> bool:
    return instruction.startswith('b') and not (
        instruction.startswith('b.') or instruction.startswith('bk'))


_REGISTER_OPERANDS = {
    'r0','r1','r2','r3','r4','r5','r6','r7','r8','r9','r10','r11','r12','r13','r14','r15',
    'lr','pc','sp','sl','fp','ip','sb','a1','a2','a3','a4','v1','v2','v3','v4','v5','v6','v7','v8',
}


def is_label_operand(op: str) -> bool:
    """True if a branch operand is a symbol (label) rather than a register/immediate.

    `bx lr` / `blx r3` are register-indirect branches; only symbolic operands
    (func_/_) are link-time dependencies.
    """
    if not op:
        return False
    op = op.split(',')[0].strip()
    if op.startswith('#') or op.startswith('0x') or op.startswith('-'):
        return False
    return op.lower() not in _REGISTER_OPERANDS


def get_defined_and_needed_symbols_from_dependency(dep: Path) -> Tuple[Set[str], Set[str]]:
    definedSymbols: Set[str] = set()
    neededSymbols: Set[str] = set()
    
    with open(dep, 'r') as depSource:
        depSourceLines = depSource.readlines()
        for depSourceLine in depSourceLines:
            splitLine = depSourceLine.strip().split()

            if not depSourceLine.startswith("\t"):
                definedSymbol = depSourceLine.strip()
                definedSymbols.add(definedSymbol)
            
            if (len(splitLine) >= 2) and is_branch_instruction(splitLine[0]):
                    neededSymbol = splitLine[1]
                    if is_label_operand(neededSymbol):
                        neededSymbols.add(neededSymbol)
            
            if (len(splitLine) >= 2) and splitLine[0] == 'DCD' and not splitLine[1].startswith('0x'):
                neededSymbols.add(splitLine[1])
    return (definedSymbols, neededSymbols)


#arg1 = source file
#arg2 = output nonmatchings file
#arg3 = output nonmatchings file prefix
with open(sys.argv[1], 'r') as srcFile:
    outdependencies = []
    srcLines = srcFile.readlines()
    for srcLine in srcLines:
        srcLine = srcLine.strip()
        if srcLine.startswith("GLOBAL_ASM("):
            fname = srcLine[srcLine.index('(') + 2 : -2]
            outdependencies.append(fname)
    # if len(outdependencies) > 0:
    if True:
        definedSymbols: Set[str] = set()
        neededSymbols: Set[str] = set()

        out = []
        for dep in outdependencies:
            depPath: Path = Path(sys.argv[3] + dep)
            if not depPath.is_file():
                print(f"warning: GLOBAL_ASM dependency not found: {depPath}", file=sys.stderr)
                continue
            out.append(f"\tGET {depPath}\n")

            (definedSymbolsFromDep, neededSymbolsFromDep) = get_defined_and_needed_symbols_from_dependency(depPath)
            definedSymbols = definedSymbols.union(definedSymbolsFromDep)
            neededSymbols = neededSymbols.union(neededSymbolsFromDep)

        out.append("\n")
        for neededSymbol in neededSymbols:
            if neededSymbol not in definedSymbols:
                out.append(f"\tEXTERN {neededSymbol}\n")

        out.append(vfe_section)

        out.append("\tEND\n")

        # Only touch the output when it changed: ninja gates the armcc step on
        # this file's mtime, so a rewrite of identical content reassembles the
        # whole nonmatch TU for nothing.
        content = ''.join(out)
        try:
            with open(sys.argv[2], 'r') as nonMatchingsFile:
                if nonMatchingsFile.read() == content:
                    sys.exit(0)
        except FileNotFoundError:
            pass
        with open(sys.argv[2], 'w') as nonMatchingsFile:
            nonMatchingsFile.write(content)
