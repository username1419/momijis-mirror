// gfl2::gfx::ctr::CTRGL::CreateConstantBuffer_ @ 0x00353170 (retail span
// 0x00353170..0x003531d0, 96 bytes, plus the 4-byte literal pool at 0x003531cc
// holding &var_006a3b10).
//
// Bumps the gfx use count, takes a 0x64-byte constant-buffer record from the
// allocator GLMemory::GetAllocator returns and constructs it in place from the
// element list and the three parameters when the allocation succeeds; a failed
// allocation is dropped and the function returns with nothing published.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGL21CreateConstantBuffer_EP21ConstantBufferElementjjPv
//
// Lane: asm. The allocation size is materialised in r5 before the GetAllocator
// call, which is the -O2 -Otime shape; armcc 4.1 b894 does not hoist it at -O3
// -Otime, so the C++ form is the other byte count. The argument registers also
// disagree with the header: include/gfl2/gfx/ctr/CTRGL.h declares this a non
// static member, which puts `this` in r0, while retail's r0 is the
// ConstantBufferElement list and the body never reads a receiver; the pinned
// spelling `...21CreateConstantBuffer_EP21ConstantBufferElementjjPv` is the same
// for a static member, so only a source-level receiver change can be told apart.
//
// C++ equivalent:
//   void CTRGL::CreateConstantBuffer_(ConstantBufferElement* pElements, u32 param2, u32 pool,
//                                     void* pParam)
//   {
//       var_006a3b10++; // the gfx instance use count
//       CTRConstantBuffer* pBuffer = GLMemory::GetAllocator()->Alloc(0x64);
//       if (pBuffer != NULL)
//           CTRConstantBuffer::CTRConstantBuffer(pBuffer, pElements, param2, pool, pParam);
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr5CTRGL21CreateConstantBuffer_EP21ConstantBufferElementjjPv()
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr17CTRConstantBufferC1EPKhjjPKv // 0x003511b0
    stmdb sp!,{r3,r4,r5,r6,r7,r8,r9,lr}
    mov r4,r3
    mov r6,r0
    mov r7,r1
    ldr r0,litUseCount
    mov r8,r2
    mov r5,#0x64
    ldr r1,[r0,#0x0]
    add r1,r1,#0x1
    str r1,[r0,#0x0]
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    mov r1,r5
    blx r2
    cmp r0,#0x0
    beq L_003531c8
    mov r3,r8
    mov r2,r7
    mov r1,r6
    str r4,[sp,#0x0]
    bl _ZN4gfl23gfx3ctr17CTRConstantBufferC1EPKhjjPKv
L_003531c8
    ldmia sp!,{r3,r4,r5,r6,r7,r8,r9,pc}
litUseCount DCD 0x006a3b10
}
}
