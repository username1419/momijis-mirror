// NetEvent::PokeListJoin::PokeListJoinEvent::Update @ 0x00434d4c (744-byte retail
// span, 0x00434d4c..0x00435034).
// Vtable slot 0x10. Drives the poke-list join handshake: creates the list object
// at +0x194 on the first pass, then per frame runs the two-stage sub-state at +0x25
// (0 opens the join request through the manager's +0x14 object, 1 reports the
// joined list back) before the outer state at +0x24 advances. Returns 1 when the
// event is finished.
//
// Image symbol: _ZN8NetEvent12PokeListJoin17PokeListJoinEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin has no parameters, but retail reads r1 as the event manager
// (`mov r6, r1`, then `ldr r7, [r6, #0x14]`, and the manager itself passed to
// 0x004bf518). Naming the parameter would mangle the symbol as `...UpdateEPv`,
// which the scatter pin does not carry.
//
// C++ equivalent:
//   bool NetEvent::PokeListJoin::PokeListJoinEvent::Update(GameSys::GameEventManager* pManager)
//   { ... state machine over +0x24/+0x25 ... }

extern "C"
{
__asm void _ZN8NetEvent12PokeListJoin17PokeListJoinEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0041a7b4
    IMPORT func_00419874
    IMPORT func_004bf090
    IMPORT func_00419a6c
    IMPORT func_002ec69c
    IMPORT func_00362e84
    IMPORT func_002ec390
    IMPORT func_00402b04
    IMPORT func_0010f0f4
    IMPORT func_00402e30
    IMPORT func_0040702c
    IMPORT func_00402e80
    IMPORT func_003e46e0
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_004bf064
    IMPORT func_00419dec
    IMPORT func_00434800
    IMPORT func_004bf518
    IMPORT func_004d1c88
    IMPORT func_00419c90
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldrb r0, [r0, #36]
    mov r8, #4
    mov r7, #2
    cmp r0, #5
    mov r5, #1
    ldrcc pc, [pc, r0, lsl #2]
    b L_00435010
    subeq r4, r3, r8, lsl #27
    strheq r4, [r3], #-216
    strdeq r4, [r3], #-208
    ldrdeq r4, [r3], #-232
    subeq r5, r3, r4
    ldr r1, [r4, #12]
    mov r0, #1056
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_0041a7b4
    str r0, [r4, #404]
    nop
    bl func_00419874
    strb r5, [r4, #36]
    nop
    b L_00434ff8
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne L_00434fa8
    ldr r0, [r4, #404]
    bl func_00419a6c
    cmp r0, #0
    nop
    beq L_00434ff8
    mov r0, #0
    strb r7, [r4, #36]
    strb r0, [r4, #37]
    b L_00434ff8
    ldrb r0, [r4, #37]
    mov r6, r1
    cmp r0, #0
    beq L_00434e0c
    cmp r0, #1
    bne L_00434ecc
    b L_00434e68
L_00434e0c
    ldr r7, [r6, #20]
    mov r0, #108
    ldr r1, [r7, #4]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_002ec69c
    movs r5, r0
    str r7, [r0, #32]
    addne r1, r5, #4
    moveq r1, #0
    mov r0, r7
    bl func_00362e84
    add r1, r4, #280
    str r1, [sp]
    mov r0, r5
    mov r3, #0
    add r2, r4, #40
    mov r1, r6
    bl func_002ec390
    nop
    nop
    b L_00434ecc
L_00434e68
    nop
    bl func_00402b04
    add r1, r4, #280
    nop
    bl func_0010f0f4
    ldr r6, [r6, #32]
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_00434ec0
    mov r5, r0
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, r5
    bl func_0040702c
    ldr r1, [pc, #368]
    str r1, [r0]
L_00434ec0
    mov r1, r0
    mov r0, r6
    bl func_00402e80
L_00434ecc
    mov r0, #3
    strb r0, [r4, #36]
    b L_00434ff8
    mov r6, r1
    ldrb r1, [r4, #409]
    add r0, r4, #256
    cmp r1, #0
    beq L_00434f4c
    bl func_003e46e0
    cmp r0, #0
    nop
    beq L_00434f14
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    nop
    nop
    bl func_004bf064
    cmp r0, #0
    strbne r5, [r4, #220]
L_00434f14
    ldr r0, [r4, #404]
    bl func_00419dec
    ldrb r1, [r4, #408]
    cmp r0, r1
    strbeq r5, [r4, #220]
L_00434f28
    mov r0, r4
    bl func_00434800
    mov r0, r6
    nop
    bl func_004bf518
    cmp r0, #0
    nop
    beq L_00434f94
    b L_00434ff8
L_00434f4c
    ldrb r0, [r0, #12]
    cmp r0, #1
    bne L_00434f28
    add r1, r4, #256
    add r1, r1, #18
    mov r0, sp
    bl func_004d1c88
    ldr r0, [r4, #32]
    mov r3, #80
    mov r2, #7
    mov r1, sp
    ldrb r0, [r0, #20]
    strb r0, [sp, #6]
    ldr r0, [r4, #404]
    bl func_00419c90
    cmp r0, #0
    strbne r5, [r4, #409]
    b L_00434f28
L_00434f94
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    beq L_00434fb0
L_00434fa8
    strb r8, [r4, #36]
    b L_00434ff8
L_00434fb0
    ldrb r0, [r4, #37]
    cmp r0, #0
    beq L_00434fc8
    cmp r0, #1
    bne L_00434ff8
    b L_00434fe4
L_00434fc8
    ldrb r0, [r4, #267]
    cmp r0, #7
    bne L_00434fa8
    mov r0, #1
    strb r7, [r4, #36]
    strb r0, [r4, #37]
    b L_00434ff8
L_00434fe4
    ldrb r0, [r4, #374]
    strb r0, [r4, #269]
    mov r0, #0
    strb r0, [r4, #37]
    strb r7, [r4, #36]
L_00434ff8
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
L_00435010
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
    dcd 0x00649eac
}
}
