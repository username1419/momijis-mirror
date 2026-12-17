// Field::EventGameClear::vfunc_4 @ 0x00395f00
// (retail span 0x00395f00..0x00396094, 404 bytes).
// The game-clear state machine. It polls the UI button device, then dispatches on
// the byte pair at +0x18/+0x1c that the event data points at: phase 0 ends the
// BGM and raises the in-game "epilogue" event with a fade, phase 1 waits for the
// app-init flag, phases 2 and 4 wait for the base process, phase 3 calls the
// reset helper, and phases 5/6 report the event finished (6 also asks for a soft
// reset). Every other phase falls into the compiled-out assert.
//
// Image symbol: _ZN5Field14EventGameClear6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: the default arm of the dispatch inlines a GFL_ASSERT whose four argument
// registers are zeroed with no call and which ends in the `mov r0, r0`
// interworking barrier (0x00396078..0x00396088, the shape notes/asm_to_cpp.md
// lists under "what blocks the rest"), and three arms pad the tail of a call with
// literal `nop` pairs (0x00395fe8, 0x00396004, 0x00396030) that armcc does not
// emit from source. The seven-entry switch table also lives inside the section.

#include <Field/EventGameClear.h>

extern "C"
{
__asm void _ZN5Field14EventGameClear6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZNK4gfl22ui13DeviceManager9GetButtonEh
    IMPORT _ZNK7GameSys11GameManager18GetUiDeviceManagerEv
    IMPORT func_004b4c14
    push	{r3, r4, r5, r6, r7, lr}
    mov	r4, r0
    mov	r5, r1
    mov	r0, r1
    bl _ZNK7GameSys11GameManager18GetUiDeviceManagerEv
    mov	r1, #0
    bl _ZNK4gfl22ui13DeviceManager9GetButtonEh
    mov	r1, #0
    bl func_004b4c14
    add	r1, r4, #24
    ldr	r0, [r5, #36]
    ldm	r1, {r1, r2}
    ldrb	r1, [r1, r2]
    cmp	r1, #7
    ldrcc	pc, [pc, r1, lsl #2]
    DCD 0xea00004d
    DCD 0x00395f5c
    DCD 0x00395ff4
    DCD 0x00396010
    DCD 0x00396028
    DCD 0x0039603c
    DCD 0x00396060
    DCD 0x00396068
    DCD 0xe3a00005
    DCD 0xe5cd0000
    DCD 0xe3a07000
    DCD 0xe3a0005a
    DCD 0xe5cd7001
    DCD 0xeb00a063
    DCD 0xe5956020
    DCD 0xe1a00006
    DCD 0xeb01b3ab
    DCD 0xe1a01000
    DCD 0xe3a00050
    DCD 0xebf5bd5c
    DCD 0xe1b05000
    DCD 0xe320f000
    DCD 0x0a000005
    DCD 0xe1a00006
    DCD 0xeb01b3a3
    DCD 0xe1a01000
    DCD 0xe1a00005
    DCD 0xeb001bab
    DCD 0xe1a05000
    DCD 0xe1a01005
    DCD 0xe1a00006
    DCD 0xeb01b3b0
    DCD 0xe5cd7000
    DCD 0xe5950000
    DCD 0xe3a03000
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe590c01c
    DCD 0xe1a00005
    DCD 0xe12fff3c
    DCD 0xe1a0100d
    DCD 0xe1a00005
    DCD 0xeb001b30
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xea000016
    DCD 0xe5d00040
    DCD 0xe3500000
    DCD 0x01a0000d
    DCD 0x0b01b813
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xea00000f
    DCD 0xe1a00005
    DCD 0xeb04a53f
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x1a000019
    DCD 0xea000009
    DCD 0xe3a00000
    DCD 0xeb01b157
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xea000004
    DCD 0xe1a00005
    DCD 0xeb04a534
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x1a00000e
    DCD 0xe594001c
    DCD 0xe2800001
    DCD 0xe584001c
    DCD 0xea00000a
    DCD 0xe3a00001
    DCD 0xe8bd80f8
    DCD 0xe320f000
    DCD 0xeb01989e
    DCD 0xe3a00001
    DCD 0xe8bd80f8
    DCD 0xe3a03000
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe1a00003
    DCD 0xe1a00000
    DCD 0xe3a00000
    DCD 0xe8bd80f8
}
}
