// System::DressUp::GetDressUpArcIdListField @ 0x003ff870 (12-byte retail span,
// 0x003ff870..0x003ff87c).
// Returns the field dress-up arc-id table: a DressUpArcId list in retail rodata
// at 0x0066fb78, the table that directly follows the battle one (0x0066fb00).
// System::DressUp::LoadArchives (0x003fc500) queues the first half of it and the
// second half at +0xf.
//
// Image symbol: _ZN6System7DressUp24GetDressUpArcIdListFieldEv
#include <System/DressUp.h>
#include <static_variables.h>

namespace System
{
namespace DressUp
{
    DressUpArcId* GetDressUpArcIdListField(void)
    {
        return var_0066fb78;
    }
} // namespace DressUp
} // namespace System
