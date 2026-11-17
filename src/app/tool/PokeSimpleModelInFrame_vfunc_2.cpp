// app::tool::PokeSimpleModelInFrame::vfunc_2 @ 0x003fa324 (retail span
// 0x003fa324..0x003fa340, 28 bytes).
// Model-creation slot: it runs the inherited app::tool::PokeSimpleModel slot 2,
// then re-points the embedded model viewer at +0x4c and passes NULL into the
// in-frame setter.
//
// Image symbol: _ZN3app4tool22PokeSimpleModelInFrame7vfunc_2Ev
//
// Lane: asm. The body has no return: it ends in `mov r0, r0` and falls through
// into the function at 0x003fa340, so the retail span is closed by the next
// function's prologue. A C++ body always ends in a branch back to its caller,
// which cannot fill this span.
//
// C++ shape:
//   PokeSimpleModel::vfunc_2();
//   CModelViewerInFrame::SetAndInitModel(&this->modelViewer, NULL);   // falls through
extern "C"
{
__asm void _ZN3app4tool22PokeSimpleModelInFrame7vfunc_2Ev()
{
    IMPORT _ZN3app4tool15PokeSimpleModel7vfunc_2Ev
    push {r4, lr}
    mov r4, r0
    bl _ZN3app4tool15PokeSimpleModel7vfunc_2Ev
    add r0, r4, #76
    pop {r4, lr}
    mov r1, #0
    mov r0, r0
}
}
