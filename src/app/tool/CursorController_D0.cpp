// app::tool::CursorController::~CursorController @ 0x002fa4a8 (retail span
// 0x002fa4a8..0x002fa4ec, 68 bytes, four of them the vptr literal).
// Deleting destructor: it restores the vptr literal 0x00646bd8, releases the
// menu cursor through its own slot when one is attached, clears the member and
// frees the controller. The owning view reaches it when the cursor is replaced.
//
// Image symbol: _ZN3app4tool16CursorControllerD0Ev
//
// C++ equivalent: vptr = (void*)0x00646bd8;
//                 if (m_pMenuCursor != NULL) { m_pMenuCursor->slot1(); m_pMenuCursor = NULL; }
//                 operator delete(this);
//
// Lane: asm. Deleting-destructor pin (D1 sits at 0x002fa4ec) that also stores a
// fixed vptr literal: C++ emits D0/D1/D2 as one group and reaches the vptr
// through `_ZTVN3app4tool16CursorControllerE + 8`, which cannot be placed
// because retail's vtable is raw data in the image's tail
// (notes/asm_to_cpp.md, "Vtable-carrying constructors in C++").
extern "C"
{
__asm void _ZN3app4tool16CursorControllerD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, =0x00646bd8
    ldr r1, [r0, #0x54]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_2fa4dc
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #0x54]
L_2fa4dc
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
