#ifndef MOMIJIS_SAVEDATA_MYSTERYGIFTSAVE_SERIAL_DATA_H
#define MOMIJIS_SAVEDATA_MYSTERYGIFTSAVE_SERIAL_DATA_H

#include <nn/types.h>

// Savedata::MysteryGiftSave::SERIAL_DATA (Ghidra struct /Savedata/MysteryGiftSave/SERIAL_DATA), 0x8 bytes, not polymorphic.
namespace Savedata
{
namespace MysteryGiftSave
{
class SERIAL_DATA
{
public:
    void QueryTimeoutPenalty(u8, u8, u8, u8, u8); // 0x00451128
    void UpdateSerialAuthStatus(u8, u8, u8, u8, u8, u8); // 0x0045128c

private:
    u8 m_unk0[0x8];                              // 0x0
};

typedef char __size_check_SERIAL_DATA[(sizeof(SERIAL_DATA) == 0x8) ? 1 : -1];
}
}

#endif // MOMIJIS_SAVEDATA_MYSTERYGIFTSAVE_SERIAL_DATA_H
