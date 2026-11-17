// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::~JoinFestaPlayerListSelectLowerViewBase
// @ 0x0046ee2c (retail span 0x0046ee2c..0x0046eed4, 168 bytes).
//
// Deleting destructor at slot +0x18: resets the primary and the two subobject
// vptrs from the 0x0064dbd0 group, tears down the object at +0xfc (three helper
// calls, then virtual slot +0x18), deletes the two arrays at +0x100/+0x104,
// destroys the StrBuf at +0x108, chains the player-list base complete destructor
// and deletes the storage.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseD0Ev
//
// Lane: asm. Deleting destructor: three fixed vptr literals off 0x0064dbd0, a
// `nop` before the base-destructor call and another before `b _ZdlPv`, plus the
// D0 label itself. One C++ destructor definition emits the D1 body and
// `_ZTV...` references instead.
//
// C++ equivalent:
//   ~JoinFestaPlayerListSelectLowerViewBase()
//   {
//       m_pUnkFc->Teardown();                    // 0x002ee5a8, 0x002f2c60, 0x002f2ba0, then slot +0x18
//       m_pUnkFc = NULL;
//       delete[] m_pUnk100;                      // +0x100 and +0x104
//       m_strBuf.gfl2::str::StrBuf::~StrBuf();   // +0x108
//       JoinFestaPlayerListLowerViewBase::~JoinFestaPlayerListLowerViewBase();
//   }   // + compiler-appended operator delete
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseD0Ev()
{
    IMPORT func_002ee5a8
    IMPORT func_002f2c60
    IMPORT func_002f2ba0
    IMPORT _ZdaPv
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    IMPORT _ZdlPv
    ldr ip, =0x0064dbd0
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, ip, #0xb8
    str r1, [r0, #0xcc]
    add r2, ip, #0x7c
    add r3, ip, #0xa0
    str ip, [r0]
    strd r2, [r4, #0xc4]
    ldr r0, [r0, #0xfc]
    bl func_002ee5a8
    ldr r0, [r4, #0xfc]
    bl func_002f2c60
    ldr r0, [r4, #0xfc]
    bl func_002f2ba0
    ldr r0, [r4, #0xfc]
    mov r5, #0
    cmp r0, #0
    beq |L46ee88|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xfc]
|L46ee88|
    ldr r0, [r4, #0x104]
    cmp r0, #0
    beq |L46ee9c|
    bl _ZdaPv
    str r5, [r4, #0x104]
|L46ee9c|
    ldr r0, [r4, #0x100]
    cmp r0, #0
    beq |L46eeb0|
    bl _ZdaPv
    str r5, [r4, #0x100]
|L46eeb0|
    add r0, r4, #264
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #264
    nop
    bl _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
}
}
