// Savedata::JoinFestaDataSave::GetDataSize @ 0x00454010 (retail span
// 0x00454010..0x0045401c, 12 bytes, plus the 4-byte literal 0x3998 at
// 0x00454018).
//
// Vtable slot +0x0c: reports the festival payload size the save interface writes,
// 0x3998. The value has no rotated-immediate encoding, so armcc returns it from the
// literal pool.
//
// Image symbol: _ZN8Savedata17JoinFestaDataSave7GetDataSizeEv
//
// Lane: exact. The pinned symbol's empty parameter list matches the header's
// `virtual int vfunc_3()`, the class key function is the destructor declared above
// it, so no _ZTV is emitted here, and the pool load is what armcc produces for
// `return 0x3998`.
#include <Savedata/JoinFestaDataSave.h>

namespace Savedata
{
// Reports the 0x3998-byte festival payload size.
int JoinFestaDataSave::GetDataSize()
{
    return 0x3998;
}
} // namespace Savedata
