// NetAppLib::JoinFesta::JoinFestaPersonalData::Reset @ 0x00484b28 (172-byte
// retail span, 0x00484b28..0x00484bd4, all code).
//
// Restores one Festival Plaza friend record to its default: a 0x200-byte
// memclr from +0x8, the 16-word zero tail at +0x208..+0x247, then the kind word
// at +0x8, the +0x1f8 word (0x880, the value the constructor also stamps) and
// the byte fields at +0x200, +0x239 and +0x23a..+0x243.
//
// Image symbol: _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData5ResetEv
//
// Lane: semantic. Retail also builds a System::DressUpParamSaveData on the stack,
// zeroes the 0x68-byte temporary it lives in and copies that temporary over
// +0x10..+0x77; both are dead (the copy only writes the zeros the first memclr
// already put there) and no source form emits them here. Retail also interleaves
// the trailing zero stores with the +0x8 word it builds from r5, which it reads
// before that register is written, so its +0x8 store carries a garbage high half
// that no C++ spelling reproduces.
#include <NetAppLib/JoinFesta/JoinFestaPersonalData.h>

extern "C" void __aeabi_memclr4(void* dst, u32 size);

namespace NetAppLib
{
namespace JoinFesta
{
    void JoinFestaPersonalData::Reset()
    {
        // Offsets are the raw record layout: the vptr sits at +0x00, the kind and
        // id block runs from +0x08 to +0x207, +0x208..+0x247 are trailing words.
        u8* pRecord = (u8*)this;

        __aeabi_memclr4(pRecord + 0x8, 0x200);

        // Retail does not fold these 16 words into the memclr above.
        *(u32*)(pRecord + 0x208) = 0;
        *(u32*)(pRecord + 0x20c) = 0;
        *(u32*)(pRecord + 0x210) = 0;
        *(u32*)(pRecord + 0x214) = 0;
        *(u32*)(pRecord + 0x218) = 0;
        *(u32*)(pRecord + 0x21c) = 0;
        *(u32*)(pRecord + 0x220) = 0;
        *(u32*)(pRecord + 0x224) = 0;
        *(u32*)(pRecord + 0x228) = 0;
        *(u32*)(pRecord + 0x22c) = 0;
        *(u32*)(pRecord + 0x230) = 0;
        *(u32*)(pRecord + 0x234) = 0;
        *(u32*)(pRecord + 0x238) = 0;
        *(u32*)(pRecord + 0x23c) = 0;
        *(u32*)(pRecord + 0x240) = 0;
        *(u32*)(pRecord + 0x244) = 0;

        // ---- the non-zero default values ----
        *(u32*)(pRecord + 0x8) = 7;
        *(u32*)(pRecord + 0xc) = 0;

        *(u32*)(pRecord + 0x1f8) = 0x880;
        *(u8*)(pRecord + 0x239) = 1;
        *(u8*)(pRecord + 0x200) = 0;
        *(u8*)(pRecord + 0x201) = 0;
        *(u8*)(pRecord + 0x23a) = 0;
        *(u8*)(pRecord + 0x23b) = 0;
        *(u8*)(pRecord + 0x23c) = 0;
        *(u8*)(pRecord + 0x23d) = 0;
        *(u8*)(pRecord + 0x23e) = 0;
        *(u8*)(pRecord + 0x23f) = 0;
        *(u8*)(pRecord + 0x240) = 0x12;
        *(u8*)(pRecord + 0x241) = 0x12;
        *(u16*)(pRecord + 0x242) = 0;
    }
} // namespace JoinFesta
} // namespace NetAppLib
