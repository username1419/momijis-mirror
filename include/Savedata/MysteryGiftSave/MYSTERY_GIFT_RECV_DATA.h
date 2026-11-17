#ifndef MOMIJIS_SAVEDATA_MYSTERYGIFTSAVE_MYSTERY_GIFT_RECV_DATA_H
#define MOMIJIS_SAVEDATA_MYSTERYGIFTSAVE_MYSTERY_GIFT_RECV_DATA_H

#include <nn/types.h>

// Savedata::MysteryGiftSave::MYSTERY_GIFT_RECV_DATA (Ghidra struct /Savedata/MysteryGiftSave/MYSTERY_GIFT_RECV_DATA), 0x204 bytes, not polymorphic.
namespace Savedata
{
namespace MysteryGiftSave
{
class MYSTERY_GIFT_RECV_DATA
{
public:
    void CRCCheck(u16 * param_1);                // 0x00452714

private:
    u8 m_unk0;                                   // 0x0
    u8 m_unk1;                                   // 0x1
    u8 m_unk2[0x200];                            // 0x2
    u16 m_unk202;                                // 0x202
};

typedef char __size_check_MYSTERY_GIFT_RECV_DATA[(sizeof(MYSTERY_GIFT_RECV_DATA) == 0x204) ? 1 : -1];
}
}

#endif // MOMIJIS_SAVEDATA_MYSTERYGIFTSAVE_MYSTERY_GIFT_RECV_DATA_H
