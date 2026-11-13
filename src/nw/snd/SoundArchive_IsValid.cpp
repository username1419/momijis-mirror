// nw::snd::SoundArchive::IsValid @ 0x004a1fa4 (16-byte retail span,
// 0x004a1fa4..0x004a1fb4).
//
// An archive is usable once Setup has stored its file reader at +0x04.
//
// Image symbol: _ZN2nw3snd12SoundArchive7IsValidEv
#include <nw/snd/SoundArchive.h>

namespace nw
{
namespace snd
{
    bool SoundArchive::IsValid()
    {
        return m_pFileReader != 0;
    }
} // namespace snd
} // namespace nw
