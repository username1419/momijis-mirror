// nw::snd::SoundArchive::SetPath @ 0x002adab0 (recorded span 0x90,
// 0x002adab0..0x002adb40; retail's body runs three instructions further, to
// 0x002adb48, which Ghidra split off as the 12-byte FUN_002adb40).
//
// Copies at most 0xff characters of the archive path into m_path and appends a
// '/' when the argument does not already end with one.
//
// Image symbol: _ZN2nw3snd12SoundArchive7SetPathEPKc
//
// Lane: semantic. Retail keeps 0x100 in a register and derives 0xff with
// `sub ip, r7, #1` inside the loop; armcc does not reproduce that from the
// constant form used here and selects 0xff with movcc/movcs instead, so the
// bodies diverge while the section still fills the 0x90-byte recorded span.
#include <nw/snd/SoundArchive.h>

namespace
{
// m_path is 0x100 bytes, so at most 0xff characters plus the terminator fit.
enum
{
    PATH_MAX_CHARS = 0xff
};
} // namespace

extern "C" u32 strlen(char const* s);

void nw::snd::SoundArchive::SetPath(char const* pPath)
{
    u32 len = strlen(pPath);
    char const* pSrc = pPath;
    char* pDest = m_path;
    u32 i = 0;

    while (i < (len < PATH_MAX_CHARS ? len : PATH_MAX_CHARS))
    {
        *pDest++ = *pSrc;

        ++i;
        if (*++pSrc == '\0')
        {
            break;
        }
    }

    *pDest = '\0';

    if (pPath[len - 1] != '/')
    {
        m_path[len] = '/';
        ++len;
    }

    m_path[len] = '\0';
}
