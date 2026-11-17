// gfl2::devicecamera::Y2RBuffer::~Y2RBuffer @ 0x0032a580 (24-byte retail span,
// 0x0032a580..0x0032a598; the last word is the vptr pool literal).
// Deleting destructor of the Y2R colour-conversion buffer: it sets the +0x0c
// index to -1, restores the class vptr 0x00647434 and frees the object with
// operator delete.
//
// Image symbol: _ZN4gfl212devicecamera9Y2RBufferD0Ev
//
// Embedded asm: destructor slot. Retail stores a fixed vptr pool literal (no
// `_ZTV` region exists) and frees with a `b _ZdlPv` tail call
// (notes/asm_to_cpp.md).
//
// The complete-object destructor at 0x0032a598 is not ported in this tree: its
// code_bin_functions.csv row claims a span that swallows the un-split function
// that follows it at 0x0032a5b0.
#include <gfl2/devicecamera/Y2RBuffer.h>

extern "C"
{
// C++ shape: set the index at +0x0c to -1, store the vptr 0x00647434, then
// operator delete(this).
__asm void _ZN4gfl212devicecamera9Y2RBufferD0Ev()
{
    IMPORT _ZdlPv
    ldr r2, [pc, #12]
    mvn r1, #0
    str r1, [r0, #12]
    str r2, [r0]
    b _ZdlPv
    DCD 0x00647434
}
}
