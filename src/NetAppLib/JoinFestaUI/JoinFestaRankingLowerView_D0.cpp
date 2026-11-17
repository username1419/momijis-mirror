// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::~JoinFestaRankingLowerView
// @ 0x00463a90 (156-byte retail span, 0x00463a90..0x00463b2c, ending with the
// vtable word 0x0064d6ac).
//
// Deleting destructor: republishes the three vtables of this object (primary at
// +0x0, the two secondary ones at +0xc4/+0xcc), tears down the ranking data
// object at +0xd4 and the two arrays at +0xdc/+0xd8, then runs the player-list
// base's complete destructor and releases the object.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerViewD0Ev
//
// Lane: asm. The body writes fixed vptr literals derived from 0x0064d6ac
// (`add r1, ip, #0xb8`, `#0x7c`, `#0xa0`) and is a `D0` slot a C++ destructor
// definition would also pair with a `D1` body of its own.
//
// C++ equivalent:
//     JoinFestaRankingLowerView::~JoinFestaRankingLowerView()
//     {
//         this->~JoinFestaRankingLowerView();
//         operator delete(this);
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerViewD0Ev()
{
    IMPORT func_002ee5a8
    IMPORT func_002f2c60
    IMPORT func_002f2ba0
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    IMPORT _ZdlPv
    ldr ip, [pc, #144]
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, ip, #0xb8
    str r1, [r0, #0xcc]
    add r2, ip, #0x7c
    add r3, ip, #0xa0
    str ip, [r0]
    strd r2, [r4, #0xc4]
    ldr r0, [r0, #0xd4]
    bl func_002ee5a8
    ldr r0, [r4, #0xd4]
    bl func_002f2c60
    ldr r0, [r4, #0xd4]
    bl func_002f2ba0
    ldr r0, [r4, #0xd4]
    mov r5, #0
    cmp r0, #0
    beq |L463aec|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xd4]
|L463aec|
    ldr r0, [r4, #0xdc]
    cmp r0, #0
    beq |L463b00|
    bl _ZdaPv
    str r5, [r4, #0xdc]
|L463b00|
    ldr r0, [r4, #0xd8]
    cmp r0, #0
    beq |L463b14|
    bl _ZdaPv
    str r5, [r4, #0xd8]
|L463b14|
    mov r0, r4
    bl _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
    DCD 0x0064d6ac
}
}
