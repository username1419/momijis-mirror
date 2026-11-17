// NetAppLib::JoinFestaUI::JoinFestaPlayerListForBattleFesUpperView::vfunc_5
// @ 0x004706f8 (100-byte retail span, 0x004706f8..0x0047075c, ending with the
// vtable literal word).
//
// Vtable slot +0x14: the complete destructor. It republishes the class vtable at
// 0x0064dd28, releases the owned object at +0x2b4 through its virtual slot +4,
// then destroys the members at +0xa4, +0x2b8, -0x1fc and -0xa4 and chains the
// base destructor. The negative displacements are the sub-object destructor
// calls reusing the previous call's returned this.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI40JoinFestaPlayerListForBattleFesUpperView7vfunc_5Ev
//
// Lane: asm. A complete destructor body with a fixed vptr literal store
// (0x0064dd28); C++ would store `_ZTV<Class>` and would also emit the `D0` body.
//
// C++ equivalent:
//     void vfunc_5()
//     {
//         m_pVptr = (void*)0x0064dd28;           // +0x0
//         if (m_pUnk2b4 != NULL) m_pUnk2b4->Release();  // slot +4
//         func_004755ac(this + 0xa4);            // member at +0xa4
//         m_messageWindow.~NetAppCommonMessageWindowManipulator();  // +0x2b8
//         m_strBuf.~StrBuf();                    // +0x2a0
//         m_pokeparaUtility.vfunc_0();           // +0xa4
//         NetApplicationViewBase::~NetApplicationViewBase();  // +0x0
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI40JoinFestaPlayerListForBattleFesUpperView7vfunc_5Ev()
{
    IMPORT func_004755ac
    IMPORT _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_0Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x2b4]
    ldr r1, =0x0064dd28
    cmp r0, #0
    str r1, [r4]
    beq |L470720|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L470720|
    add r0, r4, #0xa4
    bl func_004755ac
    add r0, r4, #0x2b8
    nop
    bl _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev
    sub r0, r0, #0x18
    nop
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0x1fc
    nop
    bl _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_0Ev
    pop {r4, lr}
    sub r0, r0, #0xa4
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
