// App::Tool::CommonMessageWindowView::~CommonMessageWindowView @ 0x004c94d0 (retail span
// 0x004c94d0..0x004c9520, 80 bytes: code plus the literal pool word at 0x004c951c), non-virtual
// thunk for the IEventHandler sub-object at +0x80.
// Restores the primary vptr and the +0x80 secondary vptr, runs the destructor chain on the members at
// +0xf8, +0xe8 (a gfl2::str::StrBuf) and +0x8c, then tail-calls app::ui::UIView::~UIView.
//
// Image symbol: _ZThn128_N3App4Tool23CommonMessageWindowViewD1Ev
//
// Embedded asm: pointer adjustor thunk; both vptrs are fixed pool literals and the chain walks `this`
// down from +0xf8 to 0 with `sub` instructions, which C++ spells as base and member calls.
//
// C++ shape: same destructor body as the primary form, entered with `this - 0x80`.

extern "C"
{
__asm void _ZThn128_N3App4Tool23CommonMessageWindowViewD1Ev()
{
    IMPORT func_002ee650
    IMPORT func_002eec24
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT func_003d3cfc
    ldr r1, [pc, #68]
    sub r0, r0, #128
    push {r4, lr}
    add r2, r1, #100
    str r1, [r0]
    mov r4, r0
    str r2, [r0, #128]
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
