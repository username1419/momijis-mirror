// imgdb::PhotoHeaderFileReader::vfunc_3 @ 0x003c6494 (retail span 0x003c6494..0x003c6504, 112 bytes)
// Slot 0x0c reads a photo header only when the file it belongs to can hold one:
// it asks the file system for the size of the named file and gives up when that
// size is past the limit the reader was built with (+0x30). Otherwise the work
// goes to the FileReader implementation with the caller's range untouched.
//
// Image symbol: _ZN5imgdb21PhotoHeaderFileReader4ReadEiPKwxj
//
// Lane: asm. The C++ form is a size query and a forward:
//
//   if (func_003c7068(a2, pPath, NULL) > (s64)m_sizeLimit30) return false;
//   return FileReader::vfunc_3(a2, pPath, offset, offsetHigh, size, sizeHigh);
//
// which reproduces the 64-bit signed compare (`subs`/`rscs`/`blt`) exactly, but
// not the frame: retail keeps the fourth argument in r3 across the size query,
// so its prologue is `push {r4,r5,r6,lr}` + `sub sp,#16` and it reloads the
// three stack arguments with three `vldr`. armcc cannot assume the callee
// preserves r3, so it spills that argument to r7 (`push {r4,r5,r6,r7,lr}`),
// rounds the outgoing argument area to 12 bytes and loads the three stack words
// with one `add` + `vldmia`, for 108 bytes against retail's 112; first
// difference at +0x0.
#include <imgdb/PhotoHeaderFileReader.h>

extern "C"
{
__asm void _ZN5imgdb21PhotoHeaderFileReader4ReadEiPKwxj()
{
    IMPORT _ZN5imgdb10FileReader4ReadEiPKwxj
    IMPORT func_003c7068
    push     {r4, r5, r6, lr}
    mov      r5, r1
    mov      r6, r2
    vpush    {d8-d9}
    sub      sp, sp, #16
    mov      r4, r0
    vldr     s17, [sp, #48]
    vldr     s16, [sp, #52]
    vldr     s18, [sp, #56]
    mov      r2, #0
    mov      r1, r6
    mov      r0, r5
    bl       func_003c7068
    ldr      r2, [r4, #48]
    subs     r0, r2, r0
    rscs     r0, r1, #0
    movlt    r0, #0
    blt      l_003c64f8
    vstr     s18, [sp, #8]
    vstr     s17, [sp]
    vstr     s16, [sp, #4]
    mov      r2, r6
    mov      r1, r5
    mov      r0, r4
    bl       _ZN5imgdb10FileReader4ReadEiPKwxj
l_003c64f8
    add      sp, sp, #16
    vpop     {d8-d9}
    pop      {r4, r5, r6, pc}
}
}
