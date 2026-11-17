#ifndef MOMIJIS_GFL2_UI_DEVICE_REPEATPARAM_H
#define MOMIJIS_GFL2_UI_DEVICE_REPEATPARAM_H

#include <nn/types.h>

// gfl2::ui::Device::RepeatParam (Ghidra struct /gfl2/ui/Device/RepeatParam), 0x8 bytes, not polymorphic.
namespace gfl2
{
namespace ui
{
namespace Device
{
class RepeatParam
{
public:

private:
    u32 initialDelay;    // 0x0
    u32 repeatInterval;    // 0x4
};

typedef char __size_check_RepeatParam[(sizeof(RepeatParam) == 0x8) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_UI_DEVICE_REPEATPARAM_H
