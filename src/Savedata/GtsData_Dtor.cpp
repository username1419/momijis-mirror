// Savedata::GtsData::~GtsData @ 0x00459504 (32-byte retail span,
// 0x00459504..0x00459524); the complete form is its 28-byte sibling at
// 0x00459524, and one C++ destructor emits both halves; each compiled section is
// zero-padded to fit its span.
// Restores the class vptr 0x0064d3d8 and hands the object to operator delete.
// The 0x228-byte trade-state payload at +0x08 is plain data, so there is nothing
// else to release.
//
// Image symbol: _ZN8Savedata7GtsDataD0Ev (_ZN8Savedata7GtsDataD1Ev is the
// complete form)
//
// Lane: semantic. Retail crosses its vptr store with a post-index write-back and
// leaves an interworking pad in the slot where armcc puts a member destructor
// call: `str r1,[r0],#0x1ec; mov r0,r0; pop {r4,lr}; sub r0,r0,#0x1ec; b _ZdlPv`.
// A member destruction at +0x1ec compiles to those words with a `bl` in the
// pad's slot, and reports EXACT only because verify_function.py masks branch
// words; retail's word there is a nop, not a branch. No source form emits the
// pad (notes/asm_to_cpp.md, "What blocks the rest"), and
// src/Savedata/MyStatus_D0.cpp is the same shape still written as asm.
#include <nn/types.h>

namespace Savedata
{
// include/Savedata/GtsData.h declares ~GtsData first, which makes it the class's
// key function, so a definition from that header would emit _ZTV here. The class
// is restated with one earlier virtual, never defined, so this TU places neither
// _ZTV nor .constdata; retail keeps the table in the raw data tail.
class GtsData
{
public:
    virtual void vfunc_0();
    virtual ~GtsData();
};

GtsData::~GtsData()
{
    // The class vptr. Its table's group word at 0x0064d3d0 is typeinfo 0x00627c50.
    *(void**)this = (void*)0x0064d3d8;
}
} // namespace Savedata
