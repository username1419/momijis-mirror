// NetAppLib::JoinFestaUI::JoinFestaPlayerListLowerViewBase slot +0x18:
// deleting destructor -- vfunc_5's teardown followed by operator delete.
//
// Retail span 0x0046b768 (48 bytes, ends with the vtable literal pool word).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_6Ev()
{
    IMPORT func_00474298
    IMPORT _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    ldr r1, =0x0064da48
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #0xa4
    bl func_00474298
    add r0, r4, #0xa4
    bl _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev
    sub r0, r0, #0xa4
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
