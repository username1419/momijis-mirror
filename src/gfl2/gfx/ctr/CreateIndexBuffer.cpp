// gfl2::gfx::ctr::CreateIndexBuffer @ 0x00352f70 (retail span
// 0x00352f70..0x00352fe8, 120 bytes: 0x74 of code plus the 1-word pool at
// 0x00352fe4).
// Bumps the gfx use counter at 0x006a3b10, takes a 0x20-byte CTRIndexBuffer from the
// instance allocator and constructs it over the returned memory. A failed allocation
// returns NULL.
//
// Image symbol: _ZN4gfl23gfx3ctr17CreateIndexBufferEjjjhPKv
//
// Embedded asm: retail keeps the allocation size in r5 across the GetAllocator call
// and stores the format byte with `strb`, which armcc 4.1 b894 does not produce at
// -O3 -Otime; the shape matches at -O2 -Otime, so this TU was built at -O2 -Otime.
//
// C++ shape: g_gfxUseCount++; pBuffer = GLMemory::GetAllocator()->Alloc(0x20);
// return pBuffer == NULL ? NULL : new (pBuffer) CTRIndexBuffer(sizeInBytes, pool,
// unk, format, pSrc);

#include <nn/types.h>

namespace gfl2
{
namespace gfx
{
namespace ctr
{

void* CreateIndexBuffer(u32 sizeInBytes, u32 pool, u32 unk, u8 format, void const* pSrc);

__asm void* CreateIndexBuffer(u32 sizeInBytes, u32 pool, u32 unk, u8 format, void const* pSrc)
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr14CTRIndexBufferC1EjjjhPKv
    stmdb sp!,{r4,r5,r6,r7,r8,lr}
    mov r6,r0
    mov r7,r1
    ldr r0,litUseCount
    mov r4,r3
    vpush {d8}
    sub sp,sp,#0x8
    ldr r1,[r0,#0x0]
    vldr s16,[sp,#0x28]
    mov r8,r2
    add r1,r1,#0x1
    mov r5,#0x20
    str r1,[r0,#0x0]
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    mov r1,r5
    blx r2
    cmp r0,#0x0
    beq L_00352fd8
    vstr s16,[sp,#0x4]
    mov r3,r8
    mov r2,r7
    mov r1,r6
    strb r4,[sp,#0x0]
    bl _ZN4gfl23gfx3ctr14CTRIndexBufferC1EjjjhPKv
L_00352fd8
    add sp,sp,#0x8
    vpop {d8}
    ldmia sp!,{r4,r5,r6,r7,r8,pc}
litUseCount DCD 0x006a3b10
}

} // namespace ctr
} // namespace gfx
} // namespace gfl2
