// NetApp::BattleVideo::BattleVideoDeleteRequestSequence::OnDeleteResult_Thunk @ 0x003dc340
// (retail span 0x003dc340..0x003dc348, 8 bytes).
// Non-virtual thunk of the Nex data-store sub-object at +0x18: it rebases
// `this` onto the complete object and then falls into OnDeleteResult at
// 0x003dc348, which clears the record state of every deleted entry.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence20OnDeleteResult_ThunkEPv
//
// Lane: asm. The second word of the span is the `mov r0, r0` that pads the
// fall-through into OnDeleteResult, a function Ghidra never split from this
// thunk; a C++ body returns with `bx lr` and ends the span one word short
// (notes/asm_to_cpp.md, "Un-split neighbouring functions").

#include <NetApp/BattleVideo/BattleVideoDeleteRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequence20OnDeleteResult_ThunkEPv()
{
    sub r0, r0, #24
    mov r0, r0
}
}
