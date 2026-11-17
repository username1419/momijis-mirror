// gfl2::gfx::ctr::CreateSamplerStateObject @ 0x00353b30 (148-byte retail span,
// 0x00353b30..0x00353bc4).
// Bumps the gfx use counter at 0x006a3b10, takes a 0x48-byte sampler state object
// from the current allocator and constructs it over that memory, returning the
// object or NULL. The display-list "dirty" word is read and cleared before and
// after the allocation; its value is only tested, never used.
//
// Image symbol: _ZN4gfl23gfx3ctr24CreateSamplerStateObjectEPv
//
// Lane: asm. The two dirty-word tests are compiled-out GFL_ASSERT scaffolding:
// each leaves armcc's `mov r0..r3,#0` argument block plus a `mov r0,r0` barrier
// behind, and the second one also carries the two `nop`s at 0x00353ba8 and
// 0x00353bb0, none of which a source form emits (notes/asm_to_cpp.md, "mov r0, r0
// / fall-through bodies"). The allocation size is also kept in r4 across the
// allocator call, as in CreatePixelShader.
//
// C++ equivalent:
//   if (FUN_005438bc() != 0) { }
//   var_006a3b10++;
//   pAllocator = GLMemory::GetAllocator();
//   pObject = pAllocator->Alloc(0x48);
//   if (pObject != NULL) { CTRSamplerStateObject::C1(pObject); }
//   if (FUN_005438bc() != 0) { }
//   return pObject;
extern "C"
{
__asm void _ZN4gfl23gfx3ctr24CreateSamplerStateObjectEPv()
{
    IMPORT FUN_005438bc
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr21CTRSamplerStateObjectC1Ev
    push {r4, lr}
    bl FUN_005438bc
    cmp r0, #0
    beq count_used
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
count_used
    ldr r0, =0x006a3b10          ; &g_gfxUseCount
    mov r4, #0x48
    ldr r1, [r0]
    add r1, r1, #1
    str r1, [r0]
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1, [r0]                 ; allocator vptr
    ldr r2, [r1, #8]             ; IGLAllocator::Alloc
    mov r1, r4
    blx r2
    cmp r0, #0
    moveq r4, #0
    beq object_ready
    bl _ZN4gfl23gfx3ctr21CTRSamplerStateObjectC1Ev
    mov r4, r0
object_ready
    nop
    bl FUN_005438bc
    cmp r0, #0
    nop
    beq return_object
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
return_object
    mov r0, r4
    pop {r4, pc}
}
}
