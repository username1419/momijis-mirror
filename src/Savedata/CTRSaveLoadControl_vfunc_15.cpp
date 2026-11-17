// Savedata::CTRSaveLoadControl::vfunc_15 @ 0x004557a0 (retail span
// 0x004557a0..0x004557d4, 52 bytes).
//
// Vtable slot +0x3c. Polls control request kind 6; when it has completed, runs the
// notify helper and copies the result byte at +0x1c out through the caller's
// pointer, reporting success in r0.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8vfunc_15Ev
//
// Lane: asm. The pinned symbol has an empty parameter list while the body takes the
// out pointer from r1, so a C++ declaration that names it would mangle as
// _ZN8Savedata18CTRSaveLoadControl8vfunc_15EPh; the header's `void vfunc_15()`
// matches the symbol and not the body. func_00455bb8 and func_004562a0 are still
// unproven, so their calls stay raw.
//
// C++ equivalent:
//   bool CTRSaveLoadControl::vfunc_15(u8* pOut)
//   {
//       if (func_00455bb8(this, 6) == 0)
//       {
//           return false;
//       }
//       func_004562a0(this);
//       *pOut = bUnk1c;
//       return true;
//   }
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl8vfunc_15Ev()
{
    IMPORT func_00455bb8
    IMPORT func_004562a0
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #6
    bl func_00455bb8
    cmp r0, #0
    beq |L_004557d0|
    mov r0, r4
    bl func_004562a0
    ldrb r0, [r4, #28]
    strb r0, [r5]
    mov r0, #1
|L_004557d0|
    pop {r4, r5, r6, pc}
}
}
