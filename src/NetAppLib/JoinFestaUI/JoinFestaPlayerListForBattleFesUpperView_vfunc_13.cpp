// NetAppLib::JoinFestaUI::JoinFestaPlayerListForBattleFesUpperView::vfunc_13 @ 0x004703c4
// (52-byte retail span, 0x004703c4..0x004703f8).
// Slot +0x34: per-frame update of the Battle Competition player list's upper
// screen. It draws the message window pane at +0x2b4 through vtable slot +0x08
// when one is attached, advances the message window manipulator embedded at
// +0x2b8 and finally runs the inherited app::ui::UIView::Update as a tail branch.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI40JoinFestaPlayerListForBattleFesUpperView8vfunc_13Ev
//
// Lane: asm. The pane at +0x2b4 is dispatched through its own vtable slot +0x08,
// and the class has no declaration anywhere in the tree (no header under
// include/NetAppLib/JoinFestaUI/ names it), so C++ would have to rebuild the
// dispatch by hand; the manipulator call and the base update are ordinary C++.
//
// C++ equivalent:
//   void vfunc_13()                                  // slot 0x34
//   {
//       MessageWindowPane* pWindow = *(MessageWindowPane**)((u8*)this + 0x2b4);
//       if (pWindow != NULL)
//           pWindow->vfunc_2();                      // vtable slot +0x08
//       func_002d795c((u8*)this + 0x2b8);            // CommonMessageWindowManipulator::UpdateWindow
//       _ZN3app2ui6UIView6UpdateEv(this);            // app::ui::UIView::Update
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI40JoinFestaPlayerListForBattleFesUpperView8vfunc_13Ev()
{
    IMPORT func_002d795c
    IMPORT _ZN3app2ui6UIView6UpdateEv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x2b4]
    cmp r0, #0
    beq |L4703e4|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
|L4703e4|
    add r0, r4, #0x2b8
    bl func_002d795c
    mov r0, r4
    pop {r4, lr}
    b _ZN3app2ui6UIView6UpdateEv
}
}
