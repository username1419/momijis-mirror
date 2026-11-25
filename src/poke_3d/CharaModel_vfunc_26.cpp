// poke_3d::model::CharaModel::vfunc_26 @ 0x00420910 (236-byte retail span,
// 0x00420910..0x004209fc).
// Resets the animation state block at +0xd8..+0x110 and then publishes the "Head"
// joint: it resolves the joint index through the model's resource node, scans that
// node's child list for the entry named "Head" whose type is 4, and stores its
// address at +0xf0. Runs when a character model is bound to a new resource.
//
// Image symbol: _ZN7poke_3d5model10CharaModel19ResetAnimationStateEv
//
// Lane: asm (register allocation). A C++ spelling reproduces the body in the same
// 236-byte span, pool words included, up to the node walk: armcc loads the child
// array into r1 and builds the `i * 0x58` offset in r0, retail does the reverse
// (`ldr r0,[r7,#52]` then the two `add`s in r1). The array-first, hoisted-base and
// subscript spellings all land on the same swapped pair.
//
// C++ shape: zero the state block, `m_headIndex = JointIndexByName(this, "Head")`,
// then walk `pResource->pNodeList` (count +0x24, array +0x34, stride 0x58) and stop
// at the first node whose name compares equal and whose +0x40 word is 4.
extern "C"
{
__asm void _ZN7poke_3d5model10CharaModel19ResetAnimationStateEv()
{
    IMPORT func_00301010
    IMPORT func_004c1b1c
    push	{r4, r5, r6, r7, r8, lr}
    mov	r5, r0
    mov	r0, #0
    mvn	r1, #0
    str	r0, [r5, #216]
    str	r1, [r5, #244]
    strb	r0, [r5, #220]
    strb	r0, [r5, #221]
    strb	r0, [r5, #222]
    strb	r0, [r5, #223]
    strb	r0, [r5, #224]
    strb	r0, [r5, #225]
    str	r0, [r5, #228]
    str	r0, [r5, #232]
    strb	r0, [r5, #236]
    vldr	s0, [pc, #156]
    strb	r0, [r5, #237]
    str	r0, [r5, #240]
    vstr	s0, [r5, #248]
    vstr	s0, [r5, #252]
    vstr	s0, [r5, #256]
    vstr	s0, [r5, #260]
    str	r0, [r5, #264]
    str	r0, [r5, #268]
    str	r0, [r5, #272]
    add	r1, pc, #120
    mov	r0, r5
    bl func_004c1b1c
    cmp	r0, #0
    str	r0, [r5, #244]
    blt |L004209e4|
    ldr	r0, [r5, #4]
    ldr	r7, [r0, #260]
    cmp	r7, #0
    beq |L004209e4|
    ldr	r8, [r7, #36]
    mov	r4, #0
    cmp	r8, #0
    bls |L004209e4|
|L004209ac|
    ldr	r0, [r7, #52]
    add	r1, r4, r4, lsl #1
    add	r1, r1, r4, lsl #3
    add	r6, r0, r1, lsl #3
    add	r1, pc, #48
    mov	r0, r6
    bl func_00301010
    cmp	r0, #0
    ldreq	r0, [r6, #64]
    cmpeq	r0, #4
    beq |L004209e8|
    add	r4, r4, #1
    cmp	r4, r8
    bcc |L004209ac|
|L004209e4|
    pop	{r4, r5, r6, r7, r8, pc}
|L004209e8|
    str	r6, [r5, #240]
    pop	{r4, r5, r6, r7, r8, pc}
    dcd 0x00000000
    dcd 0x64616548
    dcd 0x00000000
}
}
