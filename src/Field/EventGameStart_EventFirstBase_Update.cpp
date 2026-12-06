// Field::EventGameStart::EventFirstBase::Update @ 0x003961e4 (retail span
// 0x003961e4..0x00396524, 832 bytes).
//
// Startup state machine of the shared opening event, driven by the 32-bit step
// word at +0x8 (inside the class's m_unk4 block). Each case fills the 0x30-byte
// stack frame with its request, works through the object kept at +0x18, and only
// the case that completes a step writes the step word back incremented by one.
// The event being driven arrives in r1; the tail returns 0, 0x21 or 1 per case.
//
// Image symbol: _ZN5Field14EventGameStart14EventFirstBase6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The dispatch is `ldrcc pc, [pc, r0, lsl #2]` over a table of absolute
// code addresses (0x0039621c, 0x003962dc, 0x003963b0, ...) written into the body
// as `DCD` words, and no C++ switch places its table there. The pinned symbol also
// declares no parameter while the body reads r1 as the event.
//
// C++ equivalent:
//   bool Field::EventGameStart::EventFirstBase::Update(void* pGameEvent)
//   {
//       switch (dwState8)               // +0x8, cases 0..5, larger values fall through to the default
//       {
//       // one case per startup step: the request built on the frame, the work
//       // object at +0x18 driven, and the finishing case storing dwState8 + 1
//       }
//   }

#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart14EventFirstBase6UpdateEPN7GameSys14AppInit_UnkownE()
{
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #8]
    sub	sp, sp, #48
    mov	r5, r1
    cmp	r0, #5
    mov	r6, #0
    ldrcc	pc, [pc, r0, lsl #2]
    DCD 0xea0000bb
    DCD 0x0039621c
    DCD 0x003962dc
    DCD 0x003963b0
    DCD 0x003963dc
    DCD 0x00396504
    DCD 0xe5941018
    DCD 0xe3a00098
    DCD 0xebf5bcb5
    DCD 0xe3500000
    DCD 0x03a06000
    DCD 0x0a000001
    DCD 0xebfff45b
    DCD 0xe1a06000
    DCD 0xe1a00005
    DCD 0xe5856030
    DCD 0xeb04a4b9
    DCD 0xe1a01000
    DCD 0xe1a00006
    DCD 0xebfff35c
    DCD 0xe5950034
    DCD 0xe320f000
    DCD 0xebffe172
    DCD 0xe5950024
    DCD 0xe5942018
    DCD 0xe1a01005
    DCD 0xe5900058
    DCD 0xebff9a58
    DCD 0xe5950024
    DCD 0xe5942018
    DCD 0xe1a01005
    DCD 0xe590005c
    DCD 0xebfffb6e
    DCD 0xe5950024
    DCD 0xe5942018
    DCD 0xe1a01005
    DCD 0xe59000f0
    DCD 0xeb026b47
    DCD 0xe5941018
    DCD 0xe3a00078
    DCD 0xebf5bc95
    DCD 0xe3500000
    DCD 0x03a06000
    DCD 0x0a000001
    DCD 0xebf5e51a
    DCD 0xe1a06000
    DCD 0xe5950024
    DCD 0xe5941018
    DCD 0xe59020cc
    DCD 0xe1a00006
    DCD 0xebf5e516
    DCD 0xe5950024
    DCD 0xe58060f4
    DCD 0xea000039
    DCD 0xe5950024
    DCD 0xe5900058
    DCD 0xebff9b6c
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a000080
    DCD 0xe5950034
    DCD 0xebffe04f
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a00007b
    DCD 0xe5950024
    DCD 0xe1a01005
    DCD 0xe590005c
    DCD 0xebfffc09
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a000074
    DCD 0xe5950024
    DCD 0xe1a01005
    DCD 0xe59000f0
    DCD 0xeb026b71
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a00006d
    DCD 0xe28d0004
    DCD 0xeb004812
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
    DCD 0xe1a0100d
    DCD 0xe594003c
    DCD 0xe5cd6029
    DCD 0xe5cd602a
    DCD 0xe58d0024
    DCD 0xe2840040
    DCD 0xebfffa31
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xea000004
    DCD 0xe2840040
    DCD 0xebfffa46
    DCD 0xe3500000
    DCD 0xe320f000
    DCD 0x0a00004c
    DCD 0xe5940008
    DCD 0xe2800001
    DCD 0xe5840008
    DCD 0xe28dd030
    DCD 0xe3a00021
    DCD 0xe8bd8070
    DCD 0xe28d0004
    DCD 0xeb0047eb
    DCD 0xe5cd6000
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
    DCD 0xe5950024
    DCD 0xe1d411be
    DCD 0xe5900058
    DCD 0xe1c011bc
    DCD 0xe5950024
    DCD 0xe5900058
    DCD 0xebff9bfd
    DCD 0xe5956020
    DCD 0xe1a00006
    DCD 0xeb01b277
    DCD 0xe1a01000
    DCD 0xe3a000a4
    DCD 0xebf5bc28
    DCD 0xe1b05000
    DCD 0xe320f000
    DCD 0x0a000004
    DCD 0xe1a00006
    DCD 0xeb01b26f
    DCD 0xe1a01000
    DCD 0xe1a00005
    DCD 0xeb001833
    DCD 0xe1a05000
    DCD 0xe1a01000
    DCD 0xe1a00006
    DCD 0xeb01b27c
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
    DCD 0xeb01b07e
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xeb013541
    DCD 0xe28dd030
    DCD 0xe3a00001
    DCD 0xe8bd8070
}
}
