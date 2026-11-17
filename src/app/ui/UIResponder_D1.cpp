// app::ui::UIResponder::~UIResponder, complete-object variant @ 0x002edfac
// (68-byte retail span, 0x002edfac..0x002edff0).
// Releases the responder's intrusive listener list (func_002edd28, the anchor at
// +0x4) and then destroys the app::tool::ButtonManager it owns at +0x10 through
// vtable slot 1, clearing the pointer.
//
// Image symbol: _ZN3app2ui11UIResponderD1Ev
//
// Lane: asm. Retail stores the vptr literal 0x0064667c (the class table at
// 0x00646674 plus 8) where a C++ destructor stores a reference to
// _ZTVN3app2ui11UIResponderE, whose retail bytes sit in the raw data tail with no
// scatter region. The span is also only the complete-object half of the pair: the
// deleting variant is its own function at 0x002edf68.
#include <app/ui/UIResponder.h>

extern "C"
{
__asm void _ZN3app2ui11UIResponderD1Ev()
{
    IMPORT func_002edd28
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064667c
    str r0, [r4]
    mov r0, r4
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
    pop {r4, pc}
}
}
