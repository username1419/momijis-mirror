// Field::EventBattleDll vtable slot 0x10: event state machine: takes the battle-dll parameter struct at +0x18, starts the
// battle and waits for it through the GameEventManager.
// C++ equivalent: void Field::EventBattleDll::Update(void* pManager)

#include <Field/EventBattleDll.h>

extern "C"
{
__asm void _ZN5Field14EventBattleDll6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00367b24
    push	{r4, r5, r6, r7, lr}
    mov	r4, r0
    sub	sp, sp, #12
    ldr	r0, [r0, #24]
    mov	r6, r1
    cmp	r0, #0
    beq L_00395a64
    cmp	r0, #1
    beq L_00395ae4
    cmp	r0, #2
    beq L_00395b14
    cmp	r0, #3
    bne L_00395b08
    b L_00395bb8
L_00395a64
    ldr	r0, [pc, #344]
    ldr	r1, [r0]
    str	r1, [sp, #8]
    ldrd	r0, [r0, #4]
    strd	r0, [sp]
    ldr	r0, [r6, #20]
    ldr	r5, [r0, #4]
    mov	r0, #96
    mov	r1, r5
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    nop
    DCD 0x0a000002
    DCD 0xe3a02a01
    DCD 0xe1a01005
    DCD 0xeb01b1a4
    DCD 0xe5d41030
    DCD 0xe3a03000
    DCD 0xe584001c
    DCD 0xe3510000
    DCD 0x13a02002
    DCD 0x11a0100d
    DCD 0x03a02001
    DCD 0x028d1008
    DCD 0xeb01b148
    DCD 0xe594001c
    DCD 0xe3a01010
    DCD 0xe5900058
    DCD 0xebff4806
    DCD 0xe320f000
    DCD 0xe320f000
    DCD 0xea000005
L_00395ae4
    ldr	r0, [r4, #28]
    ldr	r0, [r0, #88]
    bl func_00367b24
    cmp	r0, #0
    nop
    DCD 0x1a000002
    DCD 0xe5940018
    DCD 0xe2800001
    DCD 0xe5840018
L_00395b08
    add	sp, sp, #12
    mov	r0, #0
    pop	{r4, r5, r6, r7, pc}
L_00395b14
    nop
    DCD 0xebf5bb65
    DCD 0xe5907014
    DCD 0xe2845020
    DCD 0xe3a00050
    DCD 0xe5971004
    DCD 0xebf5be73
    DCD 0xe3500000
    DCD 0x03a05000
    DCD 0x0a000002
    DCD 0xe1a01005
    DCD 0xebf5e6f5
    DCD 0xe1a05000
    DCD 0xe1a01005
    DCD 0xe1a00007
    DCD 0xe585701c
    DCD 0xebff35aa
    DCD 0xe5960014
    DCD 0xe5951014
    DCD 0xe3a07005
    DCD 0xe5900004
    DCD 0xe3510000
    DCD 0x1a000003
    DCD 0xe3a01014
    DCD 0xebf5cb95
    DCD 0xe2851014
    DCD 0xe8810081
    DCD 0xe1a01005
    DCD 0xe5960014
    DCD 0xe5902004
    DCD 0xe594001c
    DCD 0xeb01b0e5
    DCD 0xe594001c
    DCD 0xe3500000
    DCD 0x0a000002
    DCD 0xe5901000
    DCD 0xe5911004
    DCD 0xe12fff31
    DCD 0xe5940018
    DCD 0xe2800001
    DCD 0xe5840018
L_00395bb8
    add	sp, sp, #12
    mov	r0, #1
    pop	{r4, r5, r6, r7, pc}
    DCD 0x005e6f78
}
}
