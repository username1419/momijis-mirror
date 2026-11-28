#ifndef MOMIJIS_GFL2_FS_VER6_ARCFILEACCESSOR_H
#define MOMIJIS_GFL2_FS_VER6_ARCFILEACCESSOR_H

#include <nn/types.h>

// gfl2::fs::ver6::ArcFileAccessor (typeinfo 0x00625d74, vtable 0x00648764): the
// archive index accessor of the version-6 ARC reader. Retail's table has
// eighteen slots (+0x00..+0x48); only the destructor and the slot this tree
// ports are declared, and the destructor comes first so it stays the class's
// key function and no TU emits the vtable.
//
//   +0x00 ~ArcFileAccessor (complete)  0x0034a3dc
//   +0x04 ~ArcFileAccessor (deleting)  0x0034a3a0
//   +0x40 vfunc_16                     0x004b39c0  entry-table bitfield word size
namespace gfl2
{
namespace fs
{
namespace ver6
{
class ArcFileAccessor
{
public:
    virtual ~ArcFileAccessor(); // +0x00 complete, +0x04 deleting
    virtual u32 vfunc_10();     // +0x28 0x004b3998
    virtual u32 vfunc_12();     // +0x30 0x004b39a0 record size
    virtual u32 vfunc_16();     // +0x40 0x004b39c0
    virtual u32 vfunc_17();     // +0x44 0x004b39a8 entry-table record size
    virtual u32 vfunc_18();     // +0x48 0x004b3988
};
} // namespace ver6
} // namespace fs
} // namespace gfl2

#endif // MOMIJIS_GFL2_FS_VER6_ARCFILEACCESSOR_H
