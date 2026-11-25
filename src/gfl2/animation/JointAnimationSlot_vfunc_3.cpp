// gfl2::animation::JointAnimationSlot::vfunc_3 @ 0x0036bb74 (retail span
// 0x0036bb74..0x0036bc10, 156 bytes).
// Binds the joint animations: the model's joint count (from +0x13c when set,
// otherwise the value at +0xd0) sizes count * 0x330 bytes on the caller's heap,
// which are default-constructed as one array and stored at +0x34.
//
// Image symbol: _ZN4gfl29animation18JointAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE
//
// Lane: asm-regalloc. On top of the sibling slots' element-type blocker, the
// null-heap arm is the compiled-out GFL_ASSERT argument setup (five moves, no call)
// and the count helper func_004b011c is called twice, once per use of the count; the
// array itself goes through __aeabi_vec_ctor_nocookie_nodtor with the element
// constructor at 0x00368ab4, which no source form reaches without that type.
//
// C++ shape: u32 n = GetJointCount(pModel); if (n) pJoint = new (pHeap) JointAnim[n];

extern "C"
{
__asm void _ZN4gfl29animation18JointAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_004b011c
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r6, r1
    ldr r1, [r0, #316]
    cmp r1, #0
    ldreq r0, [r0, #208]
    movne r0, r1
    blne func_004b011c
    cmp r0, #0
    beq L_0036bc08
    cmp r6, #0
    bne L_0036bbbc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0036bbbc
    ldr r0, [r4, #36]
    ldr r1, [r0, #316]
    cmp r1, #0
    ldreq r0, [r0, #208]
    movne r0, r1
    blne func_004b011c
    mov r1, #816
    mov r5, r0
    mul r0, r0, r1
    mov r1, r6
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0036bc04
    ldr r1, [pc, #16]
    mov r3, r5
    mov r2, #816
    blx __aeabi_vec_ctor_nocookie_nodtor
L_0036bc04
    str r0, [r4, #52]
L_0036bc08
    pop {r4, r5, r6, pc}
    DCD 0x00368ab4
}
}

