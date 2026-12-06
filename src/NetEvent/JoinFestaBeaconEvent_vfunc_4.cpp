// NetEvent::JoinFestaBeacon::JoinFestaBeaconEvent vtable slot +0x10: vfunc_4
//
// Retail span 0x00436734 (660 bytes).

extern "C"
{
__asm void _ZN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT func_004b78e4
    IMPORT func_004bf090
    IMPORT func_004c7924
    IMPORT func_004bef20
    IMPORT func_004c52ac
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    IMPORT func_0048411c
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    IMPORT func_00484fe4
    IMPORT func_0043cc3c
    IMPORT func_004befa0
    IMPORT func_004842b4
    IMPORT func_0043b890
    IMPORT func_004843f4
    IMPORT func_003e856c
    IMPORT func_003e8a44
    IMPORT func_003e934c
    IMPORT func_003e3660
    IMPORT func_003e3738
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r8, r1
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    mov r9, r0
    ldr r0, [r5, #44]
    mov r7, #3
    cmp r0, #0
    beq L_00436770
    cmp r0, #1
    cmpne r0, #2
    beq L_0043692c
    cmp r0, #3
    beq L_00436970
    b L_004369bc
L_00436770
    ldr r1, [r5, #32]
    ldr r0, [r8, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_004369bc
    ldr r6, [pc, #564]
    ldr r0, [r6]
    ldrb r0, [r0, #1]
    cmp r0, #0
    beq L_004367b0
    mov r0, r5
    bl func_004bf090
    cmp r0, #0
    nop
    beq L_004367b8
L_004367b0
    str r7, [r5, #44]
    b L_004369bc
L_004367b8
    ldr r1, [r6]
    mov r4, #1
    ldr r0, [r1, #4]
    cmp r0, #0
    beq L_0043686c
    cmp r0, #1
    mov r2, #0
    mov sl, #2
    strbeq r2, [r5, #40]
    beq L_00436800
    cmp r0, #2
    strbeq r4, [r5, #40]
    beq L_00436800
    cmp r0, #3
    strbeq r7, [r5, #40]
    beq L_00436800
    cmp r0, #4
    strbeq sl, [r5, #40]
L_00436800
    ldr r0, [r1, #12]
    cmp r0, #0
    beq L_004368bc
    str r2, [r5, #36]
    ldr r0, [r1, #16]
    bl func_004c7924
    mov r6, r0
    mov r7, r1
    mov r4, #0
L_00436824
    mov r1, r4
    mov r0, r9
    bl func_004bef20
    cmp r0, #0
    nop
    beq L_004368d0
    mov r1, r4
    mov r0, r9
    bl func_004bef20
    nop
    nop
    bl func_004c52ac
    eor r0, r0, r6
    eor r1, r1, r7
    orrs r0, r0, r1
    bne L_004368d0
    str r4, [r5, #36]
    b L_004368dc
L_0043686c
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    nop
    nop
    add r0, r0, #8
    nop
    nop
    bl func_0048411c
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    mov r1, #0
    nop
    bl func_00484fe4
    mov r0, r8
    nop
    bl func_0043cc3c
    str r4, [r5, #44]
    nop
    b L_004369bc
L_004368bc
    mov r0, r9
    bl func_004befa0
    str r0, [r5, #36]
    nop
    b L_004368dc
L_004368d0
    add r4, r4, #1
    cmp r4, #4
    bcc L_00436824
L_004368dc
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    nop
    nop
    add r0, r0, #8
    ldrb r1, [r5, #40]
    nop
    bl func_004842b4
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    mov r1, #0
    nop
    bl func_00484fe4
    add r1, r5, #36
    mov r0, r8
    bl func_0043b890
    str sl, [r5, #44]
    nop
    b L_004369bc
L_0043692c
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    mov r4, r0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    mov r6, r0
    mov r0, r4
    add r0, r0, #8
    nop
    nop
    bl func_004843f4
    mov r1, #0
    mov r0, r6
    bl func_00484fe4
    mov r0, #0
    str r7, [r5, #44]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_00436970
    mov r1, #0
    mov r0, r9
    bl func_003e856c
    mov r0, r9
    nop
    bl func_003e8a44
    cmp r0, #0
    nop
    beq L_004369bc
    mov r0, r9
    bl func_003e934c
    nop
    nop
    bl func_003e3660
    cmp r0, #2
    nop
    blne func_003e3738
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_004369bc
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    dcd 0x006914b4
}
}
