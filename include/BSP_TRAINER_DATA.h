#ifndef MOMIJIS_BSP_TRAINER_DATA_H
#define MOMIJIS_BSP_TRAINER_DATA_H

#include <nn/types.h>

// BSP_TRAINER_DATA (Ghidra struct //BSP_TRAINER_DATA), 0x2c bytes, not polymorphic.
class SERIALIZE_DATA;
class StrBuf;

class BSP_TRAINER_DATA
{
public:
    void Deserialize(SERIALIZE_DATA * param_1);  // 0x00161724
    void GetTrTypePlural(void);                  // 0x00490f8c
    void Serialize(SERIALIZE_DATA * param_1);    // 0x00490f98

private:
    u8 m_unk0[0x8];                              // 0x0
    u8 m_unk8[0x4];                              // 0x8
    u8 m_unkc[0x1];    // SERIALIZE_DATA
    u8 m_unkd;                                   // 0xd
    u8 m_unke[0x1];    // SERIALIZE_DATA
    u8 m_unkf[0x11];                             // 0xf
    StrBuf * m_unk20;                            // 0x20
    StrBuf * m_unk24;                            // 0x24
    void * m_unk28;                              // 0x28
};

typedef char __size_check_BSP_TRAINER_DATA[(sizeof(BSP_TRAINER_DATA) == 0x2c) ? 1 : -1];

#endif // MOMIJIS_BSP_TRAINER_DATA_H
