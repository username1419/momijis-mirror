#ifndef MOMIJIS_FIELD_FIELDSODATEYA_H
#define MOMIJIS_FIELD_FIELDSODATEYA_H

#include <nn/types.h>

// Field::FieldSodateya (Ghidra struct /Field/FieldSodateya), 0x14 bytes, not polymorphic.
class CtrHeapBase;
class Fieldmap;
class Sodateya;
class WordSet;

namespace Field
{
class FieldSodateya
{
public:
    void PokeTakeBack(u8, u8);                   // 0x00393414
    void PokeNameWordset(WordSet * param_1, u8, u8, u8); // 0x0039361c
    void PokeTakeBackMenuWordset(WordSet * param_1, u8, u8, u8); // 0x003936a0
    void EggAdopt(u8);                           // 0x00393770
    void LoveCheck(u8);                          // 0x003939c4
    void PokeBreed(void);                        // 0x00393aa0
    void PokeLeave(u8, u8);                      // 0x0045bb64

private:
    Fieldmap * m_unk0;                           // 0x0
    CtrHeapBase * m_unk4;                        // 0x4
    s32 m_unk8;                                  // 0x8
    s32 m_unkc;                                  // 0xc
    Sodateya * m_unk10;                          // 0x10
};

typedef char __size_check_FieldSodateya[(sizeof(FieldSodateya) == 0x14) ? 1 : -1];
}

#endif // MOMIJIS_FIELD_FIELDSODATEYA_H
