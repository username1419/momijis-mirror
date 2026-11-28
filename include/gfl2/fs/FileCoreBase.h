#ifndef MOMIJIS_GFL2_FS_FILECOREBASE_H
#define MOMIJIS_GFL2_FS_FILECOREBASE_H

#include <nn/types.h>
#include <gfl2/fs/Result.h>

// gfl2::fs::FileCoreBase (typeinfo 0x00625c6c): the open/close/release core that
// a gfl2::fs device implementation derives from. Only the slots a ported TU
// needs are declared here; the destructor is declared first, so it is the
// class's key function and this tree never emits the vtable.
//
// vtable 0x00648584:
//   +0x00 ~FileCoreBase (complete)  0x003450bc
//   +0x04 ~FileCoreBase (deleting)  0x00345028
//   +0x08 vfunc_2 (Open)            0x00344734  a default (success) Result
//   +0x0c vfunc_3 (Close)           0x003447a0  a default (success) Result
//   +0x10 vfunc_4                   0x004b2b7c
//   +0x14 vfunc_5                   0x00344758
//   +0x18 vfunc_6                   0x003447c4
//   +0x1c vfunc_7                   0x0034477c
//   +0x20 vfunc_8                   0x004b2ae4
namespace gfl2
{
namespace fs
{
class FileCoreBase
{
public:
    virtual ~FileCoreBase();  // +0x00 complete, +0x04 deleting
    virtual Result vfunc_2(); // +0x08 0x00344734
    virtual Result vfunc_4(); // +0x10 0x004b2b7c
    virtual Result vfunc_6(); // +0x18 0x003447c4

private:
    // vptr at +0x0. The fields below are the ones the ported release path
    // touches (0x00345028); the class extends past bUnk11.
    void* pUnk4; // 0x4
    void* pUnk8; // 0x8 freed with gfl2::heap::GflHeapFreeMemoryBlock
    u32 dwUnkc;  // 0xc
    u8 bUnk10;   // 0x10 read as the second argument of the release slot
    u8 bUnk11;   // 0x11 the core is open
};
} // namespace fs
} // namespace gfl2

#endif // MOMIJIS_GFL2_FS_FILECOREBASE_H
