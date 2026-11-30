// app::tool::PokeSimpleModelInFrame::IsFinished @ 0x00304de8 (retail span
// 0x00304de8..0x00304e0c, 36 bytes), vtable slot 0x0c. Runs the base
// app::tool::PokeSimpleModel::IsFinished, hands the model viewer at +0x4c a NULL model through
// func_003fa340, and returns the base call's result.
//
// Image symbol: _ZN3app4tool22PokeSimpleModelInFrame10IsFinishedEv
//
// Embedded asm: the base result is parked in a callee-saved register while the viewer at +0x4c
// is reset, and a C++ definition of the override in this TU would emit the class's `_ZTV`,
// which retail keeps in the raw data tail.

extern "C"
{
// C++ shape: pResult = PokeSimpleModel::IsFinished(); SetAndInitModel(&modelViewer, NULL);
//            return pResult;
__asm void _ZN3app4tool22PokeSimpleModelInFrame10IsFinishedEv()
{
    IMPORT _ZN3app4tool15PokeSimpleModel10IsFinishedEv
    IMPORT func_003fa340
    push {r4, r5, r6, lr}
    mov r4, r0
    bl _ZN3app4tool15PokeSimpleModel10IsFinishedEv
    mov r5, r0
    mov r1, #0
    add r0, r4, #76
    bl func_003fa340
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
