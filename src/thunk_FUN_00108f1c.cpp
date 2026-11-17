// thunk_FUN_00108f1c @ 0x00117878 (retail span 0x00117878..0x0011787c, 4 bytes).
// An out-of-line trampoline onto func_00108f1c, whose whole body is `bx lr`, so a
// call through it returns at once; retail reaches it from the divide-by-zero path of
// the integer division helper.
//
// Image symbol: thunk_FUN_00108f1c
//
// Embedded asm: a bare `b func_00108f1c` with no frame and no prologue, which no C++
// function body produces.

// C++: void thunk_FUN_00108f1c() { func_00108f1c(); }
extern "C"
{
__asm void thunk_FUN_00108f1c()
{
    IMPORT func_00108f1c
    b       func_00108f1c
}
}
