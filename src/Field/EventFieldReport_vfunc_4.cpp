// Field::EventFieldReport::vfunc_4 @ 0x0039a340 (168-byte retail span,
// 0x0039a340..0x0039a3e8).
//
// State machine that waits for the field report to finish: in the first state
// it polls func_0010f1fc until the report answers 21 (0xa summary, 0x16 kept),
// then runs the pending callback at +0x5c and lets the state at +0x2c count the
// remaining frames before it returns 1.
//
// Image symbol: _ZN5Field16EventFieldReport6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The body interleaves the state switch with DCD-encoded code and
// literal words, and it reads the game manager from r1, which the `Ev` pin
// cannot spell (recorded as repin-needed).

#include <Field/EventFieldReport.h>

extern "C"
{
// C++ equivalent: switch on m_state2c; case 0 polls the report through
// m_pArg24 and case 1 calls m_pCallback5c and counts the frames.
__asm void _ZN5Field16EventFieldReport6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010f1fc
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #44]
    mov	r5, r1
    cmp	r0, #0
    beq L_0039a364
    cmp	r0, #1
    beq L_0039a390
    b L_0039a38c
L_0039a364
    ldr	r0, [r4, #36]
    bl func_0010f1fc
    cmp	r0, #21
    nop
    DCD 0x0a000006
    DCD 0xe5940024
    DCD 0xebf5d39e
    DCD 0xe3500016
    DCD 0xe320f000
    DCD 0x0a000011
L_0039a38c
    mov	r0, #0
L_0039a390
    pop	{r4, r5, r6, pc}
    DCD 0xe594102c
    DCD 0xe594005c
    DCD 0xe2811001
    DCD 0xe3500000
    DCD 0xe584102c
    DCD 0x0a000002
    DCD 0xe5901000
    DCD 0xe5911000
    DCD 0xe12fff31
    DCD 0xe5950030
    DCD 0xe3a01005
    DCD 0xe590007c
    DCD 0xebf5d4e6
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xea000002
    DCD 0xe594002c
    DCD 0xe2800001
    DCD 0xe584002c
    DCD 0xe3a00001
    DCD 0xe8bd8070
}
}
