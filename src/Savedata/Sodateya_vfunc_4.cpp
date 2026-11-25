// Savedata::Sodateya::Reset @ 0x0045abe8 (84-byte retail span,
// 0x0045abe8..0x0045ac3c; the compiled section is zero-padded to fit the span).
// Reset slot (+0x10) of the daycare save block: clears the 0x200-byte serialized
// payload at +8 and then reinstalls the 0x10-byte generator state it publishes at
// +0x1e4, so a reset block starts from a freshly seeded RNG rather than from the
// cleared bytes.
//
// Image symbol: _ZN8Savedata8Sodateya5ResetEv
//
// The 16 bytes at 0x0045ac3c that follow the `pop` are a second block Ghidra
// never split out, the shared set-slot-flag tail (`strb r1, [r0, #0x1e0]`) that
// Field::FieldSodateya::PokeBreed branches into; a C++ body can only fill its own
// 84 bytes, so it is its own raw stub now and no longer fills out this row's
// span.
//
// Lane: semantic. Retail opens the generator setup with a dead `add r0, sp, #0x14`
// plus the interworking `mov r0, r0` barrier at 0x0045ac04 - the placeholder armcc
// leaves for a call it removed, which no C++ spelling emits
// (notes/asm_to_cpp.md, "What blocks the rest"; the twin port
// src/Savedata/RandomGroup_vfunc_4.cpp is the same shape). The C++ form also puts
// the generator at sp+0 whatever the declaration order.
#include <string.h>

#include <gfl2/math/Random.h>
#include <Savedata/Sodateya.h>

extern "C" void func_003616f4(gfl2::math::Random* pRandom); // gfl2::math::Random::Initialize
// The image spells this `_ZN4gfl24math6Random9SaveStateEv`, i.e. no parameters,
// but retail copies four words from the object in r1 into the block in r0, so the
// declaration carries the two arguments retail really uses.
extern "C" void func_003618c8(void* pDst, const void* pSrc); // gfl2::math::Random::SaveState

namespace Savedata
{
void Sodateya::Reset()
{
    u32 aState[4]; // the generator's four state words
    gfl2::math::Random random;

    memset(m_payload08, 0, kPayloadSize);
    func_003616f4(&random);
    func_003618c8(aState, &random);
    func_003618c8(aState, &random);
    memcpy(m_payload08 + kRngStateOffset, aState, sizeof(aState));
}
} // namespace Savedata
