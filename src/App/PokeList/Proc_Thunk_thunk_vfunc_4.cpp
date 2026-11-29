// App::PokeList::Proc::vfunc_3 @ 0x002ec4b0 (retail span
// 0x002ec4b0..0x002ec4b8, 8 bytes, no literal pool).
//
// Non-virtual thunk into vfunc_3: the listener entry subtracts the 4-byte
// listener offset so the real body sees the primary object, and the trailing
// `mov r0, r0` interworking pad runs straight into Proc::vfunc_3 at 0x002ec4b8,
// whose AREA follows this one.
//
// Image symbol: _ZThn4_N3App8PokeList4Proc8InitFuncEv
//
// Lane: asm. The eight bytes are the adjustor plus the pad, and a compiler emits
// that shape only as part of a class's vtable emission; Proc.h models no
// listener base, so nothing in source produces this thinning entry or its
// fall-through into the next stub AREA.
//
// C++ equivalent:
//   // vtable thunk: Proc::thunk_vfunc_4(this - 4)      // 0x002ec4b8
extern "C"
{
__asm void _ZThn4_N3App8PokeList4Proc8InitFuncEv()
{
    sub r0, r0, #4
    mov r0, r0
}
}
