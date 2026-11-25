// NetLib::Error::NijiNetworkErrorDetectBattleSpot::vfunc_12 @ 0x003f1da8
// (retail span 0x003f1da8..0x003f1e14, 108 bytes).
// The Battle-Spot "result 4, not an error" report: when the error manager has not
// already seen the session end it builds a NijiNetworkError on the stack, stamps
// result 4 and the "not an error" marker on it, and hands it to the manager;
// otherwise it raises the session-left flag of NetEvent::BattleSpot::BattleSpotEvent.
//
// Image symbol: _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot13ReportResult4Ev
//
// Lane: asm. The body itself is ordinary C++, but retail pads it with `nop;
// mov r0, r0` before the epilogue (the address of the stack error is left in r0),
// and the `mov r0,r0` barrier has no source form, so the C++ section can never
// fill the 108-byte span (notes/asm_to_cpp.md, "mov r0, r0 / fall-through
// bodies").
#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
__asm void _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot13ReportResult4Ev()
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
    beq L_003f1dd4
    add sp, sp, #16
    mov r0, #1
    pop {r4, lr}
    b func_00431c00
L_003f1dd4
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
