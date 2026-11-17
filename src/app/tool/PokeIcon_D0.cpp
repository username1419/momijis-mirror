// app::tool::PokeIcon::~PokeIcon @ 0x0030cdc4 (retail span 0x0030cdc4..0x0030ce18, 84 bytes,
// the last 4 the vptr pool literal), deleting destructor, vtable slot 0x1. Stores the fixed vptr
// 0x00646f7c, unregisters the icon through func_0030e328(62) when the +0x10 flag is set, calls
// slot 1 on the object at +0x4 while it is non-NULL, and frees the icon through _ZdlPv.
//
// Image symbol: _ZN3app4tool8PokeIconD0Ev
//
// Embedded asm: the vptr is the fixed literal 0x00646f7c with no relocatable `_ZTV`, and the
// +0x10 flag clear sits between the unregister call and the slot 1 test.

extern "C"
{
// C++ shape: store the vptr, release the +0x10 registration with id 62, run the +0x4 object's
//            destructor slot, then operator delete(this).
__asm void _ZN3app4tool8PokeIconD0Ev()
{
    IMPORT func_0030e328
    IMPORT _ZdlPv
    push {r4, lr}
    ldrb r1, [r0, #16]
    ldr r2, [pc, #64]
    mov r4, r0
    cmp r1, #0
    str r2, [r0]
    beq L_0030cdf0
    mov r0, #62
    bl func_0030e328
    mov r0, #0
    strb r0, [r4, #16]
L_0030cdf0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_0030ce08
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0030ce08
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00646f7c
}
}
