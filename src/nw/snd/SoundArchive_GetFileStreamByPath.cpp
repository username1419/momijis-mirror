// nw::snd::SoundArchive::GetFileStreamByPath @ 0x004a21fc (264-byte retail
// span, 0x004a21fc..0x004a2304).
//
// Prepends the archive's base path (+0x0c, kept with its trailing '/') to a
// relative file name in a 256-byte stack buffer, then forwards to the
// OpenStreamFile virtual (+0x14). Names that already start with '/' are passed
// through unchanged; an over-long name returns 0.
//
// Image symbol: _ZN2nw3snd12SoundArchive19GetFileStreamByPathEPvjPKcfff
//
// Lane: semantic. Retail spells the directory copy as one byte loop that
// re-evaluates min(dirLen, 0xfe) on every iteration and tests the copied byte
// for NUL after a pre-increment load; the ported loop computes the limit once
// and tests the same byte. Same behaviour, different loop body, so the section
// diverges from +0x04 and fills the full 264-byte span.
#include <nw/snd/SoundArchive.h>
#include <cstring.h>

namespace nw
{
namespace snd
{
    __softfp void* SoundArchive::GetFileStreamByPath(void* pBuf, u32 size, char const* pName, f32 f1, f32 f2, f32 f3)
    {
        char path[0x100];

        if (*pName != '/')
        {
            u32 nameLen = strlen(pName);
            u32 dirLen = strlen(m_path);
            if (nameLen + dirLen > 0xff)
            {
                return 0;
            }

            // Copy at most dirLen + 1 characters of the directory, stopping
            // at its terminator, then terminate.
            u32 limit = dirLen + 1;
            if (limit > 0xff)
            {
                limit = 0xff;
            }
            u32 i = 0;
            while (i < limit)
            {
                path[i] = m_path[i];
                i++;
                if (path[i - 1] == 0)
                {
                    break;
                }
            }
            path[i] = 0;

            u32 len = strlen(path);
            u32 count = nameLen + 1;
            if (len + count >= 0x100)
            {
                count = 0xff - len;
            }
            strncat(path, pName, count);
            path[0xff] = 0; // strncat may leave the buffer unterminated
            pName = path;
        }

        // +0x14 is SoundArchive::vfunc_5, the OpenStreamFile slot.
        typedef void* (*OpenStreamFileFn)(void*, void*, u32, char const*, f32, f32, f32);
        return ((OpenStreamFileFn)((void**)(*(void**)this))[5])(this, pBuf, size, pName, f1, f2, f3);
    }
} // namespace snd
} // namespace nw
