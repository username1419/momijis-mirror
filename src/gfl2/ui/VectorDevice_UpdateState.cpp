// gfl2::ui::VectorDevice::UpdateState @ 0x004b460c (176-byte retail span,
// 0x004b460c..0x004b46bc).
//
// Device slot 0x10: copies the raw stick vector into the derived state and then
// evaluates the four analog "buttons" (right, up, left, down) at directions 4, 8,
// 1, 2, each one through the shared evaluator at 0x004b44cc with the two
// thresholds the device reads back from its implementer at 0x004b4484.
//
// Image symbol: _ZN4gfl22ui12VectorDevice11UpdateStateEPNS0_17VectorDeviceStateEPfS4_
//
// Lane: asm. Retail reads its three arguments from r1 (output state), r2 (current
// raw sample) and r3 (previous raw sample) while the image pins the slot with no
// parameters (`...UpdateStateEv`, Device's spelling). Declaring them in C++ changes
// the mangled name and breaks the `:gdef:` pin (notes/asm_to_cpp.md "Arity
// pinned as Ev"); the body itself is ordinary code.
//
// C++ equivalent:
//   void VectorDevice::UpdateState(State* pOut, const Sample* pCur, const Sample* pPrev)
//   {
//     pOut->x = pCur->x; pOut->y = pCur->y;
//     f32 a = func_004b4484(this, pCur->x, pCur->y);
//     f32 b = func_004b4484(this, pPrev->x, pPrev->y);
//     func_004b44cc(this, pOut, a, b, 4);
//     func_004b44cc(this, pOut, a, b, 8);
//     func_004b44cc(this, pOut, a, b, 1);
//     func_004b44cc(this, pOut, a, b, 2);
//   }
extern "C"
{
__asm void _ZN4gfl22ui12VectorDevice11UpdateStateEPNS0_17VectorDeviceStateEPfS4_()
{
    IMPORT func_004b4484
    IMPORT func_004b44cc
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r4, r1
    ldr r0, [r2]
    str r0, [r1]
    ldr r0, [r2, #4]
    str r0, [r1, #4]
    mov r0, r5
    vldmia r2, {s0-s1}
    bl func_004b4484
    mov r7, r0
    vldmia r3, {s0-s1}
    mov r0, r5
    bl func_004b4484
    mov r6, r0
    mov r0, #4
    str r0, [sp]
    mov r3, r6
    mov r2, r7
    mov r1, r4
    mov r0, r5
    bl func_004b44cc
    mov r0, #8
    str r0, [sp]
    mov r3, r6
    mov r2, r7
    mov r1, r4
    mov r0, r5
    bl func_004b44cc
    mov r0, #1
    str r0, [sp]
    mov r3, r6
    mov r2, r7
    mov r1, r4
    mov r0, r5
    bl func_004b44cc
    mov r0, #2
    str r0, [sp]
    mov r3, r6
    mov r2, r7
    mov r1, r4
    mov r0, r5
    bl func_004b44cc
    pop {r3, r4, r5, r6, r7, pc}
}
}
