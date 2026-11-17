// pml::personal::GrowTableCache::~GrowTableCache (deleting) @ 0x0031d684 (retail
// span 0x0031d684..0x0031d6e8, 100 bytes, plus the 4-byte literal pool at
// 0x0031d6e4).
//
// Deleting destructor: publishes the cache vptr, deletes every non-null entry of
// the pointer array at +0x4 through its own virtual deleting destructor, frees
// the array with operator delete[], and finally deletes the cache itself. The
// array and the count at +0x8 are the only state involved.
//
// Image symbol: _ZN3pml8personal14GrowTableCacheD0Ev
//
// Lane: asm. The first store is the fixed vptr literal 0x006472c8 and the last is
// a branch into operator delete; the destructor is also the class's only virtual,
// so it is the key function and a C++ definition would emit _ZTV.
//
// C++ equivalent:
//   GrowTableCache::~GrowTableCache()      // deleting form
//   {
//       // +0x0 = 0x006472c8, the GrowTableCache vptr
//       for (u32 i = 0; i < m_count08; i++)
//           if (m_ppTables04[i] != NULL)
//               delete m_ppTables04[i];    // its vtable slot 1
//       operator delete[](m_ppTables04);
//       operator delete(this);
//   }
#include <pml/personal/GrowTableCache.h>

extern "C"
{
__asm void _ZN3pml8personal14GrowTableCacheD0Ev()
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
    bls L_0031d6d0
L_0031d6a4
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_0031d6c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0031d6c0
    ldrb r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0031d6a4
L_0031d6d0
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006472c8
}
}
