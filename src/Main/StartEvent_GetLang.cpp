// Main::StartEvent::vfunc_3 @ 0x00327c18 (retail span 0x00327c18..0x00327c44, 44 bytes).
// Vtable slot 3. Snapshots the current system language into the byte at +0x1e, then sets
// the config-loaded and save-data-present flags at +0x1f and +0x20 and clears +0x23.
//
// Image symbol: _ZN4Main10StartEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the four byte stores keep retail's order and share the one r0 = 1 constant
// across two of them, which the C++ member writes do not pin.

#include <Main/StartEvent.h>

extern "C"
{
// C++ shape: this->language1e = System::GetLang(); this->flag1f = 1; this->flag23 = 0;
// this->flag20 = 1;
__asm void _ZN4Main10StartEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003ffbd0
    push {r4, lr}
    mov r4, r0
    bl func_003ffbd0
    mov r1, r0
    mov r0, #1
    strb r1, [r4, #30]
    mov r2, #0
    strb r0, [r4, #31]
    strb r2, [r4, #35]
    strb r0, [r4, #32]
    pop {r4, pc}
}
}
