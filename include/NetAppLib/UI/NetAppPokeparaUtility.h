#ifndef MOMIJIS_NETAPPLIB_UI_NETAPPPOKEPARAUTILITY_H
#define MOMIJIS_NETAPPLIB_UI_NETAPPPOKEPARAUTILITY_H

#include <nn/types.h>

// NetAppLib::UI::NetAppPokeparaUtility (RTTI index 2067, typeinfo 0x00627f44), 0xc bytes.
// vtables: 0x0064df78
class PokeIconToolEx;

namespace NetAppLib
{
namespace UI
{
class NetAppPokeparaUtility
{
public:
    virtual void vfunc_0(void);                  // +0x00 0x00475824 _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_0Ev
    virtual void vfunc_1(void);                  // +0x04 0x00475764 _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_1Ev
    void OnUpdate(void);                         // 0x004756cc

private:
    // vptr at +0x0
    u8 m_unk4[0x4];                              // 0x4
    PokeIconToolEx * m_unk8;                     // 0x8
};

typedef char __size_check_NetAppPokeparaUtility[(sizeof(NetAppPokeparaUtility) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_NETAPPLIB_UI_NETAPPPOKEPARAUTILITY_H
