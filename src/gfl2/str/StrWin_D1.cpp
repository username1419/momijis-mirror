// gfl2::str::StrWin: complete-object destructor; releases the owned object at +8 and frees the
// character buffer at +4
//
// Retail span 0x0035e2f0..0x0035e330 (64 bytes).
extern "C"
{
__asm void _ZN4gfl23str6StrWinD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, [pc, #40]
    cmp r0, #0
    str r1, [r4]
    beq L_0035e318
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0035e318
    ldr r0, [r4, #4]
    cmp r0, #0
    blne _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, pc}
    DCD 0x00649080
}
}
