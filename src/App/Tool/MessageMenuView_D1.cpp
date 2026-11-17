// App::Tool::MessageMenuView::~MessageMenuView @ 0x002d43e8 (retail span
// 0x002d43e8..0x002d446c, 132 bytes).
// The complete-object destructor of the message menu view: it rewrites the vptrs
// of the object and of its two listener sub-objects at +0x80 and +0x84, detaches
// and releases the two child views at +0x94 and +0x98, and tail-calls the
// app::ui::UIView base destructor.
//
// Image symbol: _ZN3App4Tool15MessageMenuViewD1Ev
//
// Lane: destructor. Retail stores the vptr literals 0x00645998, 0x00645998+0x68
// and 0x00645998+0x74, which C++ cannot express (it references `_ZTV<Class> + 8`
// for each base), and a C++ `~MessageMenuView()` emits the D0/D1/D2 trio, each
// with its own scatter pin.
extern "C"
{
__asm void _ZN3App4Tool15MessageMenuViewD1Ev()
{
    IMPORT func_002ee5a8
    IMPORT _ZN3app2ui6UIViewD1Ev
    ldr r2, [pc, #120]
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    add r5, r4, #128
    add r1, r2, #104
    add r3, r2, #116
    str r2, [r4]
    stm r5, {r1, r3}
    cmp r0, #0
    blne func_002ee5a8
    ldr r0, [r4, #148]
    cmp r0, #0
    blne func_002ee5a8
    ldr r0, [r4, #152]
    mov r5, #0
    cmp r0, #0
    beq L_002d4440
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #152]
L_002d4440
    ldr r0, [r4, #148]
    cmp r0, #0
    beq L_002d445c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #148]
L_002d445c
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN3app2ui6UIViewD1Ev
    DCD 0x00645998
}
}
