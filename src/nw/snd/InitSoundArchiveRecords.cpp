// nw::snd::internal::InitSoundArchiveRecords @ 0x002b9654 (20-byte retail span,
// 0x002b9654..0x002b9668).
//
// Clears the three archive-header section pointers at +0x38, +0x3c and +0x40.
// Run by the MemorySoundArchive / FsSoundArchiveBase constructors; returns the
// archive so a constructor can chain the call.
//
// Image symbol: _ZN2nw3snd8internal23InitSoundArchiveRecordsEPv
#include <nn/types.h>

namespace nw
{
namespace snd
{
    namespace internal
    {
        void* InitSoundArchiveRecords(void* pArchive)
        {
            u32* pWords = (u32*)pArchive;
            pWords[0x38 / 4] = 0; // +0x38 first section pointer
            pWords[0x3c / 4] = 0; // +0x3c
            pWords[0x40 / 4] = 0; // +0x40
            return pArchive;
        }
    } // namespace internal
} // namespace snd
} // namespace nw
