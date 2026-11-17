#ifndef MOMIJIS_APP_POKELIST_PLATEDRAW_H
#define MOMIJIS_APP_POKELIST_PLATEDRAW_H

#include <nn/types.h>

// App::PokeList::PlateDraw (RTTI index 1067, typeinfo 0x00624d34), 0x2c bytes.
// vtables: 0x00646654
// Ghidra struct extent 0x2a, alignment 4.
class PokeIconAnim;

namespace App
{
namespace PokeList
{
class PlateDraw
{
public:
    virtual ~PlateDraw();                        // +0x00 0x002ecfa0 _ZN3App8PokeList9PlateDrawD1Ev

private:
    // vptr at +0x0
    s32 m_unk4;                        // 0x4
    u8 m_unk8[0x4];
    u32 m_unkc;                        // 0xc
    PokeIconAnim * pokeIconAnim;    // 0x10
    u32 * m_unk14;                     // 0x14
    u32 * m_unk18;                     // 0x18
    u8 m_unk1c[0x4];
    u32 m_unk20;                       // 0x20
    u32 m_unk24;                       // 0x24
    u8 m_unk28[0x2];
    u8 m_unk2a[0x2];                             // 0x2a
};

typedef char __size_check_PlateDraw[(sizeof(PlateDraw) == 0x2c) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_POKELIST_PLATEDRAW_H
