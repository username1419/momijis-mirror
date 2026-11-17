#ifndef MOMIJIS_APP_FINDERSTUDIO_STATIC_FINDERSTUDIOEXTSAVEDATAACCESSOR_H
#define MOMIJIS_APP_FINDERSTUDIO_STATIC_FINDERSTUDIOEXTSAVEDATAACCESSOR_H

#include <nn/types.h>

// App::FinderStudio::Static::FinderStudioExtSaveDataAccessor (Ghidra struct /App/FinderStudio/Static/FinderStudioExtSaveDataAccessor), 0x8 bytes, not polymorphic.
class IntegratedData;

namespace App
{
namespace FinderStudio
{
namespace Static
{
class FinderStudioExtSaveDataAccessor
{
public:
    void DeleteData(u8);                         // 0x002cb4ac
    void ReadFile(IntegratedData * param_1);     // 0x002cb994
    void WriteFile(IntegratedData * param_1, u8); // 0x002cbf58

private:
    u8 m_unk0[0x4];                              // 0x0
    s32 * m_unk4;                                // 0x4
};

typedef char __size_check_FinderStudioExtSaveDataAccessor[(sizeof(FinderStudioExtSaveDataAccessor) == 0x8) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_FINDERSTUDIO_STATIC_FINDERSTUDIOEXTSAVEDATAACCESSOR_H
