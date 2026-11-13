// System::NijiExtSaveSystem::ClearFileInfo @ 0x00345d0c (124-byte retail span,
// 0x00345d0c..0x00345d88).
// Resets the current ext-save file record: it asserts that no file is open
// (m_unk10 == 0), then clears the record header, the two name fields and the
// nine-word file info block.
//
// Image symbol: _ZN6System17NijiExtSaveSystem13ClearFileInfoEv
#include <gfl2/debug/Debug.h>
#include <System/NijiExtSaveSystem.h>

void System::NijiExtSaveSystem::ClearFileInfo()
{
    GFL_ASSERT_STOP(m_unk10 == 0);

    m_unk1c = 0;
    m_unk228 = 0;
    // 0x438 and 0x43c are cleared with one unaligned 8-byte store, the way
    // retail does it.
    *(u64*)&m_unk438 = 0;
    m_unk440 = 0;
    m_unk441 = 0;
    m_unk442 = 0;
    for (s32 i = 0; i < 9; i++)
    {
        m_fileInfo[i] = 0;
    }
}
