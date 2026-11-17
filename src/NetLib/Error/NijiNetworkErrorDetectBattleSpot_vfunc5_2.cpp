// NetLib::Error::NijiNetworkErrorDetectBattleSpot::vfunc5_2 @ 0x004cb388 (retail
// span 0x004cb388..0x004cb3f4, 108 bytes).
//
// Vtable group 5 slot 0x08 of the battle-spot error detector; the slot is
// entered with `this` pointing at the +0x10 sub-object, so the body rebases by
// 16 first. When the error manager's signed byte at +0x2c is set, the detector
// leaves it to NetLib::Error::SetSessionLeftFlag and reports 1; otherwise it
// builds the embedded NetLib::Error::NijiNetworkError with result 4, marks it
// not-an-error, forwards it to the manager through SetNetworkError and reports
// the finished object in r0.
//
// Image symbol: _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot8vfunc5_2Ev
//
// Lane: asm. The second entry point of a multiple-inheritance object: the body
// opens with `sub r4, r0, #16`, the class header declares no vfunc5_2 (only
// vfunc_3/vfunc_5/vfunc_12 and the destructor), and the epilogue carries `mov
// r0, sp; nop; mov r0, r0` before the stack is released, with the early arm
// tail-branching (`b func_00431c00`) while the error arm calls
// (`.bl func_003f1398`).
//
// C++ equivalent:
//   void NijiNetworkErrorDetectBattleSpot::vfunc5_2()   // this = sub-object at +0x10
//   {
//       void* pManager = m_pErrorManager;                       // +0x24
//       if (pManager->sUnk2c != 0)                              // +0x2c, signed byte
//       {
//           func_00431c00(1);                                   // SetSessionLeftFlag
//           return;
//       }
//       NetLib::Error::NijiNetworkError err;                    // +0x18
//       err.SetResult(4);                                       // 0x003f0bf0
//       err.SetNotError();                                      // 0x003f0330
//       pManager->SetNetworkError(&err);                        // 0x003f1398
//   }

#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
__asm void _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot8vfunc5_2Ev()
{
    IMPORT func_003f0330
    IMPORT func_003f0bf0
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    IMPORT func_00431c00
    push {r4, lr}
    sub r4, r0, #16
    ldr r0, [r0, #20]
    sub sp, sp, #16
    ldrsb r0, [r0, #44]
    cmp r0, #0
    beq L_004cb3b4
    add sp, sp, #16
    mov r0, #1
    pop {r4, lr}
    b func_00431c00
L_004cb3b4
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
