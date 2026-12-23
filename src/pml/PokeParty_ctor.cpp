// pml::PokeParty::PokeParty @ 0x003274ac (136-byte retail span,
// 0x003274ac..0x00327534).
// Clears the serialisation byte and the member count, then allocates six
// 0x10-byte pokepara::PokemonParam members through the six slots of the party.
//
// Image symbol: _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
//
// Lane: semantic. The compiler emits a branch for the operator-new null check
// instead of retail's conditional call path, omits the GFL_ASSERT ghost and
// schedules the constructor arguments differently; the compiled section is 112
// bytes against the 136-byte span.
#include <pml/PokeParty.h>

#include <gfl2/heap/CtrHeapBase.h>
#include <operators.h>

extern "C"
{
    // pml::pokepara::PokemonParam::PokemonParam @ 0x0031ffe8 (raw stub). The
    // member array holds CoreParam pointers; the returned PokemonParam starts
    // with the same base pointer.
    CoreParam* func_0031ffe8(void* pMemory, gfl2::heap::CtrHeapBase* pHeap, u32 monsNo, u16 form, u64 arg4);
}

namespace pml
{
PokeParty::PokeParty(gfl2::heap::CtrHeapBase* pHeap)
{
    m_unk19[0] = 0;
    partySize = 0;

    for (u32 i = 0; i < 6; i++)
    {
        void* pMemory = operator new(0x10, pHeap);
        CoreParam* pMember = NULL;
        if (pMemory != NULL)
        {
            pMember = func_0031ffe8(pMemory, pHeap, 0, 1, 0);
        }
        memberArray[i] = pMember;
    }
}
} // namespace pml
