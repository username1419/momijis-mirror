// app::ui::UIResponder::IsButtonAnimation @ 0x004a9154 (retail span
// 0x004a9154..0x004a9174, 32 bytes, no literal pool).
//
// Vtable slot 0x20. It reports whether the view has a button manager at +0x10
// and whether that manager's update state (GetUpdateState, 0x004a96e4) is
// non-zero, so callers ask it to know if a button animation is running.
//
// Image symbol: _ZN3app2ui11UIResponder17IsButtonAnimationEv
//
// Lane: asm. UIResponder.h declares the slot but models no data members, so the
// manager pointer at +0x10 has no field name, and the state accessor exists only
// as the raw stub func_004a96e4 (GetUpdateState in
// build_tools/code_bin_functions.csv) with no declaration.
//
// C++ equivalent:
//   bool UIResponder::IsButtonAnimation() const    // vtable slot 0x20
//   {
//       if (pButtonManager == NULL)                // +0x10, app::tool::ButtonManager*
//           return false;
//       return pButtonManager->GetUpdateState() != 0;   // 0x004a96e4
//   }
extern "C"
{
__asm void _ZN3app2ui11UIResponder17IsButtonAnimationEv()
{
    IMPORT func_004a96e4 // GetUpdateState
    push {r4, lr}
    ldr r0, [r0, #0x10]
    cmp r0, #0
    beq done
    bl func_004a96e4
    cmp r0, #0
    movne r0, #1
done
    pop {r4, pc}
}
}
