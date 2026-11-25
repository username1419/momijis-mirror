// app group icon data destructor entry @ 0x002fdc48 (4-byte retail span,
// 0x002fdc48..0x002fdc4c).
//
// Second entry to the AppCommonGrpIconData destructor at 0x002fdc4c, which stores
// the class vptr and releases its base subobject. Ghidra files the body under
// ~AppToolBaseGrpFont; the two names are the same 16-byte subobject.
//
// Image symbol: func_002fdc48
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into 0x002fdc4c; armcc lowers the C++ tail
// call to a bare `b`, so the section is 4 bytes like the span but its single word
// is a branch rather than the pad (notes/source_style.md §9).

#include <nn/types.h>

// Destructor body at 0x002fdc4c; reads only `this`.
extern "C" void func_002fdc4c(void* pThis);

// Forwards `this` to the destructor body.
extern "C" void func_002fdc48(void* pThis)
{
    func_002fdc4c(pThis);
}
