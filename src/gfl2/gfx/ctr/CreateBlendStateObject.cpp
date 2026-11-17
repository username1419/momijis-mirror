// gfl2::gfx::ctr::CreateBlendStateObject @ 0x003535bc (retail span
// 0x003535bc..0x00353600, 68 bytes: 0x40 of code plus the 4-byte literal pool at
// 0x003535fc holding &var_006a3b10).
//
// Bumps the gfx use count, takes a 0x58-byte CTRBlendStateObject from the
// allocator GLMemory::GetAllocator returns and tail-calls its constructor on the
// block; a failed allocation returns NULL. CTRGL.h records that the retail
// symbol spells no parameter list although the call site passes the CTRGL
// singleton in r0, and this body never reads that register.
//
// Image symbol: _ZN4gfl23gfx3ctr22CreateBlendStateObjectEv
//
// Lane: asm. The allocation size is materialised in r4 before the GetAllocator
// call, which is the -O2 -Otime shape; armcc 4.1 b894 does not hoist it at -O3
// -Otime, so the C++ form is the other byte count. The success path is a tail
// branch `b` into the constructor with the block in r0, which only the compiler's
// own placement call spells.
//
// C++ equivalent:
//   void* CreateBlendStateObject()
//   {
//       var_006a3b10++; // the gfx instance use count
//       void* pObject = GLMemory::GetAllocator()->Alloc(0x58);
//       if (pObject != NULL)
//           return CTRBlendStateObject::CTRBlendStateObject(pObject);
//       return NULL;
//   }
namespace gfl2
{
namespace gfx
{
namespace ctr
{

void* CreateBlendStateObject(void);

__asm void* CreateBlendStateObject(void)
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr19CTRBlendStateObjectC1Ev // 0x00351770
    ldr r0,litUseCount
    stmdb sp!,{r4,lr}
    mov r4,#0x58
    ldr r1,[r0,#0x0]
    add r1,r1,#0x1
    str r1,[r0,#0x0]
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    mov r1,r4
    blx r2
    cmp r0,#0x0
    beq L_003535f8
    ldmia sp!,{r4,lr}
    b _ZN4gfl23gfx3ctr19CTRBlendStateObjectC1Ev
L_003535f8
    ldmia sp!,{r4,pc}
litUseCount DCD 0x006a3b10
}

} // namespace ctr
} // namespace gfx
} // namespace gfl2
