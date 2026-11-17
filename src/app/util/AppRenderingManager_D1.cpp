// app::util::AppRenderingManager::~AppRenderingManager (complete) @ 0x00313610
// (992-byte retail span, 0x00313610..0x003139f0).
//
// Complete-object destructor of the per-frame render manager: it republishes the
// vptr, waits for the in-flight frame (up to 3600 iterations of
// gfl2::thread::ThreadStatic::CurrentSleep(1) while the state byte at +0x4 is
// neither 0 nor 2), then releases everything it registered - three groups of
// three rendering pipe lines at +0xd0, the +0xf4 tail, the three at
// +0x100..+0x108, the 4x2 pairs at +0x118 and the objects at +0x78/+0x84/+0x90.
//
// Image symbol: _ZN3app4util19AppRenderingManagerD1Ev
//
// Lane: two `mov r0, r0` interworking pads (one after the four-register zero
// argument setup of an inlined assert pair, one in the 3600-iteration timeout
// arm), three `nop` words, and the vptr written as the literal 0x00646fdc from
// the raw data tail. The header declares `virtual ~AppRenderingManager()` as
// the class's first virtual, so a C++ definition is its key function and emits
// `_ZTV` (no scatter region) plus the deleting variant at 0x00313600.
extern "C"
{
__asm void _ZN3app4util19AppRenderingManagerD1Ev()
{
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT func_00316210
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r8, r0
    ldr r0, [pc, #972]
    str r0, [r8]
    ldrb r0, [r8, #4]
    cmp r0, #0
    cmpne r0, #2
    beq L_00313644
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00313644
    ldrb r0, [r8, #4]
    mov r9, #0
    cmp r0, #0
    cmpne r0, #2
    beq L_0031387c
L_00313658
    and r0, r0, #255
    cmp r0, #1
    moveq r0, r8
    bleq 0x310690
    ldr r0, [r8, #204]
    cmp r0, #0
    blne 0x316228
    mov r5, #0
L_00313678
    mov r4, #0
    add r6, r8, r5, lsl #2
    ldr r0, [r6, #192]
    cmp r0, #0
    addhi r0, r5, r5, lsl #1
    addhi r7, r8, r0, lsl #2
    bls L_003136d0
L_00313694
    add r0, r7, r4, lsl #2
    ldr r0, [r0, #208]
    cmp r0, #0
    blne 0x33f6b8
    cmp r5, #0
    nop
    bne L_003136c0
    add r0, r8, r4, lsl #2
    ldr r0, [r0, #244]
    cmp r0, #0
    blne 0x33f6b8
L_003136c0
    ldr r0, [r6, #192]
    add r4, r4, #1
    cmp r0, r4
    bhi L_00313694
L_003136d0
    add r5, r5, #1
    cmp r5, #3
    blt L_00313678
    ldr r0, [r8, #256]
    cmp r0, #0
    blne 0x33f6b8
    ldr r0, [r8, #260]
    cmp r0, #0
    blne 0x33f6b8
    ldr r0, [r8, #264]
    cmp r0, #0
    blne 0x33f6b8
    ldrb r0, [r8, #8]
    cmp r0, #2
    cmpne r0, #3
    beq L_0031382c
    cmp r0, #4
    cmpne r0, #5
    beq L_0031382c
    cmp r0, #6
    cmpne r0, #7
    beq L_0031382c
    cmp r0, #9
    cmpne r0, #10
    beq L_0031382c
    cmp r0, #11
    cmpne r0, #12
    beq L_0031382c
    cmp r0, #13
    cmpne r0, #14
    beq L_0031382c
    cmp r0, #16
    cmpne r0, #15
    beq L_0031382c
    cmp r0, #19
    cmpne r0, #20
    beq L_0031382c
    ldrb r0, [r8, #36]
    cmp r0, #2
    cmpne r0, #3
    beq L_0031382c
    cmp r0, #4
    cmpne r0, #5
    beq L_0031382c
    cmp r0, #6
    cmpne r0, #7
    beq L_0031382c
    cmp r0, #9
    cmpne r0, #10
    beq L_0031382c
    cmp r0, #11
    cmpne r0, #12
    beq L_0031382c
    cmp r0, #13
    cmpne r0, #14
    beq L_0031382c
    cmp r0, #16
    cmpne r0, #15
    beq L_0031382c
    cmp r0, #19
    cmpne r0, #20
    beq L_0031382c
    ldrb r0, [r8, #64]
    cmp r0, #2
    cmpne r0, #3
    beq L_0031382c
    cmp r0, #4
    cmpne r0, #5
    beq L_0031382c
    cmp r0, #6
    cmpne r0, #7
    beq L_0031382c
    cmp r0, #9
    cmpne r0, #10
    beq L_0031382c
    cmp r0, #11
    cmpne r0, #12
    beq L_0031382c
    cmp r0, #13
    cmpne r0, #14
    beq L_0031382c
    cmp r0, #16
    cmpne r0, #15
    beq L_0031382c
    cmp r0, #19
    cmpne r0, #20
    bne L_00313838
L_0031382c
    ldrb r0, [r8, #93]
    cmp r0, #0
    blne 0x32badc
L_00313838
    mov r0, #1
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    add r9, r9, #1
    cmp r9, #3600
    bcc L_0031386c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_0031387c
L_0031386c
    ldrb r0, [r8, #4]
    cmp r0, #0
    cmpne r0, #2
    bne L_00313658
L_0031387c
    mov r7, #0
    mov r9, r7
L_00313884
    mov r4, #0
    add r6, r8, r7, lsl #3
L_0031388c
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #280]
    cmp r0, #0
    beq L_003138ac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r5, #280]
L_003138ac
    add r4, r4, #1
    cmp r4, #2
    bcc L_0031388c
    add r7, r7, #1
    cmp r7, #4
    blt L_00313884
    ldr r0, [r8, #264]
    cmp r0, #0
    beq L_003138e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r8, #264]
L_003138e0
    ldr r0, [r8, #260]
    cmp r0, #0
    beq L_003138fc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r8, #260]
L_003138fc
    ldr r0, [r8, #256]
    cmp r0, #0
    beq L_00313918
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r8, #256]
L_00313918
    ldr r0, [r8, #204]
    cmp r0, #0
    movne r7, #0
    beq L_0031397c
L_00313928
    add r0, r7, r7, lsl #1
    mov r4, #0
    add r6, r8, r0, lsl #2
L_00313934
    add r5, r6, r4, lsl #2
    ldr r0, [r8, #204]
    ldr r1, [r5, #208]
    bl func_00316210
    add r4, r4, #1
    cmp r4, #3
    str r9, [r5, #208]
    bcc L_00313934
    add r7, r7, #1
    cmp r7, #4
    blt L_00313928
    ldr r0, [r8, #204]
    cmp r0, #0
    beq L_0031397c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r8, #204]
L_0031397c
    mov r5, #0
L_00313980
    add r4, r8, r5, lsl #2
    ldr r0, [r4, #144]
    cmp r0, #0
    beq L_003139a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #144]
L_003139a0
    ldr r0, [r4, #132]
    cmp r0, #0
    beq L_003139bc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #132]
L_003139bc
    ldr r0, [r4, #120]
    cmp r0, #0
    beq L_003139d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #120]
L_003139d8
    add r5, r5, #1
    cmp r5, #3
    bcc L_00313980
    mov r0, r8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x00646fdc
}
}
