// gfl2::animation::CameraAnimationSlot::vfunc_3 @ 0x0036fafc (retail span
// 0x0036fafc..0x0036fb44, 72 bytes).
// Binds the camera animation: when the model's camera track count at +0x21c is
// non-zero it allocates count * 0x2fc bytes on the caller's heap, default-
// constructs that many records and stores the array at +0x34.
//
// Image symbol: _ZN4gfl29animation19CameraAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE
//
// Lane: asm-regalloc. The array is a placement `operator new[]` plus
// __aeabi_vec_ctor_nocookie_nodtor over the element constructor at 0x00369004; the
// element type is not modelled in this tree, so no `new (pHeap) T[count]` spelling
// reaches that helper, and the multiply pairing of `mov r0,#764` / `mul r0,r5,r0`
// is armcc's own.
//
// C++ shape: u32 n = pModel->dwUnk21c; if (n) pCamera = new (pHeap) CameraAnim[n];

extern "C"
{
__asm void _ZN4gfl29animation19CameraAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r5, [r0, #540]
    cmp r5, #0
    beq L_0036fb3c
    mov r0, #764
    mul r0, r5, r0
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_0036fb38
    ldr r1, [pc, #16]
    mov r3, r5
    mov r2, #764
    blx __aeabi_vec_ctor_nocookie_nodtor
L_0036fb38
    str r0, [r4, #52]
L_0036fb3c
    pop {r4, r5, r6, pc}
    DCD 0x00369004
}
}

