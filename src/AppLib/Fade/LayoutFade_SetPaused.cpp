// AppLib::Fade::LayoutFade::SetPaused @ 0x003d4cac (8-byte retail span,
// 0x003d4cac..0x003d4cb4).
// Vtable slot 0x20: stores the visible flag it is handed into the byte at +0x68,
// the flag slot 0x24 reads back.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade7SetPausedEb (pin record respelled: was
// _ZN6AppLib4Fade10LayoutFade7vfunc_8Ev)
#include <AppLib/Fade/LayoutFade.h>

void AppLib::Fade::LayoutFade::SetPaused(bool a2)
{
    *(u8*)((u8*)this + 0x68) = a2;
}
