// PokeTool::PokemonSort::FilterAllById @ 0x00440234 (256-byte retail span, 0x00440234..0x00440334).
// Collects the entries the box/list view can show: for every key 0..808 it asks
// the index source at +0x14 for each entry's key and, when they match, runs the
// entry through the 16 registered predicates at +0x101c. Entries every predicate
// accepts are appended to the index list at +0x18 and counted at +0x1018.
//
// Image symbol: _ZN8PokeTool11PokemonSort7FilterAllByIdEv
//
// The loops keep retail's shapes: the keys and the predicate index are signed
// and the entry loop tests the count against the index (count > index), which is
// what fixes the conditional-code choice of retail's blt at +0xb4, bhi at +0xec
// and bls at +0xf8.
#include <PokeTool/PokemonSort.h>

void PokeTool::PokemonSort::FilterAllById()
{
    s32 nKey = 0;

    m_nResultCount1018 = 0;
    do
    {
        u32 index = 0;
        u32 count = m_pSource14->vfunc_5();

        while (count > index)
        {
            if (m_pSource14->vfunc_0(index) == nKey)
            {
                bool bMatch = true;
                s32 nFilter = 0;

                do
                {
                    if (m_aFilters101c[nFilter] != NULL)
                        bMatch = (this->*m_aFilters101c[nFilter])(index) & bMatch;
                    nFilter++;
                } while (nFilter < 16);

                if (bMatch)
                    m_aResult18[m_nResultCount1018++] = index;
            }

            index++;
            count = m_pSource14->vfunc_5();
        }
        nKey++;
    } while (nKey <= 808); // retail's literal: 809 keys are walked
}
