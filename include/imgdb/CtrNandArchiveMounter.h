#include <nn/types.h>

// imgdb::CtrNandArchiveMounter (typeinfo 0x00626c20, primary vtable
// 0x0064ad30, secondary base view 0x0064ad54) : imgdb::Singleton<...> and an
// archive-mounter interface whose subobject sits at +0x4.
//   +0x00 ~CtrNandArchiveMounter (complete)  0x003c6430
//   +0x04 ~CtrNandArchiveMounter (deleting)  0x003c6420
//   +0x08 vfunc_2 0x003c6370  mount the CTR NAND archive (FUN_00168be4)
//   +0x0c vfunc_3 0x003c63c0  unmount it (FUN_0016d03c)
//   +0x10 vfunc_4 0x004bd3fc  is mounted (reads the flag at +0x8)
//   +0x14 vfunc_5 0x004bd2fc  archive size: FUN_00168eec, 0 when unmounted
//
// The base view (vtable 0x0064ad54) repeats [mount, unmount, isMounted, size,
// ~, deleting ~] over a `this` that points 4 bytes into the object:
//   0x004cedb0 0x004cee00 0x004cf644 0x004cf5a0 0x004cee54 0x004cee44.
namespace imgdb
{
    class CtrNandArchiveMounter  // : imgdb::Singleton<CtrNandArchiveMounter>
    {
    public:
        virtual ~CtrNandArchiveMounter();   // +0x0 complete, +0x4 deleting
        virtual bool Mount();               // +0x8
        virtual void Unmount();             // +0xc
        virtual s32 vfunc_4();              // +0x10 is mounted (image symbol)
        virtual s64 GetSize();              // +0x14
        virtual s32 vfunc_4_2();            // base view (this+4) is-mounted: 0x004cf644
        virtual s32 IsMounted();
        virtual s32 IsMounted_2();

    private:
        u32 m_unk04;            // 0x4
        s8 m_mounted08;         // 0x8
    };
}
