// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::Update_Thunk @ 0x00470bc4
// (retail span 0x00470bc4..0x00470bcc, 8 bytes).
// Non-virtual thunk of the second base sub-object at +0x8: it rebases `this`
// onto the complete object and then falls into Update at 0x00470bcc, which
// advances the request state machine.
//
// Image symbol: _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence7vfunc_9Ev
//
// Lane: asm. The last word of the span is the `mov r0,r0` that pads the
// fall-through into Update, a function Ghidra never split from this thunk; a
// C++ body returns with `bx lr` and ends the span one word short
// (notes/asm_to_cpp.md, "Un-split neighbouring functions").

extern "C"
{
__asm void _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence7vfunc_9Ev()
{
    sub r0, r0, #8
    mov r0, r0
}
}
