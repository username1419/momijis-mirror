// gfl2::gfx::ctr::CTRBlendStateObject::vfunc_9 @ 0x00351394 (40-byte retail
// span, 0x00351394..0x003513bc). Forwards the blend factor in r1 to the
// override at vtable +0x20 (slot 8) and then clears dwStateIsDefault at +0x54.
// The dispatch is retail's only use of the base class's slot here.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject16SetBlendEquationEh
//
// Lane: asm. The body consumes r1 and dispatches through vtable word +0x20
// while the pin spells no parameters; the slot is not declared in
// CTRBlendStateObject.h, so a C++ member would mangle `vfunc_9Ej` and stop
// binding the :gdef: pin (repin-needed).
//
// C++ equivalent:
//   void vfunc_9(u32 blendFactor)
//   {
//       vfunc_8(blendFactor); // vtable +0x20
//       dwStateIsDefault = 0;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObject16SetBlendEquationEh()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r2, r1
    ldr r3, [r0, #32]
    mov r0, r4
    blx r3
    mov r0, #0
    str r0, [r4, #84]
    pop {r4, pc}
}
}
