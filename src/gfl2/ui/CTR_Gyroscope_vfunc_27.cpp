// gfl2::ui::CTR_Gyroscope::vfunc_27 @ 0x0034dbf4 (8-byte retail span,
// 0x0034dbf4..0x0034dbfc): hands the caller's gyroscope record to the shared HID
// store helper (0x00179400) together with this implementer's source block, so
// the record's three matrices land in the block the device manager samples.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope8vfunc_27EPv
#include <gfl2/ui/CTR_Gyroscope.h>

extern "C" void func_00179400(void* pSource, const void* pRecord); // copies the 12-word gyro record into source +0x14d0

namespace gfl2
{
namespace ui
{
    void CTR_Gyroscope::vfunc_27(void* pData)
    {
        func_00179400(pSource, pData);
    }
} // namespace ui
} // namespace gfl2
