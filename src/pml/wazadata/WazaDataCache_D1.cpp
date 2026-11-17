// pml::wazadata::WazaDataCache::~WazaDataCache @ 0x003265b8 (96-byte retail span,
// 0x003265b8..0x00326618; the vptr literal ends the span).
// Complete-object destructor: restores the class vtable, runs the deleting
// destructor (its vtable slot +0x04) of every table pointer in the array at +0x04
// and frees the array itself; the element count is the byte at +0x08.
//
// Image symbol: _ZN3pml8wazadata13WazaDataCacheD1Ev
//
// Lane: asm. A destructor definition stores its class vptr by reference to
// _ZTVN3pml8wazadata13WazaDataCacheE, which the link has no region for, and would
// also emit the deleting variant D0. Retail stores the literal 0x00647394 into the
// object, so the body has to stay written out (notes/asm_to_cpp.md, "Destroyers
// (D0/D1/D2) ... stay __asm").
//
// C++ equivalent:
//   pml::wazadata::WazaDataCache::~WazaDataCache()
//   {
//       m_pVptr = (void *)0x00647394;                 // 0x00
//       for (u32 i = 0; i < m_bCount08; i++)          // 0x08
//           if (m_apTables04[i] != NULL)
//               m_apTables04[i]->vfunc_1();           // its deleting destructor, slot +0x04
//       delete[] m_apTables04;                        // 0x04
//   }
#include <pml/wazadata/WazaDataCache.h>

extern "C"
{
__asm void _ZN3pml8wazadata13WazaDataCacheD1Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #76]
    mov r4, #0
    str r0, [r5]
    ldrb r0, [r5, #8]
    cmp r0, #0
    bls L_00326604
L_003265d8
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_003265f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_003265f4
    ldrb r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_003265d8
L_00326604
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, pc}
    DCD 0x00647394
}
}
