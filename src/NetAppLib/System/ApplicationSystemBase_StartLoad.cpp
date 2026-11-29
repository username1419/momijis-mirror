// NetAppLib::System::ApplicationSystemBase::StartLoad @ 0x0047b43c
// (retail span 0x0047b43c..0x0047b440, 4 bytes).
//
// Vtable slot +0x2c: the base class has no work of its own here, so the slot
// returns to the caller and leaves whatever the subclass installed as the
// behaviour.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase9StartLoadEv
//
// The header models slot +0x2c as StartLoad; the image pins this empty body
// under the slot spelling, so the class carries a non-virtual declaration for
// the pin (see ApplicationSystemBase.h).
//
// Lane: cpp. The body is the single `bx lr` an empty definition emits.
#include <NetAppLib/System/ApplicationSystemBase.h>

void NetAppLib::System::ApplicationSystemBase::StartLoad()
{
}
