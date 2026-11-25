// gfl2::gfx::ctr::CTRTexture::GetDataAddress @ 0x003500a0 (retail span
// 0x003500a0..0x00350104, 100 bytes).
// vtable slot 3 of the CTR texture. Returns the CPU address the texture data is
// mapped at (+0x48) once the two GFLasserts that it lies inside the memory
// region have been checked: below the region base, and no further than the
// region size past it.
//
// Image symbol: _ZN4gfl23gfx3ctr10CTRTexture14GetDataAddressEv
//
// Lane: asm. Both bounds checks keep the compiled-out assert argument setup
// (`mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3`) and the `mov r0,r0` interworking
// barrier that follows it, the shape documented in src/gfl2/gfx/GLMemory_ctor.cpp;
// no source form reproduces either barrier, and the pinned name still carries the
// slot number rather than the recovered identity.

extern "C"
{
__asm void _ZN4gfl23gfx3ctr10CTRTexture14GetDataAddressEv()
{
    IMPORT GetMemoryRegionSize
    IMPORT GetMemoryRegionBase
    push {r4, r5, r6, lr}
    mov r4, r0
    bl GetMemoryRegionBase
    mov r5, r0
    bl GetMemoryRegionSize
    mov r6, r0
    ldr r0, [r4, #72]
    cmp r0, r5
    bcs L_003500d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003500d8
    ldr r0, [r4, #72]
    sub r0, r0, r5
    cmp r0, r6
    bls L_003500fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003500fc
    ldr r0, [r4, #72]
    pop {r4, r5, r6, pc}
}
}
