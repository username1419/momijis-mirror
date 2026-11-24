// Savedata::ValidationSave::vfunc_4 @ 0x00450fc4 (100-byte retail span,
// 0x00450fc4..0x00451028).
// Rebuilds the 0x728-byte validation payload: the payload-size slot supplies the
// clear length, then the validation singleton at 0x00691528 fills the 0x620 bytes
// at payload +0x08 and bit 31 of the result word marks a failed fill, which
// raises the GFL assertion.
//
// Image symbol: _ZN8Savedata14ValidationSave7vfunc_4Ev
#include <string.h>

#include <gfl2/debug/Debug.h>

#include <Savedata/ValidationSave.h>

// Identity unknown: fills a validation payload from the singleton and returns a
// result word whose sign bit reports the failure.
extern "C" s32 func_00279454(void* pSource, void* pDst, u32 size, void* pData);

void Savedata::ValidationSave::vfunc_4()
{
    s32 size = GetPayloadSize();

    memset(m_payload04, 0, size);
    // 0x00691528 holds the pointer to the validation source singleton.
    s32 result = func_00279454(*(void**)0x00691528, &m_payload04[8], 0x620, m_payload04) & 0x80000000;
    if (result < 0)
    {
        gfl2::debug::GFLassert(NULL, 0, 0, NULL);
    }
}
