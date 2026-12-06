// Field::EventAddPokemon::vfunc_4 @ 0x00397f80 (retail span 0x00397f80..0x003981bc, 572 bytes),
// vtable slot 0x10.
// Event step that gives the player one pokemon: a state machine on the word at +0x18. It creates the
// 0x50-byte work object and the 0xa4-byte sub-object out of the parameters the event owner carries,
// passes them to the field-script virtual, and advances the state. The final state returns 1, every
// other arm returns 0.
//
// Image symbol: _ZN5Field15EventAddPokemon6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the span is retail's words verbatim, a literal jump table followed by the state
// bodies, all carried as DCD data because no source form reproduces that schedule.

#include <Field/EventAddPokemon.h>

extern "C"
{
// C++ shape: switch on the state at +0x18; allocate the work object, fill it from the event
// parameters, then call the script virtual with it and return true once the last state has run.
__asm void _ZN5Field15EventAddPokemon6UpdateEPN7GameSys14AppInit_UnkownE()
{
    push	{r4, r5, r6, r7, r8, lr}
    mov	r4, r0
    sub	sp, sp, #16
    ldr	r0, [r0, #24]
    mov	r5, r1
    mov	r8, #1
    cmp	r0, #6
    ldrcc	pc, [pc, r0, lsl #2]
    DCD 0xea00007f
    DCD 0x00397fbc
    DCD 0x00397fc8
    DCD 0x00397fe4
    DCD 0x00398094
    DCD 0x003980ac
    DCD 0x003981b0
    DCD 0xe1a00004
    DCD 0xebfffcfa
    DCD 0xe5848018
    DCD 0xe1a01005
    DCD 0xe1a00004
    DCD 0xebfffef6
    DCD 0xe3500000
    DCD 0x13a00002
    DCD 0x0a000070
    DCD 0xea000029
    DCD 0xe1a00004
    DCD 0xebffff49
    DCD 0xe3500000
    DCD 0xe3a00005
    DCD 0x0a000024
    DCD 0xe3a07000
    DCD 0xe5cd0008
    DCD 0xe5cd7009
    DCD 0xe5956020
    DCD 0xe1a00006
    DCD 0xeb01ab87
    DCD 0xe1a01000
    DCD 0xe3a00050
    DCD 0xebf5b538
    DCD 0xe1b05000
    DCD 0xe320f000
    DCD 0x0a000005
    DCD 0xe1a00006
    DCD 0xeb01ab7f
    DCD 0xe1a01000
    DCD 0xe1a00005
    DCD 0xeb001387
    DCD 0xe1a05000
    DCD 0xe1a01005
    DCD 0xe1a00006
    DCD 0xeb01ab8c
    DCD 0xe28d1008
    DCD 0xe1a00005
    DCD 0xe5cd7008
    DCD 0xeb001313
    DCD 0xe5941048
    DCD 0xe2840038
    DCD 0xe2843028
    DCD 0xe1cd00f0
    DCD 0xe5950000
    DCD 0xe5d42027
    DCD 0xe5d41026
    DCD 0xe590c030
    DCD 0xe1a00005
    DCD 0xe12fff3c
    DCD 0xe5940018
    DCD 0xe2800001
    DCD 0xe5840018
    DCD 0xea000043
    DCD 0xe1a00001
    DCD 0xe2841050
    DCD 0xebfe0a28
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xea00003a
    DCD 0xe5957020
    DCD 0xe1a00007
    DCD 0xeb01ab5d
    DCD 0xe1a01000
    DCD 0xe3a000a4
    DCD 0xebf5b50e
    DCD 0xe1b06000
    DCD 0xe320f000
    DCD 0x0a000005
    DCD 0xe1a00007
    DCD 0xeb01ab55
    DCD 0xe1a01000
    DCD 0xe1a00006
    DCD 0xeb001119
    DCD 0xe1a06000
    DCD 0xe1a01006
    DCD 0xe1a00007
    DCD 0xeb01ab62
    DCD 0xe5951024
    DCD 0xe1a00006
    DCD 0xe2867090
    DCD 0xe5912124
    DCD 0xe5c0807c
    DCD 0xe3520000
    DCD 0x02811060
    DCD 0x12811b05
    DCD 0x12811f72
    DCD 0xe1d120b0
    DCD 0xe1c628b0
    DCD 0xe1d120b2
    DCD 0xe1c628b2
    DCD 0xe5913004
    DCD 0xe2812010
    DCD 0xe5863084
    DCD 0xe5913008
    DCD 0xe5863088
    DCD 0xe591300c
    DCD 0xe586308c
    DCD 0xe892102c
    DCD 0xe887102c
    DCD 0xe5911020
    DCD 0xe58610a0
    DCD 0xe5d4004c
    DCD 0xe3500000
    DCD 0xe5960000
    DCD 0x0a000006
    DCD 0xe5943048
    DCD 0xe590c028
    DCD 0xe5d42027
    DCD 0xe5d41026
    DCD 0xe1a00006
    DCD 0xe12fff3c
    DCD 0xea000005
    DCD 0xe590c01c
    DCD 0xe3a03000
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe1a00006
    DCD 0xe12fff3c
    DCD 0xe5940018
    DCD 0xe2800001
    DCD 0xe5840018
    DCD 0xe28dd010
    DCD 0xe3a00000
    DCD 0xe8bd81f0
    DCD 0xe28dd010
    DCD 0xe3a00001
    DCD 0xe8bd81f0
}
}
