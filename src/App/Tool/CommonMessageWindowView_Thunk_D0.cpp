// App::Tool::CommonMessageWindowView deleting destructor (non-virtual thunk to
// the IEventHandler sub-object) @ 0x004c947c (retail span 0x004c947c..0x004c94d0,
// 84 bytes).
// Frees the shared message window view through its +0x80 sub-object: it rewrites
// both vptrs of the enclosing object, runs the two listener destructors, the
// string buffer destructor and the app::ui::UIView base destructor, then frees
// the storage.
//
// Image symbol: _ZThn128_N3App4Tool23CommonMessageWindowViewD0Ev
//
// Lane: non-virtual thunk of a deleting destructor. The body stores the vptr
// literals 0x00645ae8 and 0x00645ae8+0x64 - which C++ cannot express, it always
// references `_ZTV<Class> + 8` - and walks an explicit destructor chain with
// `sub r0, r0, #92; mov r0, r0`. Neither the adjustor entry point nor the
// interworking `mov r0, r0` barrier comes out of a C++ definition.
extern "C"
{
__asm void _ZThn128_N3App4Tool23CommonMessageWindowViewD0Ev()
{
    IMPORT func_002ee650
    IMPORT func_002eec24
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT func_003d3cfc
    ldr r1, [pc, #72]
    push {r4, lr}
    sub r4, r0, #128
    add r2, r1, #100
    str r1, [r4]
    mov r0, r4
    str r2, [r4, #128]
    bl func_002eec24
    mov r0, r4
    bl func_002ee650
    add r0, r4, #248
    bl func_003d3cfc
    sub r0, r0, #16
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #92
    mov r0, r0
    sub r0, r0, #140
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645ae8
}
}
