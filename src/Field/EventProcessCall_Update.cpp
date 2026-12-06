// Field::EventProcessCall::Update @ 0x0039aff4 (28-byte retail span,
// 0x0039aff4..0x0039b010).
// Vtable slot 0x10: reports whether the game has no valid base process, by
// inverting GameSys::GameManager::HasValidBaseProcess on the manager the caller
// passes.
//
// Image symbol: _ZN5Field16EventProcessCall7UpdateEPv (pin record respelled: was
// _ZN5Field16EventProcessCall7vfunc_4Ev)
#include <Field/EventProcessCall.h>

namespace GameSys
{
    class AppInit_Unkown;
}

// Still an unnamed stub at its retail address.
// Retail compares the result against 0 instead of trusting a bool return.
extern "C" s32 func_004bf518(void* pGameManager); // GameSys::GameManager::HasValidBaseProcess

bool Field::EventProcessCall::Update(GameSys::AppInit_Unkown* pGameManager)
{
    return func_004bf518(pGameManager) == 0;
}
