// pml::personal::PersonalDataCache::~PersonalDataCache (deleting) @ 0x0031dbe0
// (100-byte retail span, 0x0031dbe0..0x0031dc44).
//
// Deleting destructor: installs the vptr 0x006472e8, deletes every non-null entry
// of the pointer array at +0x4 through its deleting destructor, frees the array
// with operator delete[] and tail-calls operator delete on the cache itself.
//
// Image symbol: _ZN3pml8personal17PersonalDataCacheD0Ev
//
// Lane: asm. Fixed vptr literal 0x006472e8 plus a D0 pin; one C++ destructor
// definition would emit the D0/D1/D2 group and reference _ZTV.

#include <pml/personal/PersonalDataCache.h>

// C++ equivalent:
//   pml::personal::PersonalDataCache::~PersonalDataCache()
//   {
//       for (u32 i = 0; i < m_count08; i++)
//           delete m_ppEntries04[i];
//       delete[] m_ppEntries04;
//   }

extern "C"
{
__asm void _ZN3pml8personal17PersonalDataCacheD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #88]
    push {r4, r5, r6, lr}
    mov r5, r0
    str r1, [r0]
    ldrb r0, [r0, #8]
    mov r4, #0
    cmp r0, #0
    bls L_0031dc2c
L_0031dc00
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_0031dc1c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0031dc1c
    ldrb r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0031dc00
L_0031dc2c
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006472e8
}
}
