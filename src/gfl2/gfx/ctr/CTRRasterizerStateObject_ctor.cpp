// gfl2::gfx::ctr::CTRRasterizerStateObject::CTRRasterizerStateObject @ 0x00351b94
// (88-byte retail span, 0x00351b94..0x00351bec: 0x50 of code plus the 2-word
// pool at 0x00351be4).
// Builds a rasterizer-state object: the GLMemory base, then the state words: the
// vptr, the cleared byte at +0x0c, the two "enabled" flags at +0x08/+0x09, the
// second vptr at +0x10 (the descriptor's own table), the copied word at +0x14
// and the cleared tail at +0x18/+0x1c.
//
// Image symbol: _ZN4gfl23gfx3ctr24CTRRasterizerStateObjectC1Ev
//
// Lane: asm. Both vptr stores are fixed literals from the pool (0x00648d28,
// 0x00648f10) and none of the two class tables is exported out of the raw data
// tail, so C++ could only spell `_ZTV<Class> + 8` against a symbol that does not
// exist. The stores also walk `r0` with post-indexed offsets that no C++ store
// sequence reproduces.
//
// C++ shape: GLMemory::GLMemory(); m_vptr = 0x00648d28; m_b0c = 0;
//            m_bEnable08 = 1; m_bEnable09 = 1; m_vptr10 = 0x00648f10; ...
#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl23gfx3ctr24CTRRasterizerStateObjectC1Ev()
{
    IMPORT _ZN4gfl23gfx8GLMemoryC1Ev
    stmdb sp!,{r4,lr}
    bl _ZN4gfl23gfx8GLMemoryC1Ev
    ldr r1,litVptr
    mov r2,#0x1
    str r1,[r0],#0x8
    mov r1,#0x0
    strb r1,[r0],#-0x8
    strb r2,[r0,#0x8]
    strb r2,[r0,#0x9]
    ldr r2,litVptr2
    str r1,[r0,#0xc]
    str r2,[r0],#0x10
    str r1,[r0],#0x4
    strb r1,[r0],#0x1
    strb r1,[r0],#-0x15
    ldr r2,[r0,#0x8]
    str r1,[r0,#0x18]
    str r2,[r0,#0x14]
    str r1,[r0,#0x1c]
    ldmia sp!,{r4,pc}
litVptr  DCD 0x00648d28
litVptr2 DCD 0x00648f10
}
}
