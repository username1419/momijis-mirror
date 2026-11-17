// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView::vfunc_0 thunk
// @ 0x004ca768 (retail span 0x004ca768..0x004ca7d0, 104 bytes).
//
// Complete destructor of the second base subobject at +0xa0: stores the three
// vptrs of the 0x0064dc98 group, clears the +0x90 word of the object at +0xb0,
// destroys the five StrBufs ending at +0x108 with an adjuster chain, and tail
// branches into NetApplicationViewBase's destructor at (this-0xa0).
//
// Image symbol: _ZThn160_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_0Ev
//
// Lane: asm. Non-virtual thunk plus destructor: the `_ZThn160_` prefix, the
// `sub r4, r0, #0xa0` adjust, the three fixed vptr literals and the repeated
// `sub r0, r0, #0x10` between the StrBuf destructors are all emissions the
// compiler owns, not source.
//
// C++ equivalent:
//   ~JoinFestaPlayerListMessageMenuLowerView()
//   {
//       m_pUnkB0->m_unk90 = 0;
//       // five gfl2::str::StrBuf members ending at +0x108, destroyed in reverse
//       NetApplicationViewBase::~NetApplicationViewBase();   // sub-object at +0xa0
//   }
extern "C"
{
__asm void _ZThn160_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_0Ev()
{
    IMPORT func_002ee5a8
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    ldr r3, =0x0064dc98
    push {r4, lr}
    sub r4, r0, #0xa0
    add r1, r3, #0x68
    add r2, r3, #0x7c
    str r3, [r0, #-0xa0]
    stm r0, {r1, r2}
    ldr r0, [r0, #0x10]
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
    pop {r4, lr}
    sub r0, r0, #0xc8
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
