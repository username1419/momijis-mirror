// Shared no-op slot of the NetApp::BattleVideo request-sequence base vtable
// (address 0x412448).
//
// Every request-sequence class of the family points its unused base-vtable slots
// at this same 4-byte `bx lr` body, so it is ported exactly once. It is recorded
// under BattleVideoDeleteRequestSequence with the `vfuncB_<slot>` name, because
// the base class itself has no typeinfo/vtable name of its own.
//
// Retail span 0x412448..0x41244c (4 bytes).

#include <NetApp/BattleVideo/BattleVideoDeleteRequestSequence.h>

void NetApp::BattleVideo::BattleVideoDeleteRequestSequence::vfuncB_7()
{
}
