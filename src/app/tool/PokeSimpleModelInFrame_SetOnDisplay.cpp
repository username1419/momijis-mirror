// app::tool::PokeSimpleModelInFrame::vfunc_4 (vtable slot 0x10).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void app::tool::PokeSimpleModelInFrame::Finish(int onDisplay)
//   {
//       bool visible = System::Camera::CModelViewerInFrame::IsModelOnDisplay(&this->modelViewer);
//       app::tool::PokeSimpleModel::Finish(onDisplay);
//       if (this->state == 2 && this->pModel)
//           this->pModel->vfunc_5(visible);          // vtable +0x14
//       this->field_e0 = (char)onDisplay;
//       if (this->pModel && (this->field_c4 == 2 || onDisplay == 0))
//           this->pModel->vfunc_5(...);
//           // retail falls through into the function at 0x003fa544
//   }
//
// Retail span 0x003fa4e8..0x003fa544 (92 bytes).
extern "C"
{
__asm void _ZN3app4tool22PokeSimpleModelInFrame12SetOnDisplayEi()
{
    IMPORT _ZN3app4tool15PokeSimpleModel12SetOnDisplayEi
    IMPORT func_004bf2f8
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    add r0, r0, #76
    bl func_004bf2f8
    mov r6, r0
    mov r1, r5
    mov r0, r4
    bl _ZN3app4tool15PokeSimpleModel12SetOnDisplayEi
    ldrb r0, [r4, #48]
    cmp r0, #2
    bne L_003fa534
    ldr r0, [r4, #72]
    cmp r0, #0
    beq L_003fa534
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, r6
    blx r2
L_003fa534
    mov r1, r5
    add r0, r4, #76
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
