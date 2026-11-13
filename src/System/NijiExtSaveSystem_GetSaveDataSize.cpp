// System::NijiExtSaveSystem::GetSaveDataSize @ 0x0015b5c0 (12-byte retail span,
// 0x0015b5c0..0x0015b5cc).
// The save-data size of the NIJI ext-save media, 682 bytes. System/
// NijiExtSaveSystem.h records both media sizes.
//
// Image symbol: _ZN6System17NijiExtSaveSystem15GetSaveDataSizeEv
#include <System/NijiExtSaveSystem.h>

namespace
{
// Compile-time constant of the NIJI ext-save media format, 682 bytes.
enum
{
    SAVE_DATA_SIZE = 0x2aa,
};
} // namespace

u32 System::NijiExtSaveSystem::GetSaveDataSize()
{
    return SAVE_DATA_SIZE;
}
