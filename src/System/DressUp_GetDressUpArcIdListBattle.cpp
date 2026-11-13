// System::DressUp::GetDressUpArcIdListBattle @ 0x003ff87c (12-byte retail span,
// 0x003ff87c..0x003ff888).
// Returns the battle dress-up arc-id table: a DressUpArcId list in retail rodata
// at 0x0066fb00. System::DressUp::LoadArchives (0x003fc500) queues the first half
// of it and the second half at +0xf; the field table follows at 0x0066fb78.
//
// Image symbol: _ZN6System7DressUp25GetDressUpArcIdListBattleEv
#include <System/DressUp.h>
#include <static_variables.h>

namespace System
{
namespace DressUp
{
    DressUpArcId* GetDressUpArcIdListBattle(void)
    {
        return var_0066fb00;
    }
} // namespace DressUp
} // namespace System
