// NetLib::Error::NijiNetworkErrorDetectBattleSpot slot 0x00 of the second vtable group
// (`this` = sub-object at +0x04) @ 0x004cf1c4 (retail span 0x004cf1c4..0x004cf230, 108 bytes).
// When the flag byte at +0x2c of the manager held at sub-object +0x20 (primary +0x24) is clear
// it builds a NetLib::Error::NijiNetworkError in a 16-byte stack frame with result 4 and the
// not-error flag, reports it through NetLib::Error::NijiNetworkErrorManager::SetNetworkError
// (0x003f1398) and returns. Otherwise it tail-calls func_00431c00 with a true flag.
//
// Image symbol: _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot8vfunc2_0Ev
//
// Embedded asm: one body switches between a stack-built error object and a tail branch that
// drops `this`, and func_00431c00 has no C++ declaration in the tree.

#include <NetLib/Error/NijiNetworkErrorDetectBattleSpot.h>

extern "C"
{
// C++ shape: if (m_pManager20->bFlag2c == 0) { NijiNetworkError err; err.SetResult(4);
// err.SetNotError(); m_pManager20->SetNetworkError(&err); } else func_00431c00(true);
__asm void _ZN6NetLib5Error32NijiNetworkErrorDetectBattleSpot8vfunc2_0Ev()
{
    IMPORT func_003f0330
    IMPORT func_003f0bf0
    IMPORT func_003f0cbc
    IMPORT func_003f1398
    IMPORT func_00431c00
    push {r4, lr}
    sub r4, r0, #4
    ldr r0, [r0, #32]
    sub sp, sp, #16
    ldrsb r0, [r0, #44]
    cmp r0, #0
    beq L_004cf1f0
    add sp, sp, #16
    mov r0, #1
    pop {r4, lr}
    b func_00431c00
L_004cf1f0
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
