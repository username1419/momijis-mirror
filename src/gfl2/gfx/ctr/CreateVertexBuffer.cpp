// gfl2::gfx::ctr::CreateVertexBuffer @ 0x00352fe8 (124 bytes: 0x74 of code + the
// 2-word pool at 0x0035305c).
//
// Bumps the gfx use counter (0x006a3b10), takes a 0x7a4-byte CTRVertexBuffer out
// of the instance allocator and constructs it in place; a failed allocation
// returns null.
//
// C++ equivalent (does not match: retail keeps the allocation size in r8 across
// the GetAllocator call and copies the two stack arguments one at a time, which
// armcc 4.1 b894 does not produce at -O3 -Otime; the shape matches at
// -O2 -Otime, i.e. this TU was built at -O2):
//   void* CreateVertexBuffer(IGLAllocator* pAllocator, s32 count, s32 stride,
//                            u32 pool, u8 flags, void const* pSrc)
//   {
//       g_gfxUseCount++;
//       void* pBuffer = GLMemory::GetAllocator()->Alloc(0x7a4);
//       if (pBuffer != 0)
//           return CTRVertexBuffer::CTRVertexBuffer(pBuffer, count, stride, pool,
//                                                  flags, pSrc);
//       return 0;
//   }
// The first parameter is not read by the body.
#include <nn/types.h>
#include <gfl2/gfx/IGLAllocator.h>

namespace gfl2
{
namespace gfx
{
namespace ctr
{

void* CreateVertexBuffer(gfl2::gfx::IGLAllocator* pAllocator, s32 count, s32 stride, u32 pool, u8 flags,
                         void const* pSrc);

__asm void* CreateVertexBuffer(gfl2::gfx::IGLAllocator* pAllocator, s32 count, s32 stride, u32 pool, u8 flags,
                               void const* pSrc)
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr15CTRVertexBufferC1EiijhPKv
    stmdb sp!,{r4,r5,r6,r7,r8,lr}
    mov r5,r1
    mov r6,r2
    ldr r0,litUseCount
    ldr r8,litSize
    mov r7,r3
    vpush {d8}
    sub sp,sp,#0x8
    ldr r1,[r0,#0x0]
    ldr r4,[sp,#0x28]
    vldr s16,[sp,#0x2c]
    add r1,r1,#0x1
    str r1,[r0,#0x0]
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    mov r1,r8
    blx r2
    cmp r0,#0x0
    beq L_00353050
    vstr s16,[sp,#0x4]
    mov r3,r7
    mov r2,r6
    mov r1,r5
    strb r4,[sp,#0x0]
    bl _ZN4gfl23gfx3ctr15CTRVertexBufferC1EiijhPKv
L_00353050
    add sp,sp,#0x8
    vpop {d8}
    ldmia sp!,{r4,r5,r6,r7,r8,pc}
litSize     DCD 0x000007a4
litUseCount DCD 0x006a3b10
}

} // namespace ctr
} // namespace gfx
} // namespace gfl2
