// app::ui::UIResponder deleting destructor (vtable slot 6).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void app::ui::UIResponder::~UIResponder()   // deleting variant
//   {
//     this->vptr = &app::ui::UIResponder_vtbl;   // literal 0x0064667c = vtable+8
//     ReleaseListenerList(this);
//     if (this->buttonManager != NULL)
//     {
//       this->buttonManager->~ButtonManager();
//       this->buttonManager = NULL;
//     }
//     operator delete(this);
//   }
//
// Retail span 0x002edf68..0x002edfac (68 bytes, 4 of them the vptr literal).
extern "C"
{
__asm void _ZN3app2ui11UIResponderD0Ev()
{
    IMPORT func_002edd28
    IMPORT _ZdlPv
    ldr r1, =0x0064667c
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_002edd28
    ldr r0, [r4, #0x10]
    cmp r0, #0
    beq done
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r1, #0
    str r1, [r4, #0x10]
done
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
