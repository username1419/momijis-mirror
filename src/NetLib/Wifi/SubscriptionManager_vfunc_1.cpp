// NetLib::Wifi::SubscriptionManager slot 0x4 (OnMessage) @ 0x003ed55c (retail span
// 0x003ed55c..0x003ed868, 780 bytes: this slot plus the two UTF-16 record-type names at
// 0x003ed6fc and 0x003ed724 and the un-split neighbour func_003ed744, which the scatter keeps
// inside the same region).
// Merges one subscription record into the manager: a "SubscriptionManager" record is appended
// to the list at +0x18, a "PssPersonalData" record is checked against the personal data
// manager at +0x398, copied into a 0x100-byte name buffer and queued at +0x248, and on a 0xa0
// reply it is appended to the same list and announced to the listener at +0x34c.
//
// Image symbol: _ZN6NetLib4Wifi19SubscriptionManager9OnMessageEPNS1_7MessageE
//
// Embedded asm: the two record-type names are UTF-16 literals inside this function's own span,
// addressed pc-relative with `add r0, pc, #...`, so the DCD block has to stay at the tail.

extern "C"
{
// C++ shape: name-compare the record kind, append its key to the +0x18 list, and for the
// personal-data kind also queue the copied name and notify the +0x34c listener on a 0xa0
// reply. func_003ed744 below is the un-split neighbour, not part of this slot.
__asm void _ZN6NetLib4Wifi19SubscriptionManager9OnMessageEPNS1_7MessageE()
{
    IMPORT func_00100d94
    IMPORT func_00100872
    IMPORT strlen
    IMPORT func_0041dc88
    IMPORT func_0041dcc8
    IMPORT func_0048e278
    IMPORT func_005b6894
    IMPORT func_0040a844
    IMPORT func_002384c0
    IMPORT func_001d1f38
    IMPORT _ZN2nn3nex6StringD1Ev
    IMPORT _ZN2nn3nex13MemoryManager8AllocateEj
    IMPORT func_005a7b60
    IMPORT func_00412598
    IMPORT func_003f0cbc
    IMPORT func_003f07f8
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1398
    cmp     r1, #0
    bxeq    lr
    push    {r4, r5, r6, lr}
    mov     r4, r0
    mov     r5, r1
    add     r6, r1, #0x30
    ldr     r1, [r1, #0x34]
    sub     sp, sp, #0x120
    add     r0, pc, #376
    blx     func_00100d94
    cmp     r0, #0
    beq     L_list_push
    ldr     r1, [r6, #4]
    add     r0, pc, #396
    blx     func_00100d94
    cmp     r0, #0
    bne     L_ret
    ldr     r0, [r4, #0x398]
    add     r6, r5, #0x44
    add     r0, r0, #8
    ldr     r0, [r0, #0x2c]
    ldr     r1, [r5, #0x18]
    cmp     r0, r1
    beq     L_ret
    ldr     r1, [r6, #4]
    mov     r2, #0x100
    mov     r0, sp
    blx     func_00100872
    mov     r0, sp
    bl      strlen
    mov     r6, r0
    bl      func_0041dc88
    cmp     r0, #0x100
    mov     r0, #0
    str     r0, [sp, #0x108]
    bcc     L_lookup
    mov     r3, #0
    mov     r2, r3
    mov     r1, r3
    mov     r0, r3
    mov     r0, r0
L_ret
    add     sp, sp, #0x120
    pop     {r4, r5, r6, pc}
L_list_push
    ldr     r0, [r4, #0x18]
    ldr     r3, [r5, #0x18]
    add     r2, sp, #4
    add     r1, r0, #4
    str     r3, [sp, #4]
    ldm     r1, {r1, ip}
    cmp     r1, ip
    beq     L_push1_end
    add     r2, r1, #4
    cmp     r1, #0
    str     r2, [r0, #4]
    strne   r3, [r1]
    add     sp, sp, #0x120
    pop     {r4, r5, r6, pc}
L_push1_end
    nop
    bl      func_005b6894
    add     sp, sp, #0x120
    pop     {r4, r5, r6, pc}
L_lookup
    mov     r3, r6
    mov     r2, sp
    add     r1, sp, #0x108
    add     r0, r4, #0x248
    bl      func_0041dcc8
    ldr     r0, [sp, #0x108]
    cmp     r0, #0xa0
    bne     L_ret
    ldr     r0, [r5, #0x18]
    mov     r2, #0
    str     r2, [sp, #0x118]
    str     r0, [sp, #0x110]
    str     r2, [sp, #0x11c]
    ldr     r0, [r4, #0x398]
    add     r1, sp, #0x110
    bl      func_0048e278
    cmp     r0, #0
    nop
    bne     L_notify
    ldr     r0, [r4, #0x18]
    ldr     r3, [r5, #0x18]
    add     r2, sp, #0x104
    add     r1, r0, #4
    str     r3, [sp, #0x104]
    ldm     r1, {r1, ip}
    cmp     r1, ip
    beq     L_push2_end
    add     r2, r1, #4
    cmp     r1, #0
    str     r2, [r0, #4]
    strne   r3, [r1]
    b       L_notify
L_push2_end
    nop
    bl      func_005b6894
L_notify
    ldr     r0, [r4, #0x34c]
    cmp     r0, #0
    beq     L_ret
    ldr     r1, [r0]
    ldr     r2, [r1, #4]
    add     r1, r4, #0x248
    blx     r2
    add     sp, sp, #0x120
    pop     {r4, r5, r6, pc}
    // L"SubscriptionManager" (0x3ed6fc)
    DCD 0x00750053
    DCD 0x00730062
    DCD 0x00720063
    DCD 0x00700069
    DCD 0x00690074
    DCD 0x006e006f
    DCD 0x0061004d
    DCD 0x0061006e
    DCD 0x00650067
    DCD 0x00000072
    // L"PssPersonalData" (0x3ed724)
    DCD 0x00730050
    DCD 0x00500073
    DCD 0x00720065
    DCD 0x006f0073
    DCD 0x0061006e
    DCD 0x0044006c
    DCD 0x00740061
    DCD 0x00000061
    // FUN_003ed744 (un-split neighbour inside this slot's span): starts the
    // NAS subscription job and reports a failure through the error manager.
    push    {r4, r5, r6, r7, r8, lr}
    mov     r4, r0
    sub     sp, sp, #0x20
    ldrb    r0, [r0, #9]
    mov     r8, #1
    cmp     r0, #0
    ldrbne  r0, [r4, #0xb]
    cmpne   r0, #0
    strbeq  r8, [r4, #9]
    strbne  r8, [r4, #0x39f]
    bne     L_job_ret
    ldr     r1, [pc, #228]
    mov     r0, #1
    bl      func_0040a844
    mov     r5, r0
    mov     r7, #0
    add     r1, pc, #212
    add     r0, sp, #8
    str     r7, [r4, #0x390]
    bl      func_002384c0
    ldr     ip, [r4, #0x3c]
    mov     r3, r0
    ldr     r2, [r4, #0x3ac]
    mov     r1, r5
    mov     r0, ip
    bl      func_001d1f38
    mov     r6, r0
    add     r0, sp, #8
    bl      _ZN2nn3nex6StringD1Ev
    cmp     r6, #0
    beq     L_job_fail
    mov     r0, #0x14
    str     r5, [r4, #0x390]
    bl      _ZN2nn3nex13MemoryManager8AllocateEj
    cmp     r0, #0
    beq     L_job_ret
    ldr     r1, [pc, #136]
    str     r5, [sp]
    ldrd    r2, [r1, #0x48]
    mov     r1, r4
    bl      func_005a7b60
L_job_ret
    add     sp, sp, #0x20
    pop     {r4, r5, r6, r7, r8, pc}
L_job_fail
    cmp     r5, #0
    beq     L_job_clear
    ldr     r0, [r5]
    ldr     r1, [r0, #4]
    mov     r0, r5
    blx     r1
L_job_clear
    strb    r7, [r4, #9]
    str     r7, [r4, #0x390]
    bl      func_00412598
    mov     r5, r0
    add     r0, sp, #0x10
    bl      func_003f0cbc
    mov     r1, r5
    add     r0, sp, #0x10
    bl      func_003f07f8
    nop
    nop
    bl      _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    add     r1, sp, #0x10
    nop
    bl      func_003f1398
    add     r0, sp, #0x10
    nop
    mov     r0, r0
    strb    r8, [r4, #0x39f]
    add     sp, sp, #0x20
    pop     {r4, r5, r6, r7, r8, pc}
    DCD 0x0000ea60
    DCD 0x00000000
    DCD 0x005cecbc
}
}
