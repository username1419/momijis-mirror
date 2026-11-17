// app::tool::FingerCursor::~FingerCursor @ 0x002f2a48 (retail span
// 0x002f2a48..0x002f2a78, 48 bytes, one of them the vptr pool word).
// Tears down the finger cursor: it stores its own vptr, releases the button
// manager and the 2D resources, then tail-calls the inherited
// app::ui::UIView destructor.
//
// Image symbol: _ZN3app4tool12FingerCursorD1Ev
//
// Lane: asm. Retail stores the fixed vptr literal 0x00646840; C++ stores
// `_ZTV<FingerCursor> + 8`, and the RAII half of the destructor pair (D0) and
// the _ZTV object cannot be split from it. The two release helpers are also
// still unported (func_002edd88, func_002eec24).
//
// C++ equivalent:
//   FingerCursor::~FingerCursor()
//   {
//       ReleaseButtonManager();
//       Delete2D();
//   }
extern "C"
{
__asm void _ZN3app4tool12FingerCursorD1Ev()
{
    IMPORT func_002edd88
    IMPORT func_002eec24
    IMPORT _ZN3app2ui6UIViewD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00646840
    str r0, [r4]
    mov r0, r4
    bl func_002edd88
    mov r0, r4
    bl func_002eec24
    mov r0, r4
    pop {r4, lr}
    b _ZN3app2ui6UIViewD1Ev
}
}
