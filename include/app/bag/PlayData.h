#ifndef MOMIJIS_APP_BAG_PLAYDATA_H
#define MOMIJIS_APP_BAG_PLAYDATA_H

#include <nn/types.h>

// app::bag::PlayData (typeinfo 0x0062559c, vtable 0x006466fc), 0x28 bytes.
namespace app
{
namespace bag
{
class PlayData
{
public:
    PlayData(); // 0x002ef044
    virtual ~PlayData();

private:
    struct UnkPair
    {
        u16 m_nUnk0; // 0x0
        u16 m_nUnk2; // 0x2
    };

    UnkPair aUnk04[8]; // 0x04..0x23, zeroed by the constructor
    u32 dwUnk24;       // 0x24, set to 1 by the constructor
};

typedef char __size_check_PlayData[(sizeof(PlayData) == 0x28) ? 1 : -1];
} // namespace bag
} // namespace app

#endif // MOMIJIS_APP_BAG_PLAYDATA_H
