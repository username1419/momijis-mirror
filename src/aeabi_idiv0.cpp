// __aeabi_idiv0 @ 0x00108f18 (retail span 0x00108f18..0x00108f1c, 4 bytes).
// The ARM C library's divide-by-zero hook: __aeabi_idivmod calls it instead of
// trapping, so a division by zero yields quotient 0 and a remainder equal to the
// dividend. It returns its argument unchanged.
//
// Image symbol: __aeabi_idiv0
//
// Lane: asm. Retail is a single `mov r0,r0` that falls through into FUN_00108f1c
// (`bx lr`), i.e. the two were one function before Ghidra split the branch
// target. C++ cannot emit that barrier or the fall-through
// (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through bodies"); the C++
// equivalent is `return value;`.
#include <nn/types.h>

extern "C" __asm s32 __aeabi_idiv0(s32 value)
{
    mov r0, r0
}
