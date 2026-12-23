// func_0038cae8 @ 0x0038cae8 (52-byte retail span, 0x0038cae8..0x0038cb1c).
// Element constructor of the four 0x24-byte records GameData allocates at
// +0x108: initialises two four-float groups at +0x4 and +0x14 to
// {0, 0, 0, 1}. No RTTI or name exists for the record, so it keeps the image
// label and is invoked through the address literal GameData passes to the array
// constructor.
//
// Image symbol: func_0038cae8
//
// Lane: semantic. The second vstmia pair computes its base late in r0 instead of
// retail's early r2 add, and the zero/one VFP stores are scheduled differently;
// the compiled section is 52 bytes against the 52-byte span.
#include <nn/types.h>

namespace
{
struct UnkRecord
{
    u8 m_unk00[0x4]; // +0x00
    f32 m_af04[4];   // +0x04
    f32 m_af14[4];   // +0x14
};

typedef char __size_check_UnkRecord[(sizeof(UnkRecord) == 0x24) ? 1 : -1];
} // namespace

extern "C" void func_0038cae8(UnkRecord* pRecord)
{
    pRecord->m_af04[0] = 0.0f;
    pRecord->m_af04[1] = 0.0f;
    pRecord->m_af04[2] = 0.0f;
    pRecord->m_af04[3] = 1.0f;
    pRecord->m_af14[0] = 0.0f;
    pRecord->m_af14[1] = 0.0f;
    pRecord->m_af14[2] = 0.0f;
    pRecord->m_af14[3] = 1.0f;
}
