// NetLib::Error::NijiNetworkErrorDetectBattleSpot::ReportResult4 @ 0x003f1d3c (108-byte retail
// span, 0x003f1d3c..0x003f1da8).
//
// Error callback override of the complete object. If the Battle-Spot session has already been
// left it only raises the session-left flag; otherwise it reports "result 4, not an error" to
// the NijiNetworkErrorManager and hands the filled error object to the manager.
//
// Image symbol: _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot7ReportResult4Ev
//
// Lane: asm. The body keeps the `nop` placeholders of the compiled-out assert calls and a
// `mov r0, r0` barrier before the epilogue; no C++ statement sequence emits either.
//
// C++ equivalent:
//   void NetLib::Error::NijiNetworkErrorDetectBattleSpot::ReportResult4()
//   {
//       if (GetErrorManager()->bSessionLeft)                // +0x2c of the manager
//       {
//           BattleSpotEvent::SetSessionLeftFlag(true);
//           return;
//       }
//       NetLib::Error::NijiNetworkError err;
//       err.Initialize();
//       err.SetResult(4);
//       err.SetNotError();
//       GetErrorManager()->SetNetworkError(&err);
//   }
#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
__asm void _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot7ReportResult4Ev()
{
    IMPORT func_003f0330
    IMPORT func_003f0bf0
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    IMPORT func_00431c00
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    sub sp, sp, #16
    ldrsb r0, [r0, #44]
    cmp r0, #0
    beq L_003f1d68
    add sp, sp, #16
    mov r0, #1
    pop {r4, lr}
    b func_00431c00
L_003f1d68
    mov r0, sp
    bl func_003f0cbc
    mov r1, #4
    mov r0, sp
    bl func_003f0bf0
    mov r0, sp
    nop
    bl func_003f0330
    ldr r0, [r4, #36]
    mov r1, sp
    bl func_003f1398
    mov r0, sp
    nop
    mov r0, r0
    add sp, sp, #16
    pop {r4, pc}
}
}
