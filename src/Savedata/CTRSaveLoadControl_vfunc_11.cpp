// Savedata::CTRSaveLoadControl::vfunc_11 @ 0x00455898 (44-byte retail span,
// 0x00455898..0x004558c4).
//
// Save interface slot +0x2c: polls control request kind 5 through 0x00455bb8 and,
// when it completes, copies the stored result byte at +0x1c to the caller's
// output byte and reports success.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8vfunc_11Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the
// output byte pointer from r1 (the header declares `vfunc_11(u8*)`), so a C++
// definition cannot keep the mangled name.
//
// C++ equivalent:
//   bool CTRSaveLoadControl::vfunc_11(u8* pOut)
//   {
//       if (!func_00455bb8(this, 5)) return false;
//       *pOut = m_bLastResult;
//       return true;
//   }
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl8vfunc_11Ev()
{
    IMPORT func_00455bb8
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #5
    bl func_00455bb8
    cmp r0, #0
    beq |L_004558c0|
    ldrb r0, [r4, #28]
    strb r0, [r5]
    mov r0, #1
|L_004558c0|
    pop {r4, r5, r6, pc}
}
}
