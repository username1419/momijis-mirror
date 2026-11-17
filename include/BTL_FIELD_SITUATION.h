#ifndef MOMIJIS_BTL_FIELD_SITUATION_H
#define MOMIJIS_BTL_FIELD_SITUATION_H

#include <nn/types.h>

// BTL_FIELD_SITUATION (Ghidra struct //BTL_FIELD_SITUATION), 0x22 bytes, not polymorphic.
// Ghidra struct extent 0x21, alignment 2.
class BTL_FIELD_SITUATION
{
public:

private:
    u8 m_unk0[0xf];                              // 0x0
    u8 alolaHours;    // 0xf
    u16 alolaMinutes;    // 0x10
    u8 m_unk12[0xf];                             // 0x12
    u8 m_unk21[0x1];                             // 0x21
};

typedef char __size_check_BTL_FIELD_SITUATION[(sizeof(BTL_FIELD_SITUATION) == 0x22) ? 1 : -1];

#endif // MOMIJIS_BTL_FIELD_SITUATION_H
