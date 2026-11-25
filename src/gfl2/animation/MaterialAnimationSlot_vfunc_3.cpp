// gfl2::animation::MaterialAnimationSlot::vfunc_3 @ 0x003727bc (retail span
// 0x003727bc..0x00372844, 136 bytes).
// Binds the material records: the model's material count at +0xc0 sizes a pointer
// table allocated on the caller's heap, which is stored at +0x34 with the count at
// +0x38 and every entry cleared. A zero count returns immediately.
//
// Image symbol: _ZN4gfl29animation21MaterialAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE
//
// Lane: asm-regalloc. The null-heap arm is the compiled-out GFL_ASSERT argument
// setup (`cmp r5,#0` followed by five moves and a `mov r0,r0`, no call), and armcc
// re-loads the count for the `lsl r0,r0,#2` size computation instead of keeping it
// in a register the way a single `new (pHeap) T*[count]` expression does.
//
// C++ shape: u32 n = pModel->dwUnkc0; if (!n) return; pMaterial = new (pHeap)
// MaterialAnim*[n]; materialCount = n; for (i < n) pMaterial[i] = NULL;

extern "C"
{
__asm void _ZN4gfl29animation21MaterialAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r5, r1
    ldr r0, [r0, #192]
    cmp r0, #0
    beq L_00372840
    cmp r5, #0
    bne L_003727f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003727f4
    ldr r0, [r4, #36]
    mov r1, r5
    ldr r0, [r0, #192]
    lsl r0, r0, #2
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    str r0, [r4, #52]
    ldr r0, [r4, #36]
    ldr r0, [r0, #192]
    str r0, [r4, #56]
    mov r0, #0
    mov r2, r0
    b L_00372830
L_00372824
    ldr r1, [r4, #52]
    str r2, [r1, r0, lsl #2]
    add r0, r0, #1
L_00372830
    ldr r1, [r4, #36]
    ldr r1, [r1, #192]
    cmp r1, r0
    bhi L_00372824
L_00372840
    pop {r4, r5, r6, pc}
}
}

