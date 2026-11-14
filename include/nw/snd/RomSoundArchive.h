#ifndef MOMIJIS_NW_SND_ROMSOUNDARCHIVE_H
#define MOMIJIS_NW_SND_ROMSOUNDARCHIVE_H

#include <nn/types.h>

namespace nw
{
    namespace snd
    {
        class RomSoundArchive;
    }
}

// nw::snd::RomSoundArchive (typeinfo slot 945, vtable 0x00644ed8, vptr
// 0x00644ee0) -- a SoundArchive backed by the running sound archive file. The
// class body is a FsSoundArchiveBase; its own vtables of interest are:
//   0x00              0x002b6b08  4-byte alignment nop (the real body starts at
//                                 0x002b6b0c, FsSoundArchiveBase)
//   0x04 deleting ~   0x002ae424  FsSoundArchiveBase dtor + operator delete
//                                 (BLOCKED: csv span)
//   0x08 vfunc_2      0x004a48bc  returns 0
//   0x0c vfunc_3      0x004a48c4  returns 0x7c
//   0x10 vfunc_4      0x002b67d8  load a sound file record (BLOCKED: csv span)
//   0x14 vfunc_5      0x004a47a0  load and attach the file buffers
class nw::snd::RomSoundArchive
{
public:
    RomSoundArchive();
    virtual ~RomSoundArchive();
    virtual s32 vfunc_2();                    // 0x08, returns 0
    virtual s32 vfunc_3();                    // 0x0c, returns 0x7c

    // Smallest buffer vfunc_5 accepts.
    enum { kMinFileSize = 0x7c };

    u8 archiveBase[0x1f0];                    // SoundArchive / FsSoundArchiveBase
    u8 bReady;                                // 0x190 (checked by vfunc_4/5)
};

#endif // MOMIJIS_NW_SND_ROMSOUNDARCHIVE_H
