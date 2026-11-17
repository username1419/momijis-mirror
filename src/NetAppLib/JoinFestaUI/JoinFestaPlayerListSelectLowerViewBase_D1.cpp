// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::~JoinFestaPlayerListSelectLowerViewBase @ 0x0046eed4
// (retail span 0x0046eed4..0x0046ef74, 160 bytes).
// Complete destructor: it installs the primary vptr and the three secondary
// vptrs of the +0xc4/+0xc8 bases, shuts the pane list at +0xfc down through three
// helpers and then through its virtual release, frees the two buffers at +0x100
// and +0x104, destroys the StrBuf at +0x108 and chains
// JoinFestaPlayerListLowerViewBase's destructor.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseD1Ev
//
// Lane: asm. A non-deleting destructor plus four vptr stores: the body writes the
// fixed literals 0x0064dbd0/+0x7c/+0xa0/+0xb0, which only exist as `_ZTV` names
// from C++, and `~JoinFestaPlayerListSelectLowerViewBase()` would emit D0/D1/D2
// at once while retail pins D1 alone (notes/asm_to_cpp.md, "Vtable-carrying
// constructors in C++").
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseD1Ev()
{
    IMPORT func_002ee5a8
    IMPORT func_002f2c60
    IMPORT func_002f2ba0
    IMPORT _ZdaPv
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x0064dbd0
    add r2, r0, #0x7c
    str r0, [r4]
    add r0, r4, #0xc8
    add r1, r2, #0x24
    add r3, r2, #0x3c
    str r2, [r4, #0xc4]
    stm r0, {r1, r3}
    ldr r0, [r4, #0xfc]
    bl func_002ee5a8
    ldr r0, [r4, #0xfc]
    bl func_002f2c60
    ldr r0, [r4, #0xfc]
    bl func_002f2ba0
    ldr r0, [r4, #0xfc]
    mov r5, #0
    cmp r0, #0
    beq |L46ef34|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xfc]
|L46ef34|
    ldr r0, [r4, #0x104]
    cmp r0, #0
    beq |L46ef48|
    bl _ZdaPv
    str r5, [r4, #0x104]
|L46ef48|
    ldr r0, [r4, #0x100]
    cmp r0, #0
    beq |L46ef5c|
    bl _ZdaPv
    str r5, [r4, #0x100]
|L46ef5c|
    add r0, r4, #264
    bl _ZN4gfl23str6StrBufD1Ev
    pop {r4, r5, r6, lr}
    sub r0, r0, #264
    b _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
}
}
