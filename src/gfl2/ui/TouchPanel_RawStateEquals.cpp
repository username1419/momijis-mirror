// gfl2::ui::TouchPanel::RawStateEquals @ 0x004b41b4 (36-byte retail span,
// 0x004b41b4..0x004b41d8).
//
// Device slot 0x0c: reports whether the current raw touch record differs from
// the previous one, which is how the panel turns a sample pair into a touch-state
// change. Both records are the implementer's, so the answer is meaningful only
// after Device::Update has filled them; the valid byte is at +0x4 of each.
//
// Image symbol: _ZN4gfl22ui10TouchPanel7RawStateEqualsEv
#include <nn/types.h>
#include <gfl2/ui/TouchPanel.h>

namespace gfl2
{
namespace ui
{
    namespace
    {
        // Device keeps the raw-sample pointers it hands to slot 4 at +0x24 (current) and
        // +0x28 (previous) behind a private declaration, so this override reads the two
        // slots through a view of the leading Device bytes instead of widening
        // gfl2/ui/Device.h. Each points at the implementer's record, whose valid byte
        // sits at +0x4.
        struct DeviceRawStateView
        {
            u8 m_unk0[0x24];
            u8* pRawCurrent;  // 0x24
            u8* pRawPrevious; // 0x28
        };
    } // namespace

    bool TouchPanel::RawStateEquals(void)
    {
        const DeviceRawStateView* pDevice = (const DeviceRawStateView*)this;
        u8* pCurrent = pDevice->pRawCurrent;
        u8* pPrevious = pDevice->pRawPrevious;
        return pCurrent[4] != 0 && pPrevious[4] != 0;
    }
} // namespace ui
} // namespace gfl2
