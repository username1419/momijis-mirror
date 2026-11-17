// app::tool::LytTexData deleting destructor (vtable slot 1).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void app::tool::LytTexData::~LytTexData()   // deleting variant
//   {
//     this->vptr = &app::tool::LytTexData_vtbl;   // literal 0x00646774
//     if (this->field_0x20) { GflHeapFreeMemoryBlock(this->field_0x20, NULL); this->field_0x20 = 0; }
//     this->field_0x30 = 0;
//     this->field_0x4 = 0;
//     if (this->ownsTexture == 1) { nw::lyt::DeleteTexture(&this->textureInfo); this->ownsTexture = 0; }
//     operator delete(this);
//   }
//
// Retail span 0x002f0378..0x002f03d0 (88 bytes, 4 of them the vptr literal).
extern "C"
{
__asm void _ZN3app4tool10LytTexDataD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0029fa04
    IMPORT _ZdlPv
    ldr r1, =0x00646774
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #0x20]
    mov r5, #0
    cmp r0, #0
    beq L_2f03a0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #0x20]
L_2f03a0
    str r5, [r4, #0x30]
    strb r5, [r4, #4]
    ldrb r0, [r4, #0x1c]
    cmp r0, #1
    bne L_2f03c0
    add r0, r4, #8
    bl func_0029fa04
    strb r5, [r4, #0x1c]
L_2f03c0
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
