// App::PokeList::PokeListDraw::vfunc2_2 @ 0x004c958c (112-byte retail span,
// 0x004c958c..0x004c95fc; the trailing word is the handler-table literal in the
// function's pool).
// Secondary vtable slot 0x8: dispatches the button callback through the handler
// table at 0x0061ce98. The entry is selected by the mode byte at +0xe of the
// work the primary object keeps at +0x2c; each entry pairs a routine with a
// flags word that says whether the secondary object (primary - 0x80) or a
// halfword-adjusted sub-object receives the call.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw8vfunc2_2EPv
//
// Embedded asm: the pin spells the symbol `...8vfunc2_2Ev`, but retail reads r1
// as the argument it hands to the selected routine (`mov r5, r1` at entry).
// Declaring it in C++ renames the symbol, which the scatter pin does not allow.
// The body also copies the eight-word table into its own frame with
// `vldmia`/`vstmia` before indexing it.
//
// C++ shape:
//   bool PokeListDraw::vfunc2_2(Button* pButton)
//   {
//       if (*(u32*)((u8*)this + 8) == 0) return false;
//       u8 mode = *(u8*)(*(u32*)((u8*)this + 0x2c) + 0xe);
//       ... select entry [mode] of the table at 0x0061ce98 and call it
//           with (this - 0x80, pButton);
//       return true;
//   }
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw8vfunc2_2EPv()
{
    push {r4, r5, lr}
    sub r4, r0, #128
    ldr r0, [r0, #8]
    sub sp, sp, #36
    mov r5, r1
    cmp r0, #0
    beq L_004c95f0
    ldr r0, [pc, #72]
    vldmia r0, {s0-s7}
    vstmia sp, {s0-s7}
    ldr r0, [r4, #172]
    ldrb r0, [r0, #14]
    mov r1, sp
    add r1, r1, r0, lsl #3
    ldr r0, [r1, #4]
    tst r0, #1
    ldreq r2, [r1]
    add r0, r4, r0, asr #1
    beq L_004c95e4
    ldr r2, [r0]
    ldr r1, [r1]
    ldr r2, [r2, r1]
L_004c95e4
    mov r1, r5
    blx r2
    mov r0, #1
L_004c95f0
    add sp, sp, #36
    pop {r4, r5, pc}
    DCD 0x0061ce98
}
}
