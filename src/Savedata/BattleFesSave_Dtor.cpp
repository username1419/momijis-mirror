// Savedata::BattleFesSave::~BattleFesSave @ 0x0044fe60 (retail span
// 0x0044fe60..0x0044fea4, 68 bytes: 60 of code plus the two pool words).
// One C++ destructor emits the pair: this deleting form and the complete form at
// 0x0044fea4 (64 bytes).
//
// Destructor of the Battle Fes save block: it stores the class vptr 0x0064d0f0,
// clears the 0x39c-byte save block at +0x4 and destroys the two 0x138-byte
// records at +0xec. The wipe runs first because it is the destructor body while
// the array teardown is the compiler's member pass. The deleting form then hands
// the object to operator delete; the complete form
// (_ZN8Savedata13BattleFesSaveD1Ev) is the same body without the delete tail.
//
// Image symbol: _ZN8Savedata13BattleFesSaveD0Ev
//
// Lane: exact. The vptr is the compiler's `_ZTV<BattleFesSave> + 8` reference,
// which resolves to retail's 0x0064d0f0 because the group is exported from the
// raw data tail at 0x0064d0e8 (`data/extra_labels.csv`). The records' element
// destructor is retail's own array-element thunk 0x0044eb20, aliased as
// `Savedata::UnkEC::~UnkEC`, and the block clear is a plain memset that armcc
// lowers to __aeabi_memclr4. The `self` alias is required: without it armcc
// hoists the pool load above `push` and folds the vptr store into
// `str r1, [r0], #4`, which is not retail's D0 prologue
// (notes/asm_to_cpp.md, "A typed self alias fixes the deleting-destructor
// prologue").

#include <string.h>

#include <Savedata/BattleFesSave.h>

namespace Savedata
{
// Clears the save block and destroys the two records inside it, then (in the
// deleting form) returns the object to the heap.
BattleFesSave::~BattleFesSave()
{
    BattleFesSave* self = this; // keeps retail's pool load after `push`
    memset(self->m_payload04, 0, kPayloadSize);
}
} // namespace Savedata
