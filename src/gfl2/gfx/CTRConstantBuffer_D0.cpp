// gfl2::gfx::ctr::CTRConstantBuffer::~CTRConstantBuffer (deleting) @ 0x00351314
// (72-byte retail span, 0x00351314..0x0035135c). Republishes the vtable word at
// +0x00, releases the allocator's reference on the CPU buffer at +0x10 when one
// was locked, then hands `this` back to the allocator at +0x04 through vtable
// slot +0x10.
//
// Image symbol: _ZN4gfl23gfx3ctr17CTRConstantBufferD0Ev
//
// Lane: asm. Deleting destructor: C++ emits the D1/D0 group and a relocatable
// vptr store, while retail stores the fixed word 0x00648e70 from a literal at
// the end of the span. The tail transfer to the allocator's slot is retail's
// own, not operator delete.
//
// C++ equivalent:
//   CTRConstantBuffer::~CTRConstantBuffer()
//   {
//       if (m_pLocked) // +0x10
//           pAllocator->Release(m_pLocked); // slot +0x10
//       pAllocator->Release(this);
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr17CTRConstantBufferD0Ev()
{
    push {r4, lr}
    ldr r2, [pc, #56]
    ldr r1, [r0, #16]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_00351340
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_00351340
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648e70
}
}
