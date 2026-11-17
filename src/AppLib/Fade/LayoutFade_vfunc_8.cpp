// AppLib::Fade::LayoutFade::vfunc_8 @ 0x003d4cac (8-byte retail span,
// 0x003d4cac..0x003d4cb4).
// Vtable slot 0x20: stores the visible flag it is handed into the byte at +0x68,
// the flag slot 0x24 reads back.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade7vfunc_8Eb (pin record respelled: was
// _ZN6AppLib4Fade10LayoutFade7vfunc_8Ev)
#include <AppLib/Fade/LayoutFade.h>

void AppLib::Fade::LayoutFade::vfunc_8(bool a2)
{
    *(u8*)((u8*)this + 0x68) = a2;
}
