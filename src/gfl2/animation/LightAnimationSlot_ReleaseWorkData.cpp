// gfl2::animation::LightAnimationSlot slot 4: release the 32 light-set animation
// arrays at +0x34.
//
// C++ equivalent:
//   void gfl2::animation::LightAnimationSlot::ReleaseWorkData()
//   {
//     for (u32 i = 0; i < 32; ++i)
//       if (this->pLight[i]) { delete[] this->pLight[i]; this->pLight[i] = 0; }
//   }
//
// Retail span 0x0036d204..0x0036d23c (56 bytes).
extern "C"
{
__asm void _ZN4gfl29animation18LightAnimationSlot15ReleaseWorkDataEv()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, r4
L_0036d214
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #52]
    cmp r0, #0
    beq L_0036d22c
    bl _ZdaPv
    str r7, [r5, #52]
L_0036d22c
    add r4, r4, #1
    cmp r4, #32
    bcc L_0036d214
    pop {r4, r5, r6, r7, r8, pc}
}
}

