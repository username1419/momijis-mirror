// Savedata::RandomGroup::Reset @ 0x0044e04c (retail span
// 0x0044e04c..0x0044e09c, 80 bytes): resets the 20-byte payload at +0x4 to the
// default. It seeds a scratch generator, keeps the four-word state it publishes
// and copies that over the payload; the payload's last four bytes stay zero.
//
// Image symbol: _ZN8Savedata11RandomGroup5ResetEv
//
// Lane: semantic. Retail opens the payload clear with a dead `add r0, sp, #0x14`
// plus the interworking `mov r0, r0` barrier at 0x0044e05c - the placeholder
// armcc leaves for a call it removed, which no C++ spelling emits
// (notes/asm_to_cpp.md, "What blocks the rest"). It also places the generator at
// sp+0x14 and copies the state with `ldm sp` / `stm r4`; the C++ form puts the
// generator at sp+0 whatever the declaration order and needs a second register
// for the copy.
#include <string.h>

#include <gfl2/math/Random.h>
#include <Savedata/RandomGroup.h>

extern "C" void func_003616f4(gfl2::math::Random* pRandom); // gfl2::math::Random::Initialize
// The image spells this `_ZN4gfl24math6Random9SaveStateEv`, i.e. no parameters,
// but retail copies four words from the object in r1 into the block in r0, so the
// declaration carries the two arguments retail really uses.
extern "C" void func_003618c8(void* pDst, const void* pSrc); // gfl2::math::Random::SaveState

namespace Savedata
{
void RandomGroup::Reset()
{
    u32 aState[4]; // the generator's four state words
    gfl2::math::Random random;

    memset(m_payload04, 0, kPayloadSize);
    func_003616f4(&random);
    func_003618c8(aState, &random);
    memcpy(m_payload04, aState, sizeof(aState));
}
} // namespace Savedata
