// NetAppLib::JoinFestaUI::JoinFestaPlayerListForBattleFesUpperView::vfunc_6
// @ 0x00470684 (retail span 0x00470684..0x004706f8, 116 bytes, plus the 4-byte
// literal pool word 0x0064dd28 at 0x004706f4).
//
// Slot 0x18: the deleting destructor. It installs the vptr literal, releases the
// object at +0x2b4 through its vtable slot 0x04, then tears the subobjects down
// from the top (+0x2b8 manipulator, +0x2a0 StrBuf, +0xa4 PokeparaUtility, the
// view base at +0) and hands the block to _ZdlPv.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI40JoinFestaPlayerListForBattleFesUpperView7vfunc_6Ev
//
// Lane: asm. A deleting destructor, so it stays out of the C++ lane, and it
// stores the fixed vptr literal 0x0064dd28, walks the subobject destructors by
// `sub r0, r0, #N` on the destructor's returned `this` with `nop` fillers between
// them, and pops its frame before the tail branch to _ZdlPv.
//
// C++ equivalent:
//   JoinFestaPlayerListForBattleFesUpperView::~JoinFestaPlayerListForBattleFesUpperView()
//   {
//       // vptr 0x0064dd28
//       if (m_pUnk2b4 != NULL)
//           m_pUnk2b4->vfunc_1();                        // vtable slot 0x04
//       func_004755ac(&m_unkA4);
//       ~NetAppCommonMessageWindowManipulator(&m_unk2b8);
//       ~gfl2::str::StrBuf(&m_unk2a0);
//       NetAppPokeparaUtility::vfunc_0(&m_unkA4);        // the pokepara tool at +0xa4
//       ~NetApplicationViewBase();
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI40JoinFestaPlayerListForBattleFesUpperView7vfunc_6Ev()
{
    IMPORT func_004755ac
    IMPORT _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_0Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, =0x0064dd28
    ldr r1, [r0, #0x2b4]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq |L4706b0|
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
|L4706b0|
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
    sub r0, r0, #0xa4
    nop
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    nop
    b _ZdlPv
}
}
