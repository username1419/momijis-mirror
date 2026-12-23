// Savedata::PokePartySave::Reset @ 0x004505ac (100-byte retail span,
// 0x004505ac..0x00450610).
//
// Save interface slot +0x10: rebuilds the 0x61c-byte party payload from scratch.
// It builds an empty pml::PokeParty (0x1c bytes) on the branch's heap argument,
// clears it, serialises it into the payload at +0x4 and releases it again, so the
// slot ends up holding a party with no members.
//
// Image symbol: _ZN8Savedata13PokePartySave5ResetEPv
//
// Lane: semantic. The section is the retail size and differs in one pair of
// words: armcc schedules the two argument setups of the payload write in the
// opposite order (retail `mov r0,r4; add r1,r5,#4`, this body `add r1,r5,#4; mov
// r0,r4`). The two instructions are independent, and the `if (p != NULL)` form,
// the `?:` form and a null-initialised local all produce the same schedule, so
// the order is not steerable from source (notes/asm_to_cpp.md, "register
// allocation mismatches"). Every other word, retail's two `nop` words included,
// is identical.
#include <new>

#include <pml/PokeParty.h>
#include <operators.h>

#include <Savedata/PokePartySave.h>

extern "C"
{
    // 0x003274ac pml::PokeParty::PokeParty(CtrHeapBase*). include/pml/PokeParty.h
    // declares no constructor, so the image symbol is called directly; it returns
    // the storage it was handed, like `this`.
    pml::PokeParty* _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE(void* pMemory, gfl2::heap::CtrHeapBase* pHeap);

    // 0x00327338 pml::PokeParty::Clear.
    void func_00327338(void* pThis);

    // 0x004afab8: the party-to-payload writer. It serialises the party's six
    // members into the records at payload +0x4 and copies the member count and the
    // two marking bytes into payload +0x618..+0x61b. Its identity is unproven, so
    // it keeps its address.
    void func_004afab8(void* pParty, void* pPayload);

    // 0x00327534 pml::PokeParty::~PokeParty. Declared as returning `this` because
    // operator delete then reuses r0 instead of reloading the party, which is how
    // armcc lowers `delete`.
    void* func_00327534(void* pThis);
}

namespace Savedata
{
// Builds the empty party this save slot's payload holds.
void PokePartySave::Reset(void* pHeap)
{
    // The class header names this parameter `pParty`, but retail hands it to
    // operator new as the heap and reads it in r1 only, so the pin's `void*`
    // carries a heap. That is the single conversion at this ABI boundary.
    gfl2::heap::CtrHeapBase* pHeapBase = (gfl2::heap::CtrHeapBase*)pHeap;

    // Retail skips the constructor when the allocation returns null, and passes
    // that same null to Clear afterwards.
    void* pMemory = operator new(sizeof(pml::PokeParty), pHeapBase);
    pml::PokeParty* pParty = (pMemory != NULL) ? _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE(pMemory, pHeapBase) : NULL;

    func_00327338(pParty);
    func_004afab8(pParty, m_payload04);

    // The destructor returns `this`, so the release reuses r0 for operator delete.
    if (pParty != NULL)
    {
        void* pReleased = func_00327534(pParty);
        operator delete(pReleased);
    }
}
} // namespace Savedata
