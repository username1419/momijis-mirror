// Field::EventAppCall::vfunc_4 @ 0x00391454 (1180-byte retail span,
// 0x00391454..0x003918f0).
//
// Event state machine on the state word at +0x4c: it resolves the zone and
// poke-ride data the script asked for through the zone data accessor, builds
// the App::* process the state selects (the async file load included) and
// queues it through the game event manager, advancing the state when the
// manager accepts it.
//
// Image symbol: _ZN5Field12EventAppCall6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The span is retail's words verbatim: 285 DCD entries carry the
// state switch's jump table, the float literals and parts of the state bodies.
// The body also reads the game manager from r1, which the `Ev` pin cannot
// spell (recorded as repin-needed).

#include <Field/EventAppCall.h>

extern "C"
{
// C++ equivalent: switch on m_state4c; each arm fetches the manager data,
// builds the requested App process and stores m_state4c.
__asm void _ZN5Field12EventAppCall6UpdateEPN7GameSys14AppInit_UnkownE()
{
    push	{r4, r5, r6, r7, r8, lr}
    mov	r4, r0
    sub	sp, sp, #24
    ldr	r0, [r0, #76]
    mov	r5, r1
    mov	r8, #0
    cmp	r0, #9
    mov	r6, #5
    mov	r7, #1
    ldrcc	pc, [pc, r0, lsl #2]
    DCD 0xea00010f
    DCD 0x003914a4
    DCD 0x00391510
    DCD 0x003916d0
    DCD 0x00391708
    DCD 0x00391758
    DCD 0x00391770
    DCD 0x0039185c
    DCD 0x003918ac
    DCD 0x003918b4
    DCD 0xe5d40058
    DCD 0xe350000a
    DCD 0x1a000016
    DCD 0xe5950024
    DCD 0xe5901124
    DCD 0xe3510000
    DCD 0x12801b05
    DCD 0x02801060
    DCD 0x12811f72
    DCD 0xe1d110b2
    DCD 0xe2412cff
    DCD 0xe25220ff
    DCD 0x0a00000c
    DCD 0xe5900054
    DCD 0xeb049fed
    DCD 0xe1a01000
    DCD 0xe28d0010
    DCD 0xeb0027d5
    DCD 0xe28d0010
    DCD 0xe320f000
    DCD 0xeb04a1c8
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a00004a
    DCD 0xe28d0010
    DCD 0xe1a00000
    DCD 0xe584704c
    DCD 0xe5d40049
    DCD 0xe3500001
    DCD 0x03a0000a
    DCD 0x0b009d81
    DCD 0xe2841080
    DCD 0xe1a00005
    DCD 0xebffb427
    DCD 0xe595002c
    DCD 0xe2846060
    DCD 0xe1d000b8
    DCD 0xe1c405bc
    DCD 0xe595002c
    DCD 0xe1d007bc
    DCD 0xe1c405be
    DCD 0xebf5ccd9
    DCD 0xe5900024
    DCD 0xe59000cc
    DCD 0xe590000c
    DCD 0xe5901000
    DCD 0xe5911020
    DCD 0xe12fff31
    DCD 0xe5901000
    DCD 0xe5861000
    DCD 0xe5901004
    DCD 0xe5861004
    DCD 0xe5900008
    DCD 0xe5860008
    DCD 0xebf5cccc
    DCD 0xe5900024
    DCD 0xe59000cc
    DCD 0xe590000c
    DCD 0xe5901000
    DCD 0xe5911020
    DCD 0xe12fff31
    DCD 0xe2801018
    DCD 0xe5900024
    DCD 0xe891000e
    DCD 0xe284606c
    DCD 0xe5840078
    DCD 0xe886000e
    DCD 0xe5956020
    DCD 0xe1a00006
    DCD 0xeb01c61c
    DCD 0xe1a01000
    DCD 0xe3a00050
    DCD 0xebf5cfcd
    DCD 0xe1b05000
    DCD 0xe320f000
    DCD 0x0a000005
    DCD 0xe1a00006
    DCD 0xeb01c614
    DCD 0xe1a01000
    DCD 0xe1a00005
    DCD 0xeb002e1c
    DCD 0xe1a05000
    DCD 0xe1a01005
    DCD 0xe1a00006
    DCD 0xeb01c621
    DCD 0xe5cd8001
    DCD 0xe5cd8000
    DCD 0xe5d40058
    DCD 0xe350000a
    DCD 0x05cd7001
    DCD 0xe5d40058
    DCD 0xe3500009
    DCD 0x0a000019
    DCD 0xca000015
    DCD 0xe3500003
    DCD 0x13500004
    DCD 0x13500005
    DCD 0x1a000015
    DCD 0xea000013
    DCD 0xe3a03000
    DCD 0xe59f12a4
    DCD 0xe1a02003
    DCD 0xe1a00005
    DCD 0xe58d8000
    DCD 0xe58d8004
    DCD 0xe58d8008
    DCD 0xe58d800c
    DCD 0xeb00227b
    DCD 0xe3a00007
    DCD 0xe5c470a4
    DCD 0xe584004c
    DCD 0xe28d0010
    DCD 0xe1a00000
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xea000097
    DCD 0xe350000a
    DCD 0x1350000e
    DCD 0x1a000000
    DCD 0xe5cd7000
    DCD 0xe1a0100d
    DCD 0xe1a00005
    DCD 0xeb002d86
    DCD 0xe5d400a4
    DCD 0xe3500000
    DCD 0xe5950000
    DCD 0x0a000007
    DCD 0xe3a03000
    DCD 0xe590c01c
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe1a00005
    DCD 0xe12fff3c
    DCD 0xe3a00002
    DCD 0xea000064
    DCD 0xe5901020
    DCD 0xe1a00005
    DCD 0xe12fff31
    DCD 0xeafffff9
    DCD 0xe5d4001c
    DCD 0xe3500003
    DCD 0x13500008
    DCD 0x0d9f0a80
    DCD 0x03a0001e
    DCD 0x0a000004
    DCD 0xe3500004
    DCD 0x13500007
    DCD 0x0d9f0a7c
    DCD 0x03a0001e
    DCD 0x1a000000
    DCD 0xeb00af1f
    DCD 0xe3a00003
    DCD 0xea000052
    DCD 0xe5d40058
    DCD 0xe2842080
    DCD 0xebffb266
    DCD 0xe1a05000
    DCD 0xe5d40058
    DCD 0xe3500005
    DCD 0x1a00000a
    DCD 0xe5940018
    DCD 0xe3a01088
    DCD 0xebf5dca7
    DCD 0xe1a01000
    DCD 0xe58400a0
    DCD 0xe1a00005
    DCD 0xe58010a0
    DCD 0xe1d428dc
    DCD 0xe2841080
    DCD 0xe1a00005
    DCD 0xebfd32e5
    DCD 0xe3a00004
    DCD 0xea00003e
    DCD 0xe5942030
    DCD 0xe3520000
    DCD 0x12840034
    DCD 0x112fff32
    DCD 0xe584604c
    DCD 0xea000058
    DCD 0xe5d40048
    DCD 0xe3500000
    DCD 0x0a000034
    DCD 0xe5d4001c
    DCD 0xe3500003
    DCD 0x13500008
    DCD 0x0a000002
    DCD 0xe3500004
    DCD 0x13500007
    DCD 0x1a000002
    DCD 0xe3a0001e
    DCD 0xed9f0a52
    DCD 0xeb00aef6
    DCD 0xe5d40049
    DCD 0xe3500001
    DCD 0x03a0001e
    DCD 0x0b00b32f
    DCD 0xe5956020
    DCD 0xe1a00006
    DCD 0xeb01c59b
    DCD 0xe1a01000
    DCD 0xe3a000a4
    DCD 0xebf5cf4c
    DCD 0xe1b05000
    DCD 0xe320f000
    DCD 0x0a000004
    DCD 0xe1a00006
    DCD 0xeb01c593
    DCD 0xe1a01000
    DCD 0xe1a00005
    DCD 0xeb002b57
    DCD 0xe1a05000
    DCD 0xe1a01000
    DCD 0xe1a00006
    DCD 0xeb01c5a0
    DCD 0xe5c5707c
    DCD 0xe1d415bc
    DCD 0xe2858090
    DCD 0xe1c518b0
    DCD 0xe1d415be
    DCD 0xe1c518b2
    DCD 0xe5942060
    DCD 0xe284106c
    DCD 0xe5852084
    DCD 0xe5942064
    DCD 0xe5852088
    DCD 0xe5942068
    DCD 0xe585208c
    DCD 0xe891100e
    DCD 0xe888100e
    DCD 0xe594107c
    DCD 0xe58510a0
    DCD 0xe5950000
    DCD 0xe5901020
    DCD 0xe1a00005
    DCD 0xe12fff31
    DCD 0xe3a00006
    DCD 0xe584004c
    DCD 0xea00001d
    DCD 0xe5d40058
    DCD 0xe3500005
    DCD 0x1a000007
    DCD 0xe59400a0
    DCD 0xe5d01000
    DCD 0xe3510000
    DCD 0x1a000003
    DCD 0xe1d014bc
    DCD 0xe3510000
    DCD 0x11a00005
    DCD 0x1b00048f
    DCD 0xe594202c
    DCD 0xe3520000
    DCD 0x0a000002
    DCD 0xe1a01005
    DCD 0xe2840034
    DCD 0xe12fff32
    DCD 0xe3a00008
    DCD 0xe584004c
    DCD 0xea000009
    DCD 0xe584704c
    DCD 0xea000007
    DCD 0xe28dd018
    DCD 0xe3a00001
    DCD 0xe8bd81f0
    DCD 0xe3a03000
    DCD 0xe1a02003
    DCD 0xe1a01003
    DCD 0xe1a00003
    DCD 0xe1a00000
    DCD 0xe28dd018
    DCD 0xe3a00000
    DCD 0xe8bd81f0
    DCD 0x000013bd
    DCD 0x3f000000
    DCD 0x3f333333
    DCD 0x3f800000
}
}
