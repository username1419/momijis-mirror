// Field::EventGimmickEncount::EventGimmickEncountNormalUpdate::vfunc_4
// @ 0x0039e688 (536-byte retail span, 0x0039e688..0x0039e8a0).
//
// Runs the normal gimmick encount: builds the wild-battle parameter from the
// update owner, loads the encount effect with the two heaps it is handed,
// starts it and then advances the state at +0x14 until the effect reports that
// the battle is over. Returns 1 from the state that ends the wait.
//
// Image symbol: _ZN5Field19EventGimmickEncount31EventGimmickEncountNormalUpdate7vfunc_4Ev
//
// Lane: asm. The body builds a 1364-byte stack frame whose contents are reached
// only by fixed offsets (sp+8, sp+48, sp+152, sp+1352, sp+1356) around a
// 144-element array constructed by `__aeabi_vec_ctor_nocookie_nodtor`; that
// block is a caller-side parameter type no header in the tree describes.

#include <Field/EventGimmickEncount.h>

extern "C"
{
// C++ equivalent: switch on m_state14; the first state fills the encount
// parameter and starts the effect, the others wait for it to report back.
__asm void _ZN5Field19EventGimmickEncount31EventGimmickEncountNormalUpdate7vfunc_4Ev()
{
    IMPORT func_003a5808
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_004baa50
    IMPORT func_00155250
    IMPORT func_003a5814
    IMPORT func_003a5b70
    IMPORT func_003a601c
    IMPORT func_003a62c8
    IMPORT func_003a640c
    IMPORT func_003a5fb8
    IMPORT func_003a61e4
    IMPORT func_0010f514
    IMPORT func_0010f864
    push	{r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov	r4, r0
    sub	sp, sp, #1024
    sub	sp, sp, #340
    mov	r5, #0
    ldr	r0, [r0, #20]
    cmp	r0, #6
    ldrcc	pc, [pc, r0, lsl #2]
    b L_0039e874
    DCD 0x0039e6c4
    DCD 0x0039e798
    DCD 0x0039e7e4
    DCD 0x0039e818
    DCD 0x0039e83c
    DCD 0x0039e860
    ldr	r0, [r4, #4]
    ldr	r0, [r0, #36]
    ldr	r6, [r0, #216]
    mov	r0, r6
    bl func_003a5808
    mov	fp, r0
    ldr	r0, [r4, #4]
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #216]
    add	r0, r0, #16
    mov	r7, r0
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r8, r0
    mov	r0, #9
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	sl, r0
    ldr	r1, [pc, #396]
    add	r9, sp, #8
    mov	r3, #4
    mov	r2, #144
    add	r0, sp, #152
    blx __aeabi_vec_ctor_nocookie_nodtor
    mov	r0, r7
    nop
    bl func_004baa50
    mov	r1, r0
    mov	r0, r9
    bl func_00155250
    mov	r1, sl
    mov	r0, r6
    bl func_003a5814
    ldr	r0, [sp, #48]
    add	r2, sp, #1024
    add	r2, r2, #328
    strb	r0, [sp, #1352]
    mov	r1, r8
    mov	r0, fp
    str	r5, [sp, #1356]
    bl func_003a5b70
    mov	r1, #1
    mov	r0, fp
    bl func_003a601c
    mvn	r0, #1
    str	r0, [sp]
    mov	r3, #2
    mov	r2, #8
    mov	r1, #1
    mov	r0, fp
    bl func_003a62c8
    nop
    nop
    b L_0039e7d4
    ldr	r0, [r4, #4]
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #216]
    bl func_003a5808
    mov	r5, r0
    mov	r1, #1
    bl func_003a640c
    cmp	r0, #0
    nop
    beq L_0039e88c
    mov	r0, r5
    ldrsb	r0, [r0, #28]
    cmp	r0, #0
    movne	r0, r5
    blne func_003a5fb8
L_0039e7d4
    ldr	r0, [r4, #20]
    add	r0, r0, #1
    str	r0, [r4, #20]
    b L_0039e88c
    ldr	r0, [r4, #4]
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #216]
    bl func_003a5808
    mov	r5, r0
    nop
    bl func_003a61e4
    mov	r1, #0
    mov	r0, r5
    bl func_003a601c
    nop
    nop
    b L_0039e7d4
    ldr	r1, [r4, #4]
    ldr	r0, [r4, #8]
    ldr	r2, [r1, #48]
    ldr	r1, [r0, #108]
    ldr	r0, [r2, #124]
    bl func_0010f514
    nop
    nop
    b L_0039e7d4
    ldr	r1, [r4, #4]
    ldr	r0, [r4, #8]
    ldr	r2, [r1, #48]
    ldr	r1, [r0, #108]
    ldr	r0, [r2, #124]
    bl func_0010f864
    nop
    nop
    b L_0039e7d4
    str	r5, [r4, #20]
    add	sp, sp, #1024
    add	sp, sp, #340
    mov	r0, #1
    pop	{r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_0039e874
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
    str	r5, [r4, #20]
L_0039e88c
    add	sp, sp, #1024
    add	sp, sp, #340
    mov	r0, #0
    pop	{r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0015ae64
}
}
