// App::PokeList::PokeListFrame::vfunc_8 @ 0x002e6004 (412-byte retail span,
// 0x002e6004..0x002e61a0).
// Vtable slot 0x20, the frame's construction update: it allocates and initialises
// the item-effect at +0x6c, the app::util::AppCamera at +0x70 (then sets its view
// and ortho matrices and publishes it to the rendering manager), and the draw
// object at +0x68, which it hands the frame's arguments and rebases the event
// source into.
//
// Image symbol: _ZN3App8PokeList13PokeListFrame11CreateDrawsEv
//
// Lane: asm, register allocation. Each of the three allocations is followed by
// retail's inlined zeroed-argument GFL_ASSERT block (`mov r3,#0; mov r2,r3;
// mov r1,r3; mov r0,r3; mov r0,r0`) when the allocation fails, and the camera
// constants are an inline float pool (`0x42a00000`, `0x447a0000`, `0x3c23d70a`,
// `0x43700000`, `0x3faaaaab`) that a source form parks in .constdata; armcc
// neither emits the barrier nor keeps those words in the section.
//
// C++ shape:
//   pEffect = new (pHeap) Tool::ItemEffect(pFrame->p24, pFrame->p28, 1);
//   pEffect->Initialize(true);
//   pCamera = new (pHeap) app::util::AppCamera();
//   pCamera->SetViewMatrix(v); pCamera->SetOrthoProjectionMatrix(...);
//   pRendering->SetEffectAppCamera(1, pCamera, 0);
//   pDraw = new (pHeap) PokeListDraw(...); pDraw->pListener88 = &pFrame->listener;
//   pDraw->Setup(...); pFrame->pDraw48 = pDraw; return pDraw->Init(...);
#include <App/PokeList/PokeListFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList13PokeListFrame11CreateDrawsEv()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002ce12c
    IMPORT func_002cd5d4
    IMPORT func_0031967c
    IMPORT func_00319300
    IMPORT func_003195a8
    IMPORT func_0031034c
    IMPORT func_002e544c
    IMPORT func_002e84f4
    IMPORT func_002e94dc
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    sub sp, sp, #24
    ldr r1, [r0, #8]
    mov r0, #68
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_002e6038
    add r1, r4, #36
    mov r3, #1
    ldm r1, {r1, r2}
    bl func_002ce12c
L_002e6038
    cmp r0, #0
    str r0, [r4, #108]
    bne L_002e6058
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e6058
    ldr r0, [r4, #108]
    mov r1, #1
    bl func_002cd5d4
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #120
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_0031967c
    cmp r0, #0
    str r0, [r4, #112]
    bne L_002e60a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e60a0
    vldr s0, [pc, #224]
    vldr s1, [pc, #224]
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vstr s0, [sp]
    add r0, sp, #4
    add r2, sp, #12
    vstmia r0, {s0-s1}
    mov r1, sp
    ldr r0, [r4, #112]
    bl func_00319300
    ldr r0, [r4, #112]
    mov r1, #1
    vldr s3, [pc, #176]
    vldr s2, [pc, #176]
    vldr s1, [pc, #176]
    vldr s0, [pc, #176]
    bl func_003195a8
    ldr r0, [r4, #40]
    ldr r2, [r4, #112]
    mov r3, #0
    mov r1, #1
    bl func_0031034c
    ldr r0, [r4, #36]
    ldr r1, [r0, #8]
    mov r0, #276
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e612c
    add r1, r4, #36
    ldr r3, [r4, #108]
    ldm r1, {r1, r2}
    bl func_002e544c
L_002e612c
    cmp r0, #0
    str r0, [r4, #104]
    bne L_002e614c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e614c
    ldr r0, [r4, #104]
    add r1, r4, #24
    str r1, [r0, #136]
    ldr r0, [r4, #68]
    str r0, [sp]
    ldr r0, [r4, #104]
    ldr r1, [r4, #44]
    ldr r2, [r4, #92]
    ldr r3, [r4, #64]
    bl func_002e84f4
    ldr r1, [r4, #104]
    add sp, sp, #24
    mov r0, r4
    pop {r4, lr}
    b func_002e94dc
    DCD 0x00000000
    DCD 0x42a00000
    DCD 0x447a0000
    DCD 0x3c23d70a
    DCD 0x43700000
    DCD 0x3faaaaab
}
}
