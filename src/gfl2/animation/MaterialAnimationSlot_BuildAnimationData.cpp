// gfl2::animation::MaterialAnimationSlot slot 5: apply the material animation for
// the current frame; forwards to the three per-table updaters
// (0x00372144 texture-SRT, 0x0037301c texture-pattern, 0x00372844 material colour).
//
// C++ equivalent:
//   void gfl2::animation::MaterialAnimationSlot::BuildAnimationData(u32 frame)
//   {
//     if (!this->pRes || !this->pMaterial) return;
//     UpdateTexSrt(frame); UpdateTexPattern(frame); UpdateMatColor(frame);
//   }
//
// Retail span 0x00372fd4..0x0037301c (72 bytes).
extern "C"
{
__asm void _ZN4gfl29animation21MaterialAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT func_00372144
    IMPORT func_00372844
    IMPORT func_0037301c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r5, r1
    cmp r0, #0
    ldrne r0, [r4, #52]
    cmpne r0, #0
    beq L_00373018
    mov r0, r4
    bl func_00372144
    mov r1, r5
    mov r0, r4
    bl func_0037301c
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    b func_00372844
L_00373018
    pop {r4, r5, r6, pc}
}
}

