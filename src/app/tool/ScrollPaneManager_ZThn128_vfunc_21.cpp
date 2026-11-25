// app::tool::ScrollPaneManager::vfunc_21 non-virtual thunk @ 0x002fcddc (8-byte
// retail span, 0x002fcddc..0x002fcde4).
// Steps `this` back by 0x80 - the offset of the second base sub-object, the
// UIInputListener whose vtable holds slot 0x08 - and falls through into the real
// vfunc_21 body at 0x002fcde4, so the caller's event is dispatched with the
// primary object.
//
// Image symbol: _ZThn128_N3app4tool17ScrollPaneManager10SelectItemEi
//
// Embedded asm: adjustor thunk. The body is the `sub r0, r0, #128` the compiler
// emits for a non-virtual thunk plus the 4-byte `mov r0, r0` interworking pad
// that closes the span; C++ can write neither as source, and naming the primary
// object would change the address (notes/source_style.md section 9).
extern "C"
{
// C++ shape: step this back by 0x80, then tail-call ScrollPaneManager::vfunc_21
// on the primary object.
__asm void _ZThn128_N3app4tool17ScrollPaneManager10SelectItemEi()
{
    sub r0, r0, #128
    mov r0, r0
}
}
