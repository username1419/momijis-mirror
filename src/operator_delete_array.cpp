// operator delete[] @ 0x00360380 (4-byte retail span, 0x00360380..0x00360384).
// The compiler's `delete[]` entry point. The only word in the span is armcc's
// interworking pad `mov r0, r0` (0xe1a00000); control then falls through into
// the deallocation body, which code_bin_functions.csv records as a separate
// function from 0x00360384 (FUN_00360384, 176 bytes: it returns for a null
// pointer, frees the block on the heap recorded at p-0x20 and decrements that
// heap's reference count).
//
// Image symbol: _ZdaPv
//
// Lane: asm. No C++ form fills the span: the operator is emitted by the
// compiler where the source writes `delete[] p` and is never written out
// itself, an empty body compiles to `bx lr` (0xe12fff1e), and no statement
// emits the interworking pad or falls through into the next function's body
// instead of branching to it. The teardown that follows the pad is
// FUN_00360384's, not this function's.
#include <nn/types.h>

extern "C" __asm void _ZdaPv()
{
    mov r0, r0
}
