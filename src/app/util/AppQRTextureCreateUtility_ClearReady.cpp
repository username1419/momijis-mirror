// app::util::AppQRTextureCreateUtility::ClearReady @ 0x00315274 (12-byte retail span,
// 0x00315274..0x00315280).
// Vtable slot 1: clears the "texture ready" flag at +0x38; the QR encode utility
// re-arms itself through slot 0.
//
// Image symbol: _ZN3app4util25AppQRTextureCreateUtility7ClearReadyEv
//
// The class has no header in this tree; the TU-local declaration carries only the
// two virtuals and the flag this slot touches, so no shared layout depends on it.
#include <nn/types.h>

namespace app
{
namespace util
{
    class AppQRTextureCreateUtility
    {
    public:
        virtual void vfunc_0(); // +0x00, destructor slot
        virtual void ClearReady(); // +0x04

    private:
        u8 m_unk04[0x34]; // 0x04..0x37
        u8 m_bUnk38;      // 0x38
    };

    void AppQRTextureCreateUtility::ClearReady()
    {
        m_bUnk38 = 0;
    }
} // namespace util
} // namespace app
