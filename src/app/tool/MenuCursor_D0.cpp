// app::tool::MenuCursor::~MenuCursor @ 0x002f0cb0 (68-byte retail span,
// 0x002f0cb0..0x002f0cf4; the vptr literal 0x00646784 sits inside it).
// Deleting destructor (vtable slot 0x04): restores the vptr, asserts the
// initialisation flag at +0x21 through gfl2::debug::GFLassertStop and frees the
// cursor through the +0x14 adjustor.
//
// Image symbol: _ZN3app4tool10MenuCursorD0Ev
//
// C++ equivalent:
//   MenuCursor::~MenuCursor()      // deleting variant
//   {
//       if (!initialized)
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       operator delete(this + 0x14);     // adjustor
//   }
//
// Embedded asm: the vptr store is the fixed literal 0x00646784, spelled in C++ as
// a _ZTV reference the link has no region for, the destructor definition would
// also emit D1, and retail keeps a `mov r0, r0` interworking pad around the
// adjustor arithmetic (`add r0, r4, #0x14` / `pop` / `sub r0, r0, #0x14`) that
// only the assembler emits.
extern "C"
{
__asm void _ZN3app4tool10MenuCursorD0Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    push {r4, lr}
    ldrb r1, [r0, #0x21]
    ldr r2, =0x00646784
    mov r4, r0
    cmp r1, #0
    str r2, [r0]
    bne L_2f0cdc
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_2f0cdc
    add r0, r4, #0x14
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #0x14
    b _ZdlPv
}
}
