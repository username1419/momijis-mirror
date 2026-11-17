// System::CTR::RegionNameCache::~RegionNameCache (deleting) @ 0x003f97c0
// (80-byte retail span, 0x003f97c0..0x003f9810; the vptr literal 0x0064ba20 ends
// the span).
// Deleting destructor (vtable slot 0x04): it inlines the complete destructor's
// body -- restore the vptr, `delete[]` the two arrays at +0x88 and +0x8c, clear
// the word at +0x90 -- and then hands `this` to operator delete.
//
// Image symbol: _ZN6System3CTR15RegionNameCacheD0Ev
//
// Lane: asm. Two constructs, neither reachable from C++: the first store is the
// fixed vptr literal 0x0064ba20 (a C++ destructor references `_ZTV<Class>`,
// which the raw data tail holds with no scatter region), and the tail is
// `pop {..}; b _ZdlPv` after the `_ZdaPv` calls, i.e. one deleting destructor
// body with operator delete at its end.
//
// C++ equivalent:
//   System::CTR::RegionNameCache::~RegionNameCache()
//   {
//       delete[] m_pArray88;
//       m_pArray88 = NULL;
//       delete[] m_pArray8c;
//       m_pArray8c = NULL;
//       m_pSlot90 = 0;
//   }
#include <System/CTR/RegionNameCache.h>

extern "C"
{
__asm void _ZN6System3CTR15RegionNameCacheD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    ldr r1, [pc, #68]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #136]
    mov r5, #0
    cmp r0, #0
    beq L_003f97e8
    bl _ZdaPv
    str r5, [r4, #136]
L_003f97e8
    ldr r0, [r4, #140]
    cmp r0, #0
    beq L_003f97fc
    bl _ZdaPv
    str r5, [r4, #140]
L_003f97fc
    mov r0, r4
    str r5, [r4, #144]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064ba20
}
}
