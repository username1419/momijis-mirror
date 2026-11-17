// Savedata::Fashion::~Fashion @ 0x004593c8 (retail span 0x004593c8..0x004593cc,
// 4 bytes).
// Complete-object destructor at vtable slot +0x00. The class owns nothing that
// needs releasing, so the body is the ABI return alone.
//
// Image symbol: _ZN8Savedata7FashionD1Ev
//
// The destructor is the class's key function, and one C++ destructor definition
// emits both the D1 and the D0 pin plus _ZTVN8Savedata7FashionE, so the body uses
// the pinned symbol with C linkage.
//
// C++ equivalent:
//   Fashion::~Fashion() {}

#include <Savedata/Fashion.h>

extern "C" void _ZN8Savedata7FashionD1Ev() {}
