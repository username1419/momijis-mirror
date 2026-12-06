// Field::EventGameStart::EventContinueBase::Update @ 0x0039662c (856-byte
// retail span, 0x0039662c..0x00396984), vtable slot 0x10.
// The "continue" opening state machine: it walks the five steps kept at +0x08,
// builds the Location request from the event work buffer, opens the zone
// archive asynchronously, and queues the next event through
// GameSys::GameEventManager before reporting completion.
//
// Image symbol: _ZN5Field14EventGameStart17EventContinueBase6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol declares no parameter while the body forwards r1
// (the GameEvent* the caller passes) into every step, so the C++ declaration that
// matches the symbol cannot name it. The step dispatch is a five-entry jump table
// of absolute addresses and the step tails carry `0xe320f000` ARM nop barriers
// that armcc does not emit from source.
//
// C++ equivalent:
//   bool Field::EventGameStart::EventContinueBase::Update(void* pGameEvent)
//   {
//       switch (m_step8)   // +0x08, 0..5
//       {
//       case 0: /* build the Location request and open the zone archive */ ...
//       case 5: /* queue the next event, step = 6, return true */
//       }
//   }

#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart17EventContinueBase6UpdateEPN7GameSys14AppInit_UnkownE()
{
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #8]
    sub	sp, sp, #48
    mov	r5, r1
    cmp	r0, #5
    mov	r6, #0
    ldrcc	pc, [pc, r0, lsl #2]
    DCD 0xea0000c1
    DCD 0x00396664
    DCD 0x00396724
    DCD 0x00396800
    DCD 0x0039682c
    DCD 0x00396964
    DCD 0xe5941018
    DCD 0xe3a00098
    DCD 0xebf5bba3
    DCD 0xe3500000
    DCD 0x03a06000
    DCD 0x0a000001
    DCD 0xebfff349
    DCD 0xe1a06000
    DCD 0xe1a00005
    DCD 0xe5856030
    DCD 0xeb04a3a7
    DCD 0xe1a01000
    DCD 0xe1a00006
    DCD 0xebfff24a
    DCD 0xe5950034
    DCD 0xe320f000
    DCD 0xebffe060
    DCD 0xe5950024
    DCD 0xe5942018
    DCD 0xe1a01005
    DCD 0xe5900058
    DCD 0xebff9946
    DCD 0xe5950024
    DCD 0xe5942018
    DCD 0xe1a01005
    DCD 0xe590005c
    DCD 0xebfffa5c
    DCD 0xe5950024
    DCD 0xe5942018
    DCD 0xe1a01005
    DCD 0xe59000f0
    DCD 0xeb026a35
    DCD 0xe5941018
    DCD 0xe3a00078
    DCD 0xebf5bb83
    DCD 0xe3500000
    DCD 0x03a06000
    DCD 0x0a000001
    DCD 0xebf5e408
    DCD 0xe1a06000
    DCD 0xe5950024
    DCD 0xe5941018
    DCD 0xe59020cc
    DCD 0xe1a00006
    DCD 0xebf5e404
    DCD 0xe5950024
    DCD 0xe58060f4
    DCD 0xea00003b
    DCD 0xe5950024
    DCD 0xe5900058
    DCD 0xebff9a5a
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a000086
    DCD 0xe5950034
    DCD 0xebffdf3d
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a000081
    DCD 0xe5950024
    DCD 0xe1a01005
    DCD 0xe590005c
    DCD 0xebfffaf7
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a00007a
    DCD 0xe5950024
    DCD 0xe1a01005
    DCD 0xe59000f0
    DCD 0xeb026a5f
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a000073
    DCD 0xe28d0004
    DCD 0xeb004700
    DCD 0xe58d5000
    DCD 0xe5cd6028
    DCD 0xe1d401bc
    DCD 0xe28dc014
    DCD 0xe1cd00b4
    DCD 0xe1d401be
    DCD 0xe1cd00b6
    DCD 0xe5940020
    DCD 0xe58d0008
    DCD 0xe5940024
    DCD 0xe58d000c
    DCD 0xe5940028
    DCD 0xe58d0010
    DCD 0xe284002c
    DCD 0xe890000f
    DCD 0xe88c000f
    DCD 0xe594003c
    DCD 0xe58d0024
    DCD 0xe5d41040
    DCD 0xe3a00003
    DCD 0xe5cd1029
    DCD 0xe5cd002a
    DCD 0xe1a0100d
    DCD 0xe2840044
    DCD 0xebfff91d
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xea000004
    DCD 0xe2840044
    DCD 0xebfff932
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a000050
    DCD 0xe5940008
    DCD 0xe2800001
    DCD 0xe5840008
    DCD 0xe28dd030
    DCD 0xe3a00021
    DCD 0xe8bd8070
    DCD 0xe28d0004
    DCD 0xeb0046d7
    DCD 0xe5d40040
    DCD 0xe3500001
    DCD 0x13a00001
    DCD 0x05cd6000
    DCD 0x15cd0000
    DCD 0xe1d401bc
    DCD 0xe28d6014
    DCD 0xe1cd00b4
    DCD 0xe1d401be
    DCD 0xe1cd00b6
    DCD 0xe5940020
    DCD 0xe58d0008
    DCD 0xe5940024
    DCD 0xe58d000c
    DCD 0xe5940028
    DCD 0xe58d0010
    DCD 0xe284002c
    DCD 0xe890000f
    DCD 0xe886000f
    DCD 0xe594003c
    DCD 0xe58d0024
    DCD 0xe5950024
    DCD 0xe1d411be
    DCD 0xe5900058
    DCD 0xe1c011bc
    DCD 0xe5950024
    DCD 0xe5900058
    DCD 0xebff9ae5
    DCD 0xe5956020
    DCD 0xe1a00006
    DCD 0xeb01b15f
    DCD 0xe1a01000
    DCD 0xe3a000a4
    DCD 0xebf5bb10
    DCD 0xe1b05000
    DCD 0xe320f000
    DCD 0x0a000004
    DCD 0xe1a00006
    DCD 0xeb01b157
    DCD 0xe1a01000
    DCD 0xe1a00005
    DCD 0xeb00171b
    DCD 0xe1a05000
    DCD 0xe1a01000
    DCD 0xe1a00006
    DCD 0xeb01b164
    DCD 0xe5dd2000
    DCD 0xe28de014
    DCD 0xe1a01005
    DCD 0xe5c5207c
    DCD 0xe1dd20b4
    DCD 0xe2850080
    DCD 0xe1c528b0
    DCD 0xe1dd20b6
    DCD 0xe1c528b2
    DCD 0xe59d3008
    DCD 0xe5853084
    DCD 0xe59d300c
    DCD 0xe5853088
    DCD 0xe59d3010
    DCD 0xe585308c
    DCD 0xe89e102c
    DCD 0xe280e010
    DCD 0xe88e102c
    DCD 0xe59d2024
    DCD 0xe5802020
    DCD 0xe5940000
    DCD 0xe590201c
    DCD 0xe1a00004
    DCD 0xe12fff32
    DCD 0xe5940008
    DCD 0xe2800001
    DCD 0xe5840008
    DCD 0xe28dd030
    DCD 0xe3a00000
    DCD 0xe8bd8070
    DCD 0xe5910028
    DCD 0xeb01af66
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xeb013429
    DCD 0xe28dd030
    DCD 0xe3a00001
    DCD 0xe8bd8070
}
}
