// App::Tool::CommonMessageWindowView::~CommonMessageWindowView @ 0x002d774c
// (80-byte retail span, 0x002d774c..0x002d779c; vtable slot 0x14).
// Installs both vptrs - 0x00645ae8 for the primary object and 0x00645b4c at
// +0x80 for the IEventHandler sub-object - then releases the view's 2D and
// graphics systems (0x002eec24, 0x002ee650), destroys the WordSet at +0xf8 and
// the StrBuf at +0xe8, and finishes with the app::ui::UIView base destructor.
//
// Image symbol: _ZN3App4Tool23CommonMessageWindowViewD1Ev
//
// C++ equivalent: `~CommonMessageWindowView()` with the two Delete*System calls
// followed by the WordSet, StrBuf and UIView destructors.
//
// Lane: asm. Retail writes both vptr literals where C++ emits
// _ZTVN3App4Tool23CommonMessageWindowViewE, walks the destructor chain by
// re-basing each callee's r0 return (`sub r0,r0,#16`, `#92`, `#140`) instead of
// recomputing `this`, and pads the tail branch into ~UIView with `mov r0, r0`;
// the D0 sibling 0x002d76fc is a region of its own.
extern "C"
{
__asm void _ZN3App4Tool23CommonMessageWindowViewD1Ev()
{
    IMPORT func_002ee650
    IMPORT func_002eec24
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT func_003d3cfc
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #60]
    add r1, r0, #100
    str r0, [r4]
    mov r0, r4
    str r1, [r4, #128]
    bl func_002eec24
    mov r0, r4
    bl func_002ee650
    add r0, r4, #248
    bl func_003d3cfc
    sub r0, r0, #16
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #92
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #140
    b _ZN3app2ui6UIViewD1Ev
    DCD 0x00645ae8
}
}
