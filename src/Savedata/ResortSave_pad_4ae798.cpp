// pml::pokepara::CoreParam::Serialize_Core second entry @ 0x004ae798 (4-byte
// retail span, 0x004ae798..0x004ae79c).
//
// The save writers reach the record serialiser through this address as well as
// through its own 0x004ae79c. The body stores the record into the serialiser's
// +0xc word and tail-branches to Serialize_Core at 0x00322f38, so the pad only
// forwards the serialiser and the record.
//
// Image symbol: func_004ae798
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into 0x004ae79c; armcc lowers the C++ tail
// call to a bare `b`, so the section is 4 bytes like the span but its single word
// is a branch rather than the pad (notes/source_style.md §9).

#include <nn/types.h>

#include <pml/pokepara/CoreParam.h>

// Thunk at 0x004ae79c: loads the serialiser's +0xc word and branches to
// Serialize_Core (0x00322f38), so the record travels in r1 untouched.
extern "C" void func_004ae79c(pml::pokepara::CoreParam* pSerialiser, void* pRecord);

// Forwards the serialiser and the record to the thunk at 0x004ae79c.
extern "C" void func_004ae798(pml::pokepara::CoreParam* pSerialiser, void* pRecord)
{
    func_004ae79c(pSerialiser, pRecord);
}
