// app::tool::GeneralLowerView::vfunc_24 @ 0x002fabb8 (32-byte retail span,
// 0x002fabb8..0x002fabd8).
// Vtable slot 0x60: on the "confirm" event (kind 1) starts the action bound to
// the pressed widget, passing the manager's action id at widget +0x10 to the
// ButtonManager at +0x10. Every other event kind is ignored.
//
// Image symbol: _ZN3app4tool16GeneralLowerView8vfunc_24EPvi
//
// C++ equivalent:
//   void GeneralLowerView::vfunc_24(void* pButton, s32 kind)
//   {
//       if (kind != 1)
//           return;
//       ButtonManager* pManager = *(ButtonManager**)((u8*)this + 0x10);
//       func_002f326c(pManager, *(u32*)((u8*)pButton + 0x10));  // StartSelectedAct
//   }
//
// Embedded asm: retail frames the tail call with a `push {r4, lr}` / `mov r4, r1`
// / `pop {r4, lr}` pair whose r4 is never read again. No C++ spelling of the
// body produces that spill, so the compiled section is 24 bytes against the
// 32-byte span (both the two-temporary and the direct form were tried).
extern "C"
{
__asm void _ZN3app4tool16GeneralLowerView8vfunc_24EPvi()
{
    IMPORT func_002f326c
    cmp r2, #1
    bxne lr
    push {r4, lr}
    mov r4, r1
    ldr r0, [r0, #0x10]
    ldr r1, [r4, #0x10]
    pop {r4, lr}
    b func_002f326c
}
}
