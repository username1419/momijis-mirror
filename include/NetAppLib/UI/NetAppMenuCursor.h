#ifndef MOMIJIS_NETAPPLIB_UI_NETAPPMENUCURSOR_H
#define MOMIJIS_NETAPPLIB_UI_NETAPPMENUCURSOR_H

#include <nn/types.h>

// NetAppLib::UI::NetAppMenuCursor (RTTI index 2063, typeinfo 0x00627f20), 0x18 bytes.
// vtables: 0x0064dec0
class ApplicationWorkBase;
class G2DUtil;

namespace NetAppLib
{
namespace UI
{
class NetAppMenuCursor
{
public:
    virtual ~NetAppMenuCursor();                 // +0x00 0x00474408 _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev
    void Update(void);                           // 0x002f0b84
    void Draw(u8);                               // 0x00474238
    void Create(G2DUtil * param_1, u32 param_2, u32 param_3, s32 param_4); // 0x0047426c
    void Destroy(void);                          // 0x00474298
    void CanDestroy(void);                       // 0x004c7440

private:
    // vptr at +0x0
    ApplicationWorkBase * m_unk4;                // 0x4
    u8 m_unk8[0xc];                              // 0x8
    void * m_unk14;                              // 0x14
};

typedef char __size_check_NetAppMenuCursor[(sizeof(NetAppMenuCursor) == 0x18) ? 1 : -1];
}
}

#endif // MOMIJIS_NETAPPLIB_UI_NETAPPMENUCURSOR_H
