// nngx::InitSubState1 @ 0x004d2314 (12-byte retail span,
// 0x004d2314..0x004d2320).
// Initialiser of sub-state module 1: stores the module's state word. Runs from
// nngx::InitSubStateModules with the slot block's second word (pSubStates + 4);
// the module's per-frame update counterpart is at 0x004d2320.
//
// Image symbol: _ZN4nngx13InitSubState1EPj
#include <nn/types.h>

namespace nngx
{
void InitSubState1(u32* pValue)
{
    *pValue = 1;
}
} // namespace nngx
