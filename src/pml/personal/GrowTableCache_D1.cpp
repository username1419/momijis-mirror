// pml::personal::GrowTableCache::~GrowTableCache @ 0x0031d6e8 (retail span
// 0x0031d6e8..0x0031d748, 96 bytes, plus the 4-byte literal pool at 0x0031d744).
//
// Complete-object destructor: publishes the cache vptr, deletes every non-null
// entry of the pointer array at +0x4 through its own virtual deleting destructor,
// then frees the array with operator delete[]. The count at +0x8 bounds the loop
// and `this` comes back in r0.
//
// Image symbol: _ZN3pml8personal14GrowTableCacheD1Ev
//
// Lane: asm. The first store is the fixed vptr literal 0x006472c8; the destructor
// is also the class's only virtual, so it is the key function and a C++ definition
// would emit _ZTV.
//
// C++ equivalent:
//   GrowTableCache::~GrowTableCache()
//   {
//       // +0x0 = 0x006472c8, the GrowTableCache vptr
//       for (u32 i = 0; i < m_count08; i++)
//           if (m_ppTables04[i] != NULL)
//               delete m_ppTables04[i];    // its vtable slot 1
//       operator delete[](m_ppTables04);
//   }
#include <pml/personal/GrowTableCache.h>

extern "C"
{
__asm void _ZN3pml8personal14GrowTableCacheD1Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #76]
    mov r4, #0
    str r0, [r5]
    ldrb r0, [r5, #8]
    cmp r0, #0
    bls L_0031d734
L_0031d708
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_0031d724
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0031d724
    ldrb r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0031d708
L_0031d734
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, pc}
    DCD 0x006472c8
}
}
