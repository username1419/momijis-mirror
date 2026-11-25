// gfl2::ui::CTR_Stick::vfunc_9 @ 0x0034fab4 (retail span
// 0x0034fab4..0x0034fabc, 8 bytes).
//
// Table slot 0x24: reloads `this` as the CTR backend at +0x4 and tail-calls the
// stick setter at 0x00179024, the un-split body that clamps the value per mode
// (0x28 or 0x24, limit 0x91) and stores it.
//
// Image symbol: _ZN4gfl22ui9CTR_Stick13SetStickParamEii
//
// Embedded asm: the body is the `+4` load followed by a bare branch into the setter,
// so the call keeps the setter's own entry; a C++ member call would emit a `bl` and
// a frame.
//
// C++: void vfunc_9(s16 value, u16 limit) { func_00179024(pCtrBackend, value, limit); }
extern "C"
{
__asm void _ZN4gfl22ui9CTR_Stick13SetStickParamEii()
{
    IMPORT func_00179024
    ldr r0, [r0, #4]
    b func_00179024
}
}
