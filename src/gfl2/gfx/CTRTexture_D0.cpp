// gfl2::gfx::ctr::CTRTexture deleting destructor @ 0x00350284 (retail span
// 0x00350284..0x003503bc, 312 bytes).
// Runs the gfl2::gfx::Texture base destructor, then hands the object to vtable
// slot 4 of the gfx core at +0x4. The rest of the span is two neighbour functions
// Ghidra never split, each testing the requested size against 65536 before picking
// one of two allocator slots; they are carried here verbatim and exported under
// their own labels so the nngx allocator pair can be passed by name from
// gfl2::gfx::ctr::CTRGL::Initialize.
//
// Image symbol: _ZN4gfl23gfx3ctr10CTRTextureD0Ev
//
// Embedded asm: `b`-shaped tail calls into the base destructor and the core slot,
// plus the two un-split neighbours at 0x003502a4 and 0x00350338, which have no
// scatter region of their own.
//
// C++ shape: Texture::~Texture(); pCore->vfunc_4(this).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr10CTRTextureD0Ev()
{
    IMPORT _ZN4gfl23gfx7TextureD1Ev
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    push {r4, lr}
    bl _ZN4gfl23gfx7TextureD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2

    EXPORT func_003502a4
func_003502a4
    ldr r1, [pc, #128]
    push {r4, r5, r6, lr}
    mov r5, r3
    mov r4, #128
    ldr r1, [r1]
    cmp r1, #0
    bne L_003502e4
    ldr r1, [pc, #104]
    ldr r1, [r1]
    cmp r1, #0
    bne L_003502e4
    ldr r1, [pc, #92]
    ldr r1, [r1]
    cmp r1, #0
    moveq r0, #0
    beq L_00350328
L_003502e4
    cmp r0, #65536
    beq L_00350308
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1, [r0]
    mov r2, r4
    ldr r3, [r1, #24]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r3
L_00350308
    nop
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1, [r0]
    mov r2, r4
    ldr r3, [r1, #12]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r3
L_00350328
    pop {r4, r5, r6, pc}
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38

    EXPORT func_00350338
func_00350338
    ldr r1, [pc, #112]
    push {r4, lr}
    mov r4, r3
    ldr r1, [r1]
    cmp r1, #0
    bne L_00350370
    ldr r1, [pc, #92]
    ldr r1, [r1]
    cmp r1, #0
    bne L_00350370
    ldr r1, [pc, #80]
    ldr r1, [r1]
    cmp r1, #0
    beq L_003503ac
L_00350370
    cmp r0, #65536
    beq L_00350390
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, r4
    pop {r4, lr}
    bx r2
L_00350390
    nop
    bl _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, r4
    pop {r4, lr}
    bx r2
L_003503ac
    pop {r4, pc}
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
