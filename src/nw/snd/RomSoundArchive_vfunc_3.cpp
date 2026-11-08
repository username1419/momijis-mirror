// nw::snd::RomSoundArchive::vfunc_3 -- slot 0xc. Returns 0x7c (the minimum
// size accepted by vfunc_5).
#include <nw/snd/RomSoundArchive.h>

s32 nw::snd::RomSoundArchive::vfunc_3()
{
    return kMinFileSize;
}
