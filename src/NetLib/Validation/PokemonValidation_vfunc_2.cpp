// NetLib::Validation::PokemonValidation::vfunc_2 @ 0x003e2a20 (32-byte retail
// span, 0x003e2a20..0x003e2a40).
// Forwards the validation result to the listener registered at +0x13e0 through
// vtable slot 0x0c, when a listener is registered.
//
// Image symbol: _ZN6NetLib10Validation17PokemonValidation7vfunc_2Ev
//
// The listener has no class in include/NetLib/Validation, so its slot is called
// through a view struct. Declaring a listener class with virtuals here makes
// armcc emit the typeinfo vtable and a .constdata block, neither of which the
// link can place.
#include <NetLib/Validation/PokemonValidation.h>

namespace
{
typedef void (*ListenerVfunc)(void* pListener);

// The object at +0x13e0; only its vtable word is read.
struct ListenerView
{
    ListenerVfunc* m_pVtbl; // 0x00
};

// NetLib::Validation::PokemonValidation, only the state this slot reads.
struct PokemonValidationView
{
    u8 m_unk00[0x13e0];            // 0x00
    ListenerView* m_pListener13e0; // 0x13e0
};
} // namespace

void NetLib::Validation::PokemonValidation::vfunc_2()
{
    PokemonValidationView* pView = (PokemonValidationView*)this;

    if (pView->m_pListener13e0 != NULL)
    {
        pView->m_pListener13e0->m_pVtbl[3](pView->m_pListener13e0);
    }
}
