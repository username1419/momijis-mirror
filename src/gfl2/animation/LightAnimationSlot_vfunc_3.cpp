// gfl2::animation::LightAnimationSlot::vfunc_3 @ 0x0036d23c (retail span
// 0x0036d23c..0x0036d2b0, 116 bytes).
// Binds all 32 light animation sets: for each set index the model returns the set,
// and when its track count at +0x9c is non-zero, count * 0x348 bytes are allocated
// on the caller's heap, default-constructed and stored at +0x34 + index * 4.
//
// Image symbol: _ZN4gfl29animation18LightAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE
//
// Lane: asm-regalloc. The array is a placement `operator new[]` plus
// __aeabi_vec_ctor_nocookie_nodtor over the element constructor at 0x00368af0,
// which needs an element type this tree does not model, so neither the helper call
// nor the `mov r0,#840` / `mul r0,r6,r0` register pairing can be reproduced.
//
// C++ shape: for (i = 0; i < 32; i++) { u32 n = GetLightSet(pModel, i)->dwUnk9c;
// if (n) pLight[i] = new (pHeap) LightAnim[n]; }

extern "C"
{
__asm void _ZN4gfl29animation18LightAnimationSlot14CreateWorkDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT func_0032dcd4
    IMPORT _ZnajPN4gfl24heap11CtrHeapBaseE
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    mov r4, #0
L_0036d24c
    ldr r0, [r5, #40]
    mov r1, r4
    bl func_0032dcd4
    cmp r0, #0
    ldrne r6, [r0, #156]
    cmpne r6, #0
    beq L_0036d29c
    mov r0, #840
    mov r1, r7
    mul r0, r6, r0
    bl _ZnajPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0036d294
    ldr r1, [pc, #32]
    mov r3, r6
    mov r2, #840
    blx __aeabi_vec_ctor_nocookie_nodtor
L_0036d294
    add r1, r5, r4, lsl #2
    str r0, [r1, #52]
L_0036d29c
    add r4, r4, #1
    cmp r4, #32
    bcc L_0036d24c
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00368af0
}
}

