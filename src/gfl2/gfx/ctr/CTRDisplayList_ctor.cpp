// gfl2::gfx::ctr::CTRDisplayList::CTRDisplayList @ 0x003505e8 (0x94 bytes: 0x80
// of code + the 5-word literal pool at 0x00350668).
//
// Publishes the GLMemory vptr, picks the allocator for +0x04 out of the three
// cached pointers 0x0066ed44 / 0x0066ed3c / 0x0066ed38 (first non-null;
// 0x0066ed44 is consumed, i.e. cleared), then publishes its own vptr and clears
// +0x08 / +0x0c / +0x10.
//
// C++ equivalent (does not match: armcc schedules the stores differently and
// the allocator pick carries its four-zeroed-argument + `mov r0,r0` barrier
// block, which no source form reproduces - same shape as CommonGLE::CommonGLE):
//   CTRDisplayList::CTRDisplayList()
//   {
//       *(u32*)(p + 0x00) = 0x00648fd0;          // GLMemory vptr
//       *(u32*)(p + 0x04) = 0;
//       IGLAllocator* pAllocator = (IGLAllocator*)g_pNewParameterAllocator;
//       if (pAllocator != 0 || g_pInstanceAllocator != 0)
//       {
//           if (pAllocator == 0)
//           {
//               pAllocator = (IGLAllocator*)g_pInstanceAllocator;
//               if (pAllocator == 0)
//                   pAllocator = (IGLAllocator*)g_pUserAllocator;
//           }
//           *(void**)(p + 0x04) = pAllocator;
//       }
//       g_pNewParameterAllocator = 0;
//       *(u32*)(p + 0x00) = 0x00648dc8;          // CTRDisplayList vptr
//       *(u32*)(p + 0x08) = 0;
//       *(u32*)(p + 0x0c) = 0;
//       *(u32*)(p + 0x10) = 0;
//   }
//
// The literal pool order below is retail's, which is neither first-use nor
// sorted, so the pool is written out by hand.
#include <gfl2/gfx/ctr/initgm53.h>

namespace gfl2
{
namespace gfx
{
namespace ctr
{
__asm CTRDisplayList::CTRDisplayList()
{
    stmdb sp!,{r4,r5,r6,lr}
    mov r4,r0
    ldr r0,litGLMemoryVptr
    ldr r6,litAllocator1
    ldr r1,litAllocator2
    mov r5,#0x0
    stmia r4,{r0,r5}
    ldr r0,[r6,#0x0]
    ldr r1,[r1,#0x0]
    orrs r2,r0,r1
    beq L_00350648
    cmp r0,#0x0
    bne L_00350644
    cmp r1,#0x0
    movne r0,r1
    bne L_00350644
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,litAllocator3
    ldr r0,[r0,#0x0]
L_00350644
    str r0,[r4,#0x4]
L_00350648
    ldr r0,litCTRDisplayListVptr
    str r5,[r6,#0x0]
    str r0,[r4,#0x0]
    str r5,[r4,#0x8]
    str r5,[r4,#0xc]
    mov r0,r4
    str r5,[r4,#0x10]
    ldmia sp!,{r4,r5,r6,pc}
litAllocator1          DCD 0x0066ed44
litAllocator2          DCD 0x0066ed3c
litGLMemoryVptr        DCD 0x00648fd0
litAllocator3          DCD 0x0066ed38
litCTRDisplayListVptr  DCD 0x00648dc8
}
} // namespace ctr
} // namespace gfx
} // namespace gfl2
