// CursorController::MovePrevious @ 0x002fa194 (88-byte retail span,
// 0x002fa194..0x002fa1ec; the last word is the SE id literal 0x00050005).
//
// Cursor slot +0x1c: with more than one entry, jump to the last entry when the
// caller asks for the end (nonzero parameter), otherwise back to the first entry
// only if the cursor is not already there. Every move plays SE 0x00050005.
//
// Image symbol: _ZN3app4tool16CursorController12MovePreviousEji
//
// Lane: asm. Retail keeps one shared `mov r0,#0` return block that both exits
// branch to. Written as C++ the early exit takes armcc's value numbering for the
// index it just loaded (provably zero) and branches past that block to the bare
// epilogue, so one branch displacement differs.
//
// C++ equivalent:
//   u32 app::tool::CursorController::MovePrevious(u32 key, s32 param)
//   {
//       if (m_entryCount > 1)                    // +0x0c
//       {
//           if (param == 0 && m_currentIndex == 0)   // +0x10
//               return 0;
//           func_003bde0c(0x00050005, 0, -1, 0);      // Sound::PlaySE
//           func_002fa28c(this, m_currentIndex + m_entryCount - 1);   // MoveTo
//       }
//       return 0;
//   }

extern "C"
{
__asm void _ZN3app4tool16CursorController12MovePreviousEji()
{
    IMPORT func_003bde0c
    IMPORT func_002fa28c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0xc]
    cmp r0, #2
    bcc L_2fa1e4
    cmp r1, #0
    ldreq r0, [r4, #0x10]
    cmpeq r0, #0
    beq L_2fa1e4
    mov r3, #0
    ldr r0, =0x00050005
    mvn r2, #0
    mov r1, r3
    bl func_003bde0c
    ldr r0, [r4, #0x10]
    ldr r1, [r4, #0xc]
    add r0, r0, r1
    sub r1, r0, #1
    mov r0, r4
    bl func_002fa28c
L_2fa1e4
    mov r0, #0
    pop {r4, pc}
}
}
