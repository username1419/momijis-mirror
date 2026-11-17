// NetAppLib::JoinFestaUI::JoinFestaPlayerListPlayerInfoUpperView::vfunc_5
// @ 0x0046d530 (retail span 0x0046d530..0x0046d550, 32 bytes, the 4-byte literal
// 0x0064db70 being the last word).
//
// Slot 0x14: the complete destructor. It installs the vptr literal, destroys the
// StrBuf at +0xa4, destroys the view base at +0 and returns. The function that
// Ghidra left unsplit at 0x0046d550 starts where this span ends, so nothing of it
// belongs here.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView7vfunc_5Ev
//
// Lane: asm. A destructor with a fixed vptr literal, and its text is armcc's
// teardown shape: `str r1, [r0], #164` stores the vptr and pre-increments the base
// register for the StrBuf call, the frame is popped before the tail branch to the
// base destructor, and the base pointer is recovered with `sub r0, r0, #164`.
//
// C++ equivalent:
//   JoinFestaPlayerListPlayerInfoUpperView::~JoinFestaPlayerListPlayerInfoUpperView()
//   {
//       // vptr 0x0064db70
//       ~gfl2::str::StrBuf(&m_strBufA4);    // +0xa4
//       ~NetApplicationViewBase();          // +0
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView7vfunc_5Ev()
{
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #164
    bl _ZN4gfl23str6StrBufD1Ev
    pop {r4, lr}
    sub r0, r0, #164
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    DCD 0x0064db70
}
}
