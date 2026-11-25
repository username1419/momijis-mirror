// Field::MoveModel::FieldMoveModel::vfunc_16 @ 0x003aae80 (retail span
// 0x003aae80..0x003ab814, 2452 bytes).
// Builds the actor's model (vtable slot 0x40): copies the 27-word spawn parameter
// block into +0x50, creates the niji allocator at +0x20 and the CharaModel or
// DressUpModel at +0xF8 through the CharaModelFactory, binds the part models of the
// +0x74..+0xB8 list into the +0x340..+0x3A4 table, applies the material intensity
// adjust, sets the transform, and spawns the move-code action object at +0x498.
//
// Image symbol: _ZN5Field9MoveModel14FieldMoveModel11CreateModelEPN4gfl24heap11CtrHeapBaseEjPvjS6_
//
// Lane: assembly. The span is padding-sensitive: armcc's four-zero-argument assert
// stubs and `mov r0,r0` barriers are hand-placed, several slots are filled with ARM
// nops (`DCD 0xe320f000`), and two calls go through hand-written veneer branch words
// (`DCD 0xebf59100` / `DCD 0xebf590ed`) instead of a named callee. The literal pool
// also carries the joint-name string "_SWpartsSkin" that the row at 0x003ab710
// compares against. No source form reproduces that layout (notes/asm_to_cpp.md).

