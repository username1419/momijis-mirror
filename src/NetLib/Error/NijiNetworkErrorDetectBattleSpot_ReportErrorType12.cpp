// NetLib::Error::NijiNetworkErrorDetectBattleSpot::ReportErrorType12 @ 0x003f1ccc
// (112-byte retail span, 0x003f1ccc..0x003f1d3c).
// The Battle-Spot "error code, not an error" report of the primary vtable group's
// slot 0x14: when the error manager has already seen the session end it raises
// the BattleSpotEvent session-left flag and returns, otherwise it builds a
// NijiNetworkError on the stack, stamps the caller's code on it together with the
// "not an error" marker, and hands it to the manager at +0x24.
//
// Image symbol: _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot17ReportErrorType12Ej
//
// Lane: asm. The body itself is ordinary C++, but retail pads the two call
// sequences with a `nop` after their argument setup and closes with `nop; mov
// r0, r0` before releasing the stack frame, so the C++ section can never fill the
// span (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies"). The pin also
// spells the slot `Ev` while retail reads the error code from r1, so the declared
// arity in the class header cannot be used here either.
//
// C++ equivalent:
//   void NijiNetworkErrorDetectBattleSpot::ReportErrorType12()
//   {
//       if (m_pErrorManager->bSessionLeft2c)
//       {
//           BattleSpotEvent::SetSessionLeftFlag(1);
//           return;
//       }
//       NijiNetworkError err;
//       err.Initialize();
//       err.SetErrorCode(unusedR1);
//       err.SetNotError();
//       m_pErrorManager->SetNetworkError(&err);
//   }
#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
__asm void _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot17ReportErrorType12Ej()
{
    IMPORT func_003f0330
    IMPORT func_003f0824
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    IMPORT func_00431c00
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    sub sp, sp, #12
    mov r5, r1
    ldrsb r0, [r0, #44]
    cmp r0, #0
    beq L_003f1cfc
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, lr}
    b func_00431c00
L_003f1cfc
    mov r0, sp
    bl func_003f0cbc
    mov r1, r5
    mov r0, sp
    bl func_003f0824
    mov r0, sp
    nop
    bl func_003f0330
    ldr r0, [r4, #36]
    mov r1, sp
    bl func_003f1398
    mov r0, sp
    nop
    mov r0, r0
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
