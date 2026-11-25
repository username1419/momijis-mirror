// gfl2::fs::ver6::ArcFileAccessor base destructor entry @ 0x0034a310 (4-byte
// retail span, 0x0034a310..0x0034a314).
//
// The accessor's base destructor is reached through this address; its body at
// 0x0034a314 is a bare `bx lr`, so both addresses behave as a no-op destructor and
// the derived destructors tail-call one or the other.
//
// Image symbol: func_0034a310
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into the empty body at 0x0034a314. armcc
// lowers the C++ tail call to a bare `b`, so the section is 4 bytes like the span
// but its single word is a branch rather than the pad (notes/source_style.md §9).

#include <nn/types.h>

// Empty destructor body @ 0x0034a314.
extern "C" void func_0034a314(void);

// Forwards to the empty body; `this` is dead, as retail keeps it.
extern "C" void func_0034a310(void)
{
    func_0034a314();
}
