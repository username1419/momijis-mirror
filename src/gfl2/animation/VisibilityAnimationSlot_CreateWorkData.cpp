// gfl2::animation::VisibilityAnimationSlot slot 3: allocate the visibility record
// pointer table (model+0xcc entries) at +0x34 and default-construct it.
//
// C++ equivalent:
//   void gfl2::animation::VisibilityAnimationSlot::CreateWorkData(Heap *pHeap)
//   {
//     u32 n = this->pModel->visibilityCount;
//     if (n) this->pVisibility = new (pHeap) VisibilityAnim*[n];
//   }
//
// Retail span 0x0037344c..0x003734c0 (116 bytes).
extern "C"
{
__asm void _ZN4gfl29animation23VisibilityAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r5, r1
    ldr r0, [r0, #204]
    cmp r0, #0
    beq L_003734b8
    cmp r5, #0
    bne L_00373484
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00373484
    ldr r0, [r4, #36]
    mov r1, r5
    ldr r6, [r0, #204]
    lsl r0, r6, #2
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_003734b4
    ldr r1, [pc, #16]
    mov r3, r6
    mov r2, #4
    blx __aeabi_vec_ctor_nocookie_nodtor
L_003734b4
    str r0, [r4, #52]
L_003734b8
    pop {r4, r5, r6, pc}
    DCD 0x0036aba0
}
}

