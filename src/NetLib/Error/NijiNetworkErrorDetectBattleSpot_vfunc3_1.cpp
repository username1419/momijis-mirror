// NetLib::Error::NijiNetworkErrorDetectBattleSpot::vfunc3_1 @ 0x004d0e28 (112-byte retail
// span, 0x004d0e28..0x004d0e98).
//
// Error-code callback of the secondary vtable group whose `this` is the sub-object at +0x08.
// When the Battle-Spot session has already been left it only raises the session-left flag;
// otherwise it reports "result 4, not an error" to the NijiNetworkErrorManager and hands the
// filled error object to the manager.
//
// Image symbol: _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot8vfunc3_1Ev
//
// Lane: asm. The body reads the callback argument from r1 while the pin spells no parameters
// (notes/asm_to_cpp.md, "Arity pinned as Ev"), and it keeps two `nop` placeholders and a
// `mov r0, r0` barrier; repinning the symbol to the parameter list is the first prerequisite.
//
// C++ equivalent:
//   void NetLib::Error::NijiNetworkErrorDetectBattleSpot::vfunc3_1(u32 error)
//   {
//       if (GetErrorManager()->bSessionLeft)                // +0x2c of the manager
//       {
//           BattleSpotEvent::SetSessionLeftFlag(true);
//           return;
//       }
//       NetLib::Error::NijiNetworkError err;
//       err.Initialize();
//       err.SetError(error);
//       err.SetNotError();
//       GetErrorManager()->SetNetworkError(&err);
//   }
#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
__asm void _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot8vfunc3_1Ev()
{
    IMPORT func_003f0330
    IMPORT func_003f0824
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    IMPORT func_00431c00
    push {r4, r5, lr}
    sub r4, r0, #8
    ldr r0, [r0, #28]
    sub sp, sp, #12
    mov r5, r1
    ldrsb r0, [r0, #44]
    cmp r0, #0
    beq L_004d0e58
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, lr}
    b func_00431c00
L_004d0e58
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
