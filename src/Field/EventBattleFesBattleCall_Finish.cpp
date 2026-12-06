// Field::EventBattleFesBattleCall::Finish @ 0x003a19c0 (60-byte retail span,
// 0x003a19c0..0x003a19fc).
// Vtable slot 0x14, the "tear down" step of the festival-battle event: releases
// the two helper objects the event owns at +0x4c (through its own release call
// first) and +0x48, and clears both slots.
//
// Image symbol: _ZN5Field24EventBattleFesBattleCall7FinishEv
#include <Field/EventBattleFesBattleCall.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace Field
{
namespace detail
{
    // The two helpers only ever go back to func_0015e72c or to operator delete,
    // so their layout is unknown and the type only has to be deletable.
    struct ReleasedHelper
    {
    };
} // namespace detail
} // namespace Field

// Frees the helper's own heap block and returns the helper address; retail
// deletes that returned pointer.
extern "C" Field::detail::ReleasedHelper* func_0015e72c(void* pHelper);

namespace Field
{
void EventBattleFesBattleCall::Finish(GameSys::AppInit_Unkown* pAppInit)
{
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
} // namespace Field
