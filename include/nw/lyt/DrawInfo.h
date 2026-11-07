#ifndef MOMIJIS_NW_LYT_DRAWINFO_H
#define MOMIJIS_NW_LYT_DRAWINFO_H

#include <nn/types.h>

namespace nw
{
    namespace lyt
    {
        class DrawInfo;
    }
}

// nw::lyt::DrawInfo (typeinfo slot 936, vtable 0x00644de0, vptr 0x00644de8) --
// three slots only:
//   0x00 vfunc_0  0x004a1e20  returns &0x0069fdc8 (the global DrawInfo)
//   0x04 vfunc_1  0x002aab34  empty (`bx lr`)
//   0x08 vfunc_2  0x002aab30  tail call to operator delete, no vptr store
class nw::lyt::DrawInfo
{
public:
    void vfunc_1();       // 0x04 (empty in retail)

    u8 pad0x00[1];
};

#endif // MOMIJIS_NW_LYT_DRAWINFO_H
