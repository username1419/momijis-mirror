// gfl2::fs::Result::IsSuccess @ 0x004b3b60 (28-byte retail span,
// 0x004b3b60..0x004b3b7c): true only when both status words are zero. Every
// wait loop of AsyncFileManager tests its Result through this, so a non-zero
// code or contents word is the failure path.
//
// Image symbol: _ZNK4gfl22fs6Result9IsSuccessEv
#include <gfl2/fs/Result.h>

namespace gfl2
{
namespace fs
{
    bool Result::IsSuccess() const
    {
        return m_resultCode == 0 && m_resultContents == 0;
    }
} // namespace fs
} // namespace gfl2
