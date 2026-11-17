// app::tool::InfoWindowSheetType::vfunc_14 @ 0x003029d0 (retail span
// 0x003029d0..0x003029e4, 20 bytes).
//
// Draw override (vtable slot 0x38) that forwards to vtable slot 0x6c: it passes
// its own r1 argument through with 128 and 0 as the other two arguments, as a
// tail call through the vtable.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetType8vfunc_14Ev
//
// Lane: asm. app::tool::InfoWindowSheetType has no header in include/, so there
// is no class to declare the override in, and the call is a register-indirect
// tail branch (`bx ip` off vtable slot 0x6c) that also forwards an untyped
// incoming register.
//
// C++ equivalent:
//   void app::tool::InfoWindowSheetType::vfunc_14(s32 display)
//   {
//       vfunc_27(display, 128, 0);      // vtable slot 0x6c
//   }
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetType8vfunc_14Ev()
{
    ldr r2, [r0]
    mov r3, #0
    ldr ip, [r2, #108]
    mov r2, #128
    bx ip
}
}
