// gfl2::fs::Result::Result() @ 0x0034a45c (16 bytes): zeroes both status words
// of the result. C++ equivalent: `Result::Result() : m_resultCode(0),
// m_resultContents(0) {}`.
//
// Defined under the raw stub name `_ZN4gfl22fs6ResultC1Ev` on purpose: gfl2::fs's other
// ported callers (DuplicateString, CheckReady, ...) construct a Result by
// calling that symbol, and declaring a real ctor in Result.h would both remove
// it and make their `Result result;` emit a second initialisation.
#include <nn/types.h>

extern "C" __asm void _ZN4gfl22fs6ResultC1Ev(void* pResult)
{
    mov     r1, #0x0
    str     r1, [r0, #0x0]
    str     r1, [r0, #0x4]
    bx      lr
}
