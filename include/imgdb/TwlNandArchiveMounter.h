#include <nn/types.h>

// imgdb::TwlNandArchiveMounter (typeinfo 0x00626c28, primary vtable
// 0x0064ad88, secondary base view 0x0064adac) : imgdb::Singleton<...> and an
// archive-mounter interface whose subobject sits at +0x4.
//   +0x00 ~TwlNandArchiveMounter (complete)  0x003c6690
//   +0x04 ~TwlNandArchiveMounter (deleting)  0x003c6680
//   +0x08 vfunc_2 0x003c65e0  mount the TWL NAND archive (FUN_001689fc)
//   +0x0c vfunc_3 0x003c6620  unmount it (FUN_0016d03c)
//   +0x10 vfunc_4 0x004bd458  is mounted (reads the flag at +0x8)
//   +0x14 vfunc_5 0x004bd404  archive size: FUN_001686d8, 0 when unmounted
//
// The base view (vtable 0x0064adac) repeats [mount, unmount, isMounted, size,
// ~, deleting ~] over a `this` 4 bytes into the object:
//   0x004cee64 0x004ceea4 0x004cf6a0 0x004cf64c 0x004ceef8 0x004ceee8.
namespace imgdb
{
    class TwlNandArchiveMounter  // : imgdb::Singleton<TwlNandArchiveMounter>
    {
    public:
        virtual ~TwlNandArchiveMounter();   // +0x0 complete, +0x4 deleting
        virtual bool Mount();               // +0x8
        virtual void Unmount();             // +0xc
        virtual s32 vfunc_4();              // +0x10 is mounted (image symbol)
        virtual s64 GetTotalSize();         // +0x14
        virtual s32 vfunc_4_2();            // base view (this+4) is-mounted: 0x004cf6a0
        virtual s32 IsMounted();
        virtual s32 IsMounted_2();

    private:
        u32 m_unk04;            // 0x4
        s8 m_mounted08;         // 0x8
    };
}
