// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::~JoinFestaSurveyLowerView @ 0x00462e88
// (retail span 0x00462e88..0x00462f20, 152 bytes).
// Complete destructor of the survey lower view: it installs the primary vptr and
// the three secondary vptrs of the +0xc4/+0xc8 bases, shuts the sub view at +0xd4
// down through three helpers and then through its virtual release, frees the two
// arrays at +0xd8 and +0xdc and chains
// JoinFestaPlayerListLowerViewBase's destructor.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewD1Ev
//
// Lane: asm. A non-deleting destructor plus four vptr stores that write the fixed
// literals 0x0064d5e4/+0x7c/+0xa0/+0xb0, which C++ can only name as `_ZTV`
// symbols, and `~JoinFestaSurveyLowerView()` would emit D0/D1/D2 at once while
// retail pins D1 alone (notes/asm_to_cpp.md, "Vtable-carrying constructors in
// C++").
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewD1Ev()
{
    IMPORT func_002ee5a8
    IMPORT func_002f2c60
    IMPORT func_002f2ba0
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #132]
    add r2, r0, #0x7c
    str r0, [r4]
    add r0, r4, #0xc8
    add r1, r2, #0x24
    add r3, r2, #0x3c
    str r2, [r4, #0xc4]
    stm r0, {r1, r3}
    ldr r0, [r4, #0xd4]
    bl func_002ee5a8
    ldr r0, [r4, #0xd4]
    bl func_002f2c60
    ldr r0, [r4, #0xd4]
    bl func_002f2ba0
    ldr r0, [r4, #0xd4]
    mov r5, #0
    cmp r0, #0
    beq |L462ee8|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xd4]
|L462ee8|
    ldr r0, [r4, #0xdc]
    cmp r0, #0
    beq |L462efc|
    bl _ZdaPv
    str r5, [r4, #0xdc]
|L462efc|
    ldr r0, [r4, #0xd8]
    cmp r0, #0
    beq |L462f10|
    bl _ZdaPv
    str r5, [r4, #0xd8]
|L462f10|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    DCD 0x0064d5e4
}
}
