#ifndef MOMIJIS_IMGDB_SDARCHIVEMOUNTER_H
#define MOMIJIS_IMGDB_SDARCHIVEMOUNTER_H

#include <nn/types.h>

// imgdb::SdArchiveMounter (typeinfo 0x00626c18, vtable 0x0064acc8) :
// imgdb::Singleton<imgdb::SdArchiveMounter>. Mounts/unmounts the SD card
// archive used by the image database.
//   +0x00 vfunc_0 0x003c5c04  complete destructor (vptr 0x0064ae48)
//   +0x04 vfunc_1 0x003c5bf4  deleting destructor
//   +0x08 vfunc_2 0x003c5b5c  mount once; returns the (cached) state
//   +0x0c vfunc_3 0x003c5ba4  unmount
//   +0x10 vfunc_4 0x004bd030  is-mounted
//   +0x14 vfunc_5 0x004bcfd0  archive handle as a 64-bit value (0 when unmounted)
//
// Layout: +0x08 mounted flag (s8), +0x09 mount-error flag.
namespace imgdb
{
    class SdArchiveMounter  // : imgdb::Singleton<imgdb::SdArchiveMounter>
    {
    public:
        virtual ~SdArchiveMounter();   // +0x0 complete, +0x4 deleting
        virtual s32 vfunc_2();         // +0x8
        virtual void vfunc_3();        // +0xc
        virtual s32 vfunc_4();         // +0x10
        virtual s64 GetTotalSize();    // +0x14
        virtual s32 vfunc_4_2();       // base view (this+4) is-mounted: 0x004cf598
        virtual s32 IsMounted();
        virtual s32 IsMounted_2();

    private:
        u32 m_unk04;            // 0x4
        s8 m_mounted08;         // 0x8
        s8 m_mountFailed09;     // 0x9
    };
}

#endif // MOMIJIS_IMGDB_SDARCHIVEMOUNTER_H
