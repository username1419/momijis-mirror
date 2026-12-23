// Field::Encount::EncountWork::EncountWork @ 0x003a5a8c (200-byte retail span,
// 0x003a5a8c..0x003a5b54).
// Clears the encounter work: flag word, zone ids, constructs the embedded PokeSet
// and EncountEffect, clears the PokeSet, and zeroes the trailing words. Retail's
// final null-checked cleanup branch is dead (the pointer is set to null just
// before the test) and is omitted here.
//
// Image symbol: _ZN5Field7Encount11EncountWorkC1Ev
//
// Lane: semantic. The dead cleanup branch is omitted and the call/arg schedule
// differs from retail; the section fits the 200-byte span.
#include <Field/Encount/EncountWork.h>

extern "C"
{
    void func_003a8244(void* pThis); // Field::Encount::PokeSet::PokeSet
    void func_003a8104(void* pThis); // Field::Encount::PokeSet::Clear
    void func_003a651c(void* pThis); // Field::Encount::EncountEffect::EncountEffect
}

namespace Field
{
namespace Encount
{
    EncountWork::EncountWork()
    {
        m_unk0 = 0;
        m_unk4[0] = 0;
        m_unk5 &= 0xfc;
        m_unk6 = 1;
        m_unk8 = 0xffff;
        m_unkc = 0;
        func_003a8244(m_pokeSet10);
        m_unk504 = 0;
        func_003a651c(m_encountEffect508);
        m_pUnk544 = NULL;
        func_003a8104(m_pokeSet10);
        m_dwUnk53c = 0;
        m_dwUnk540 = 0;
    }
} // namespace Encount
} // namespace Field
