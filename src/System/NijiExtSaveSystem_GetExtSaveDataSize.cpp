// System::NijiExtSaveSystem::GetExtSaveDataSize @ 0x0015b604 (16-byte retail
// span, 0x0015b604..0x0015b614).
// The size of the ext-save media this title writes, returned as a 64-bit value
// (retail zeroes the high word). System/NijiExtSaveSystem.h records both media
// sizes; the caller allocates the block with this one.
//
// Image symbol: _ZN6System17NijiExtSaveSystem18GetExtSaveDataSizeEv
#include <System/NijiExtSaveSystem.h>

namespace
{
// Compile-time constant of the ext-save media format, 6992 bytes.
enum
{
    EXT_SAVE_DATA_SIZE = 0x1b50,
};
} // namespace

u64 System::NijiExtSaveSystem::GetExtSaveDataSize()
{
    return EXT_SAVE_DATA_SIZE;
}
