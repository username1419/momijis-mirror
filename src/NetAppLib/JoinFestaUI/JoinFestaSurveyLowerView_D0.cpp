// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::~JoinFestaSurveyLowerView
// @ 0x00462dec (retail span 0x00462dec..0x00462e88, 156 bytes).
//
// Deleting destructor at slot +0x18: resets the three subobject vptrs from the
// 0x0064d5e4 group, tears down the survey object at +0xd4 (three helper calls,
// then virtual slot +0x18), deletes the two arrays at +0xd8/+0xdc, chains the
// player-list base complete destructor and deletes the storage.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewD0Ev
//
// Lane: asm. Deleting destructor: fixed vptr literals off 0x0064d5e4, a `nop`
// before `b _ZdlPv` and the D0 label itself. One C++ destructor definition emits
// the D1 body and `_ZTV...` references from the same source, so the retail shape
// is only reachable as asm.
//
// C++ equivalent:
//   ~JoinFestaSurveyLowerView()
//   {
//       m_pUnkD4->Teardown();              // 0x002ee5a8, 0x002f2c60, 0x002f2ba0, then slot +0x18
//       m_pUnkD4 = NULL;
//       delete[] m_pUnkD8;                 // +0xd8 and +0xdc
//       JoinFestaPlayerListLowerViewBase::~JoinFestaPlayerListLowerViewBase();
//   }   // + compiler-appended operator delete
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewD0Ev()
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
    beq |L462e48|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xd4]
|L462e48|
    ldr r0, [r4, #0xdc]
    cmp r0, #0
    beq |L462e5c|
    bl _ZdaPv
    str r5, [r4, #0xdc]
|L462e5c|
    ldr r0, [r4, #0xd8]
    cmp r0, #0
    beq |L462e70|
    bl _ZdaPv
    str r5, [r4, #0xd8]
|L462e70|
    mov r0, r4
    bl _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
    DCD 0x0064d5e4
}
}
