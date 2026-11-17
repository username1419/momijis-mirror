// gfl2::gfx::ctr::CTRRasterizerStateObject::Create @ 0x00353e1c (retail span
// 0x00353e1c..0x00353e60, 68 bytes, ending in the pool word).
// Bumps the gfx object use counter at 0x006a3b10, takes 0x20 bytes from the current
// allocator and constructs the state object over them. A failed allocation returns
// NULL.
//
// Image symbol: _ZN4gfl23gfx3ctr24CTRRasterizerStateObject6CreateEv
//
// Embedded asm: retail keeps the 0x20 size in r4 across the GetAllocator call and
// reaches the constructor by a tail `b` to its literal-pool address; the C++ form is
// 4 bytes shorter because armcc rematerialises the size with `mov r1,#0x20`.
//
// C++ shape: g_gfxUseCount++; pMemory = GLMemory::GetAllocator()->Alloc(0x20);
// return pMemory == NULL ? NULL : new (pMemory) CTRRasterizerStateObject;
extern "C"
{
__asm void _ZN4gfl23gfx3ctr24CTRRasterizerStateObject6CreateEv()
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr24CTRRasterizerStateObjectC1Ev
    ldr r0, =0x006a3b10          ; &g_gfxUseCount
    push {r4, lr}
    mov r4, #0x20
    ldr r1, [r0]
    add r1, r1, #1
    str r1, [r0]
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1, [r0]                 ; allocator vptr
    ldr r2, [r1, #8]             ; IGLAllocator::Alloc
    mov r1, r4
    blx r2
    cmp r0, #0
    beq null_object
    pop {r4, lr}
    b _ZN4gfl23gfx3ctr24CTRRasterizerStateObjectC1Ev              ; CTRRasterizerStateObject::CTRRasterizerStateObject
null_object
    pop {r4, pc}
}
}
