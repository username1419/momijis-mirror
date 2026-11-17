// app::tool::InfoWindowBase::vfunc_26 @ 0x002f5c48 (8-byte retail span,
// 0x002f5c48..0x002f5c50).
// Stores the caller's flag byte into the window's +0x9d state byte. The pinned
// symbol spells the slot as no-argument (`...26Ev`), but retail reads the value
// in r1, so the definition carries the parameter and the pin is repinned.
//
// Image symbol: _ZN3app4tool14InfoWindowBase8vfunc_26Eh
#include <app/tool/InfoWindowBase.h>

void app::tool::InfoWindowBase::vfunc_26(u8 value)
{
    m_bUnk9d = value;
}
