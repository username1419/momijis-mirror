// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence slot
// +0x0x20 (vfunc_8): fail the sequence (state 4).
//
// Retail span 0x004709a0 (12 bytes).
extern "C"
{
__asm void _ZN9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence13ReportFailureEv()
{
    mov r1, #4
    str r1, [r0, #0x1c]
    bx lr
}
}