#include <Field/MoveModel/FieldMoveModel.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldMoveModel11CreateModelEPN4gfl24heap11CtrHeapBaseEjPvjS6_()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00100c48
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_0010f9dc
    IMPORT func_0010f9e4
    IMPORT func_0010f9ec
    IMPORT func_0010f9f4
    IMPORT func_0010f9fc
    IMPORT func_0010fa0c
    IMPORT func_00332fa8
    IMPORT func_0039b444
    IMPORT func_003ae138
    IMPORT func_003b16a8
    IMPORT func_003f715c
    IMPORT func_00420b08
    IMPORT func_00421e0c
    IMPORT func_00423f60
    IMPORT func_00424318
    IMPORT func_00429c50
    IMPORT func_0042a07c
    IMPORT func_0042a1d4
    IMPORT func_004b9498
    IMPORT func_004b97c4
    IMPORT func_004c12b0
    IMPORT func_004c1acc
    IMPORT func_004c1ae8
    IMPORT func_004c1c8c
    IMPORT func_004c239c
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, r2
    mov fp, r3
    vpush {d8-d11}
    sub sp, sp, #12
    ldr r0, [r0, #192]
    ldr r6, [sp, #100]
    vldr s17, [sp, #96]
    cmp r0, #0
    bne L_003ab7f4
    ldr r1, [r6]
    add r7, r4, #92
    add r0, r4, #80
    str r1, [r4, #80]
    ldr r1, [r6, #4]
    str r1, [r4, #84]
    ldr r1, [r6, #8]
    str r1, [r4, #88]
    add r1, r6, #12
    ldm r1, {r1, r2, r3, ip}
    stm r7, {r1, r2, r3, ip}
    ldr r1, [r6, #28]
    str r1, [r4, #108]
    ldr r1, [r6, #32]
    str r1, [r4, #112]
    ldr r1, [r6, #36]
    str r1, [r4, #116]
    ldr r1, [r6, #40]
    str r1, [r0, #40]
    ldr r1, [r6, #44]
    str r1, [r0, #44]
    ldr r1, [r6, #48]
    str r1, [r0, #48]
    ldr r1, [r6, #52]
    str r1, [r0, #52]
    ldr r1, [r6, #56]
    str r1, [r0, #56]
    ldr r1, [r6, #60]
    str r1, [r0, #60]
    ldr r1, [r6, #64]
    str r1, [r0, #64]
    ldr r1, [r6, #68]
    str r1, [r0, #68]
    ldr r1, [r6, #72]
    str r1, [r0, #72]
    ldr r1, [r6, #76]
    str r1, [r0, #76]
    ldr r1, [r6, #80]
    str r1, [r0, #80]
    ldr r1, [r6, #84]
    str r1, [r0, #84]
    ldr r1, [r6, #88]
    str r1, [r0, #88]
    ldr r1, [r6, #92]
    str r1, [r0, #92]
    ldr r1, [r6, #96]
    str r1, [r0, #96]
    ldr r1, [r6, #100]
    str r1, [r0, #100]
    ldr r1, [r6, #104]
    vldr s16, [pc, #928]
    mov sl, #1
    str r1, [r0, #104]
    mvn r0, #0
    str r0, [r4, #256]
    vldr s0, [pc, #912]
    str sl, [r4, #192]
    vstr s16, [r4, #300]
    vstr s0, [r4, #304]
    vstr s16, [r4, #308]
    ldr r1, [sp, #48]
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [sp, #48]
    blne func_003f715c
    mov r9, #0
    add r1, r4, #32
    str r9, [r4, #336]
    stm r1, {r0, r5}
    ldr r0, [r6, #32]
    ldr r1, [sp, #48]
    cmp r0, #0
    beq L_003ab014
    ldr r0, [pc, #840]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    blne func_00421e0c
    mov r3, r0
    str r0, [r4, #248]
    ldr r0, [r6, #28]
    vstr s17, [sp]
    ldr r2, [sp, #48]
    str r0, [sp, #4]
    ldr r1, [r4, #32]
    mov r0, fp
    bl func_00424318
    cmp r0, #0
    bne L_003ab068
    b L_003ab054
L_003ab014
    mov r0, #276
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    DCD 0xe320f000
    blne func_00420b08
    str r0, [r4, #248]
    ldr r1, [r6, #28]
    mov r3, r0
    ldr r2, [sp, #48]
    str r1, [sp]
    ldr r1, [r4, #32]
    mov r0, fp
    bl func_00423f60
    cmp r0, #0
    DCD 0xe320f000
    bne L_003ab068
L_003ab054
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003ab068
    ldr r0, [r4, #240]
    cmp r0, #0
    bne L_003ab0d8
    ldr r0, [r4, #112]
    cmp r0, #0
    ldrne r8, [r4, #248]
    movne r5, #0
    beq L_003ab0c4
L_003ab088
    and r0, r5, #255
    add r0, r0, r0, lsl #3
    add r0, r0, r0, lsl #1
    add r7, r8, r0, lsl #3
    add r0, r7, #276
    bl func_004c239c
    cmp r0, #0
    ldrne r1, [r7, #280]
    ldr r0, [r4, #36]
    moveq r1, #0
    bl func_0010f9dc
    add r5, r5, #1
    cmp r5, #14
    bcc L_003ab088
    b L_003ab0d4
L_003ab0c4
    ldr r0, [r4, #248]
    ldr r1, [r0, #4]
    ldr r0, [r4, #36]
    bl func_0010f9dc
L_003ab0d4
    str sl, [r4, #240]
L_003ab0d8
    ldr r0, [r4, #248]
    ldr r7, [r0, #4]
    cmp r7, #0
    beq L_003ab168
    mov r0, r7
    bl func_00332fa8
    ldr r0, [r7, #192]
    mov r5, #0
    cmp r0, #0
    bls L_003ab168
L_003ab100
    mov r1, #43
    ldr r0, [r7, #232]
    mul r2, r5, r1
    add r0, r0, r2, lsl #4
    ldr r0, [r0, #40]
    ldr r1, [r0, #728]
    ldr r0, [r4, #196]
    ldrb r3, [r1, #32]
    add r0, r0, r3
    cmp r0, #255
    movcs r0, #255
    bcs L_003ab138
    cmp r0, #150
    movhi r0, #150
L_003ab138
    strb r0, [r1, #32]
    ldr r0, [r7, #232]
    add r0, r0, r2, lsl #4
    ldr r0, [r0, #40]
    ldr r0, [r0, #728]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r0, [r7, #192]
    add r5, r5, #1
    cmp r0, r5
    bhi L_003ab100
L_003ab168
    ldr r0, [r4, #248]
    add r1, r4, #80
    bl func_00429c50
    ldr r0, [r4, #248]
    add r1, r4, #92
    bl func_0042a1d4
    ldrd r0, [r4, #248]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #44]
    mov r2, #0
    blx ip
    ldr r0, [r4, #116]
    cmp r0, #0
    beq L_003ab1b4
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #832]
L_003ab1b4
    ldr r0, [r4, #120]
    cmp r0, #0
    beq L_003ab1e4
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #836]
    ldr r0, [r4, #120]
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9ec
    str r0, [r4, #904]
L_003ab1e4
    ldr r0, [r4, #124]
    cmp r0, #0
    beq L_003ab214
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #840]
    ldr r0, [r4, #124]
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9ec
    str r0, [r4, #908]
L_003ab214
    ldr r0, [r4, #128]
    cmp r0, #0
    beq L_003ab230
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #856]
L_003ab230
    ldr r0, [r4, #184]
    cmp r0, #0
    beq L_003ab24c
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #900]
L_003ab24c
    ldr r0, [r4, #132]
    cmp r0, #0
    beq L_003ab268
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #860]
L_003ab268
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_003ab2ac
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #864]
    ldr r0, [r4, #136]
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9ec
    str r0, [r4, #912]
    ldr r0, [r4, #136]
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9ec
    str r0, [r4, #932]
L_003ab2ac
    ldr r0, [r4, #140]
    cmp r0, #0
    beq L_003ab2c8
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #868]
L_003ab2c8
    ldr r0, [r4, #144]
    cmp r0, #0
    beq L_003ab2e4
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #872]
L_003ab2e4
    ldr r0, [r4, #148]
    cmp r0, #0
    beq L_003ab340
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #876]
    ldr r0, [r4, #148]
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9ec
    DCD 0xe320f000
    DCD 0xe320f000
    b L_003ab328
    DCD 0x00000000
    DCD 0x3f800000
    DCD 0x00000ce8
L_003ab328
    str r0, [r4, #916]
    ldr r0, [r4, #148]
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9ec
    str r0, [r4, #920]
L_003ab340
    ldr r0, [r4, #152]
    cmp r0, #0
    beq L_003ab35c
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #880]
L_003ab35c
    ldr r0, [r4, #156]
    cmp r0, #0
    beq L_003ab378
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #844]
L_003ab378
    ldr r0, [r4, #160]
    cmp r0, #0
    beq L_003ab394
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #884]
L_003ab394
    ldr r0, [r4, #164]
    cmp r0, #0
    beq L_003ab3c4
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #888]
    ldr r0, [r4, #164]
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9ec
    str r0, [r4, #924]
L_003ab3c4
    ldr r0, [r4, #168]
    cmp r0, #0
    beq L_003ab3f4
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #892]
    ldr r0, [r4, #168]
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9ec
    str r0, [r4, #928]
L_003ab3f4
    ldr r0, [r4, #172]
    cmp r0, #0
    beq L_003ab410
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #896]
L_003ab410
    ldr r0, [r4, #176]
    cmp r0, #0
    beq L_003ab42c
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #848]
L_003ab42c
    ldr r0, [r4, #180]
    cmp r0, #0
    beq L_003ab448
    ldr r1, [r4, #32]
    ldr r2, [sp, #48]
    bl func_0010f9e4
    str r0, [r4, #852]
L_003ab448
    ldr r0, [r4, #248]
    bl func_004c1acc
    vldmia r0, {s21-s23}
    ldr r0, [r4, #248]
    bl func_004c1c8c
    vldmia r0, {s17-s20}
    mov r5, #0
L_003ab464
    add r1, r4, r5, lsl #2
    ldr r0, [r1, #832]
    cmp r0, #0
    beq L_003ab490
    add r0, r0, #48
    vstmia r0, {s21-s23}
    ldr r0, [r1, #832]
    add r0, r0, #60
    vstmia r0, {s17-s20}
    ldr r0, [r1, #832]
    bl func_0010f9f4
L_003ab490
    add r5, r5, #1
    cmp r5, #18
    blt L_003ab464
    mov r5, #0
L_003ab4a0
    add r1, r4, r5, lsl #2
    ldr r0, [r1, #904]
    cmp r0, #0
    beq L_003ab4c0
    add r0, r0, #48
    vstmia r0, {s21-s23}
    ldr r0, [r1, #904]
    bl func_0010f9f4
L_003ab4c0
    add r5, r5, #1
    cmp r5, #8
    blt L_003ab4a0
    ldr r1, [r4, #108]
    mov r0, fp
    bl func_004c12b0
    ldr r1, [r0]
    add r7, r4, #1024
    str r1, [r4, #208]
    ldrb r1, [r4, #1045]
    cmp r1, #0
    bne L_003ab51c
    ldr r1, [r0]
    cmp r1, #0
    streq sl, [r4, #780]
    beq L_003ab51c
    cmp r1, #1
    ldreq r0, [r0, #8]
    beq L_003ab518
    cmp r1, #2
    ldreq r0, [r0, #4]
    bne L_003ab51c
L_003ab518
    str r0, [r4, #780]
L_003ab51c
    ldr r1, [sp, #48]
    mov r0, #280
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    DCD 0xe320f000
    blne func_003ae138
    str r0, [r4, #764]
    ldr r2, [r0]
    ldr r1, [r4, #248]
    ldr r2, [r2, #32]
    blx r2
    ldr r1, [sp, #48]
    mov r0, #296
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    DCD 0xe320f000
    blne func_003b16a8
    str r0, [r4, #768]
    ldr r1, [r0]
    ldr r2, [r1, #32]
    ldr r1, [r4, #248]
    blx r2
    ldr r0, [r4, #208]
    cmp r0, #0
    beq L_003ab5a0
    cmp r0, #1
    cmpne r0, #2
    beq L_003ab60c
L_003ab58c
    str r9, [r4, #1176]
L_003ab590
    ldr r0, [r4, #208]
    cmp r0, #1
    bne L_003ab758
    b L_003ab668
L_003ab5a0
    ldr r0, [r4, #108]
    cmp r0, #0
    cmpne r0, #1
    bne L_003ab58c
    ldr r1, [sp, #48]
    mov r0, #88
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    DCD 0xe320f000
    blne func_0010f9fc
    mov r5, r0
    str r0, [r4, #1176]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    ldr r0, [r0, #216]
    str r0, [sp]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    add r2, sp, #4
    mov r1, sp
    ldr r0, [r0, #184]
    stm r2, {r0, r4}
    mov r0, r5
    ; bl to the veneer at 0x0010fa04
    DCD 0xebf59100
    DCD 0xe320f000
    DCD 0xe320f000
    b L_003ab590
L_003ab60c
    ldr r1, [sp, #48]
    mov r0, #88
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    DCD 0xe320f000
    blne func_0010fa0c
    mov r5, r0
    str r0, [r4, #1176]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    ldr r0, [r0, #216]
    str r0, [sp]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    add r2, sp, #4
    mov r1, sp
    ldr r0, [r0, #184]
    stm r2, {r0, r4}
    mov r0, r5
    ; bl to the veneer at 0x0010fa14
    DCD 0xebf590ed
    DCD 0xe320f000
    DCD 0xe320f000
    b L_003ab590
L_003ab668
    DCD 0xe320f000
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #44]
    ldrh r5, [r0, #124]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, r5
    ldr r0, [r0, #84]
    bl func_004b9498
    movs r1, r0
    DCD 0xe320f000
    beq L_003ab758
    mov r0, sp
    bl func_0039b444
    mov r0, sp
    DCD 0xe320f000
    bl func_004b97c4
    cmp r0, #0
    DCD 0xe320f000
    bne L_003ab750
    ldr r0, [r6, #28]
    sub r0, r0, #256
    subs r0, r0, #90
    cmpne r0, #1
    beq L_003ab6d8
    cmp r0, #2
    cmpne r0, #3
    bne L_003ab750
L_003ab6d8
    ldr r0, [r4, #248]
    mov r5, #0
    bl func_004c1ae8
    cmp r0, #0
    DCD 0xe320f000
    ble L_003ab750
L_003ab6f0
    ldr r0, [r4, #248]
    add r1, r5, r5, lsl #3
    ldr r0, [r0, #4]
    ldr r0, [r0, #236]
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #8]
    add r0, r0, #44
    add r0, r0, #4
    add r1, pc, #236
    DCD 0xe320f000
    blx func_00100c48
    cmp r0, #0
    DCD 0xe320f000
    beq L_003ab738
    ldr r0, [r4, #248]
    mov r2, #0
    mov r1, r5
    bl func_0042a07c
L_003ab738
    ldr r0, [r4, #248]
    add r5, r5, #1
    bl func_004c1ae8
    cmp r0, r5
    DCD 0xe320f000
    bgt L_003ab6f0
L_003ab750
    mov r0, sp
    mov r0, r0
L_003ab758
    ldr r0, [r4, #188]
    cmp r0, #0
    beq L_003ab7ec
    ldrb r0, [r7, #21]
    cmp r0, #0
    ldrbeq r0, [r7, #20]
    cmpeq r0, #0
    beq L_003ab7ec
    ldrb r0, [r4, #1047]
    cmp r0, #0
    beq L_003ab798
    ldr r0, [r4, #248]
    ldrsb r1, [r7, #22]
    ldr r2, [r0]
    ldr r2, [r2, #20]
    blx r2
L_003ab798
    add r1, r4, #1024
    ldr r0, [r4, #248]
    add r1, r1, #24
    bl func_00429c50
    add r1, r4, #1024
    ldr r0, [r4, #248]
    add r1, r1, #36
    bl func_0042a1d4
    ldr r0, [r4, #360]
    ldr r2, [r4, #476]
    ldr r1, [r0]
    ldr r3, [r1, #32]
    add r1, r4, #364
    blx r3
    str r9, [r4, #476]
    vstr s16, [r7, #100]
    str r9, [r4, #1120]
    str r9, [r4, #1116]
    ldrb r0, [r7, #20]
    cmp r0, #0
    strne sl, [r4, #220]
L_003ab7ec
    strb r9, [r4, #1045]
    strb r9, [r4, #1044]
L_003ab7f4
    add sp, sp, #12
    vpop {d8-d11}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    ; literal pool: the joint name compared at 0x003ab710 (add r1, pc, #0xec)
    DCD 0x7077535f      ; "_SWp"
    DCD 0x73747261      ; "arts"
    DCD 0x6e696b53      ; "Skin"
    DCD 0x00000000      ; NUL -> "_SWpartsSkin"
}
}
