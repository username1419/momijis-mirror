// gfl2::fs::FileCoreBase::vfunc_5 @ 0x00344758 (retail span
// 0x00344758..0x0034477c, 36 bytes).
// The base class's default Read slot: builds an empty (success) Result and
// returns it by value. Devices that can read override the slot.
//
// Image symbol: _ZN4gfl22fs12FileCoreBase7vfunc_5Ev
//
// include/gfl2/fs/FileCoreBase.h declares neither the slot nor Result's
// constructor, so the definition keeps C linkage and the pinned spelling. The
// constructor is called through its image symbol, as the other Result users do.
#include <gfl2/fs/FileCoreBase.h>
#include <gfl2/fs/Result.h>

extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult);

extern "C" gfl2::fs::Result _ZN4gfl22fs12FileCoreBase7vfunc_5Ev(gfl2::fs::FileCoreBase* pThis)
{
    gfl2::fs::Result result;
    _ZN4gfl22fs6ResultC1Ev(&result);
    return result;
}
