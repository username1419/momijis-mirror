// gfl2::renderingengine::renderer::util::MakeReductionImagePath complete-object destructor
// @ 0x003416b4 (retail span 0x003416b4..0x003416e8, 52 bytes, last word is the vptr).
// Primary vtable slot 0: publishes the class vptr and releases the object owned at +0x138 through
// slot 1 of its vtable, then returns `this`.
//
// Image symbol: _ZN4gfl215renderingengine8renderer4util22MakeReductionImagePathD1Ev
//
// Embedded asm: the vptr is a fixed literal pool word with no relocatable _ZTV, and the owned
// object is freed through its vtable slot instead of `delete`.
//
// C++ shape: stores the class vptr, then frees the object at +0x138 through its own vtable.
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util22MakeReductionImagePathD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #312]
    ldr r1, [pc, #28]
    cmp r0, #0
    str r1, [r4]
    beq L_003416dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_003416dc
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648480
}
}
