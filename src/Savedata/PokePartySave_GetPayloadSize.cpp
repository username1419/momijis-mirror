// Savedata::PokePartySave::GetPayloadSize @ 0x004505a0 (retail span
// 0x004505a0..0x004505ac, 12 bytes, plus the 4-byte literal 0x61c at
// 0x004505a8).
//
// Vtable slot +0x0c: reports the party payload size, 0x61c. As with the other size
// getters in this family the constant is not encodable as a rotated immediate, so
// armcc loads it from the literal pool.
//
// Image symbol: _ZN8Savedata13PokePartySave7GetPayloadSizeEv
//
// Lane: exact. The pinned symbol's empty parameter list matches the header's
// `virtual int vfunc_3()`, the destructor declared above it is the class key
// function, so this TU emits no _ZTV, and the pool load is what armcc produces for
// `return 0x61c`.
#include <Savedata/PokePartySave.h>

namespace Savedata
{
// Reports the 0x61c-byte party payload size.
int PokePartySave::GetPayloadSize()
{
    return 0x61c;
}
} // namespace Savedata
