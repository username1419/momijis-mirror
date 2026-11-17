// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView::vfunc_6
// @ 0x0046f7f0 (retail span 0x0046f7f0..0x0046f860, 112 bytes, plus the 4-byte
// literal 0x0064dc98 that the `ldr` emits after the body).
//
// Slot 0x18: the deleting destructor. It installs the primary vptr and the two
// secondary vptr words at +0xa0 and +0xa4 (literal +0x68 and +0x7c, written by one
// `stm`), removes the object at +0xb0 from its super view and clears that object's
// +0x90, runs the five StrBuf destructors from +0x108 down to +0xc8, then the view
// base at +0, and hands the block to _ZdlPv.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_6Ev
//
// Lane: asm. A deleting destructor with three fixed vptr literal stores, one of
// them a two-word `stm ip, {r1, r2}` into +0xa0, and a teardown chain that follows
// each destructor's returned `this` with `sub r0, r0, #0x10` before popping the
// frame for the tail branch to _ZdlPv.
//
// C++ equivalent:
//   JoinFestaPlayerListMessageMenuLowerView::~JoinFestaPlayerListMessageMenuLowerView()
//   {
//       // vptr 0x0064dc98, then the secondary vtables at +0xa0 and +0xa4
//       if (m_pUnkB0 != NULL)
//       {
//           RemoveFromSuperView(m_pUnkB0);      // func_002ee5a8
//           m_pUnkB0->dwUnk90 = 0;
//       }
//       for (s32 index = 0; index < 5; ++index)
//           ~gfl2::str::StrBuf(&m_aStrBuf[index]);   // five StrBufs from +0x108 down to +0xc8
//       ~NetApplicationViewBase();
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_6Ev()
{
    IMPORT func_002ee5a8 // RemoveFromSuperView
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    ldr r3, =0x0064dc98
    push {r4, lr}
    add ip, r0, #0xa0
    add r1, r3, #0x68
    add r2, r3, #0x7c
    str r3, [r0]
    stm ip, {r1, r2}
    mov r4, r0
    ldr r0, [r0, #0xb0]
    bl func_002ee5a8
    ldr r0, [r4, #0xb0]
    mov r1, #0
    str r1, [r0, #0x90]
    add r0, r4, #264
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0x10
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0x10
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0x10
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0x10
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0xc8
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
