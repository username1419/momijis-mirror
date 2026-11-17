// System::MotionBlur::vfunc_2 @ 0x003f5ccc (retail span 0x003f5ccc..0x003f5d44, 120 bytes).
// Vtable slot +0x08, the per-frame step with `this` as the render path: when the flag byte at
// +0xc1 is set it refreshes the two animation packs, starts the model animation with id 31 when
// the model at +0xe0 has a controller and traverses the scene graph from +0xdc; then it runs the
// inherited SetCamera/SetDrawableNode and updates the DrawManager.
//
// Image symbol: _ZN6System10MotionBlur7vfunc_2Ev
//
// Embedded asm: retail keeps a `nop` interworking pad between the second `mov r0, r4` and the
// next call, and pops the frame before the DrawManager::Update tail branch.

#include <System/MotionBlur.h>

extern "C"
{
// C++ shape: if (m_bEnabledC1) { refresh both packs; if (m_pModelE0->hasController())
// m_pModelE0->vfunc_7(31); traverse from m_pRootDc; } SetCamera; SetDrawableNode;
// DrawManager::Update(m_pDrawManager04);
__asm void _ZN6System10MotionBlur7vfunc_2Ev()
{
    IMPORT func_0032bc20
    IMPORT func_0033cf40
    IMPORT func_0033eb6c
    IMPORT func_0033f098
    IMPORT func_003f543c
    IMPORT func_003f5578
    IMPORT func_004c203c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #193]
    mov r5, r1
    cmp r0, #0
    beq L_003f5d20
    mov r0, r4
    bl func_003f543c
    mov r0, r4
    bl func_003f5578
    ldr r0, [r4, #224]
    bl func_004c203c
    cmp r0, #0
    beq L_003f5d18
    ldr r0, [r4, #224]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    blx r2
L_003f5d18
    ldr r0, [r4, #220]
    bl func_0032bc20
L_003f5d20
    mov r1, r5
    mov r0, r4
    bl func_0033f098
    mov r0, r4
    nop
    bl func_0033eb6c
    ldr r0, [r4, #4]
    pop {r4, r5, r6, lr}
    b func_0033cf40
}
}
