// gfl2::animation::FogAnimationSlot slot 3: allocate four 0x1cc-byte animation
// objects (six 0x4c-byte parts each) and store them at +0x34..+0x40.
//
// C++ equivalent:
//   void gfl2::animation::FogAnimationSlot::CreateWorkData(gfl2::heap::CtrHeapBase *pHeap)
//   {
//     for (u32 i = 0; i < 4; i++) {
//       void *p = operator new(0x1cc, pHeap);
//       if (p) { *(u32 *)p = 0; __aeabi_vec_ctor_nocookie_nodtor((char *)p + 4, &ctor, 0x4c, 6); }
//       this->pAnims[i] = p;
//     }
//   }
//
// Retail span 0x00369100..0x00369160 (96 bytes).
extern "C"
{
__asm void _ZN4gfl29animation16FogAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r5, r0
    mov r6, r1
    mov r7, r4
L_00369114
    mov r1, r6
    mov r0, #460
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_00369144
    ldr r1, [pc, #40]
    mov r3, #6
    mov r2, #76
    str r7, [r0], #4
    blx __aeabi_vec_ctor_nocookie_nodtor
    sub r0, r0, #4
L_00369144
    add r1, r5, r4, lsl #2
    add r4, r4, #1
    cmp r4, #4
    str r0, [r1, #52]
    bcc L_00369114
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00368994
}
}
