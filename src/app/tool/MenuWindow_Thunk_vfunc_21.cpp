// app::tool::MenuWindow non-virtual thunk to vfunc_21 @ 0x004c9a58 (retail span
// 0x004c9a58..0x004c9a60, 8 bytes).
// Input-listener thunk: it rebases `this` from the app::ui::UIInputListener
// sub-object at +0x80 onto the view and branches to the out-of-line body at
// 0x002f1904.
//
// Image symbol: _ZThn128_N3app4tool10MenuWindow8vfunc_21Ev
//
// Lane: asm. `_ZThn128_` is armcc's artifact of the secondary UIInputListener
// base at +0x80, which no MenuWindow header in the tree models, and the body
// branches into a neighbouring function instead of returning. C++ emits a
// thunk only for a base class it knows, and never a tail branch.
//
// C++ equivalent:
//   non-virtual thunk: return ((u8*)this - 0x80) -> vfunc_21(kind);
extern "C"
{
__asm void _ZThn128_N3app4tool10MenuWindow8vfunc_21Ev()
{
    IMPORT func_002f1904        // the out-of-line body (slot 0x54 is the
                                // 4-byte `mov r0, r0` ahead of it)
    sub r0, r0, #0x80
    b func_002f1904
}
}
