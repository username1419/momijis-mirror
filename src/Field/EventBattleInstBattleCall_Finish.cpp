// Field::EventBattleInstBattleCall::Finish @ 0x003a2400 (76-byte retail span, 0x003a2400..0x003a244c).
// Releases the two helper objects the instant-battle event built, but only for
// an event whose owner description is of type 2; every other type keeps them
// for the next battle.
//
// Image symbol: _ZN5Field25EventBattleInstBattleCall7FinishEv

#include <Field/EventBattleInstBattleCall.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace Field
{
    namespace detail
    {
        // The two helpers this slot releases only ever go back to
        // func_0015e72c or to operator delete, so their layout is unknown and
        // the type only has to be deletable.
        struct ReleasedHelper
        {
        };
    }
}

// Frees the helper's own heap block and returns the helper address; retail
// deletes that returned pointer.
extern "C" Field::detail::ReleasedHelper* func_0015e72c(void* pHelper);

void Field::EventBattleInstBattleCall::Finish(GameSys::AppInit_Unkown* pAppInit)
{
    if (*(u8*)(*(u8**)((u8*)this + 0x20) + 1) != 2)
    {
        return;
    }

    detail::ReleasedHelper* pHelper = *(detail::ReleasedHelper**)((u8*)this + 0x4c);
    if (pHelper != NULL)
    {
        delete func_0015e72c(pHelper);
        *(detail::ReleasedHelper**)((u8*)this + 0x4c) = NULL;
    }

    pHelper = *(detail::ReleasedHelper**)((u8*)this + 0x48);
    if (pHelper != NULL)
    {
        delete pHelper;
        *(detail::ReleasedHelper**)((u8*)this + 0x48) = NULL;
    }
}
