#ifndef MOMIJIS_GFL2_UI_ACCELEROMETER_H
#define MOMIJIS_GFL2_UI_ACCELEROMETER_H

#include <nn/types.h>
#include <gfl2/ui/Device.h>

// gfl2::ui::Accelerometer (typeinfo 0x00625e28), 0x4c bytes.
// Base chain: gfl2::ui::Device
// vtables: 0x006488f8 (vptr 0x00648900)
namespace gfl2
{
namespace ui
{
class Accelerometer: public Device
{
public:
    // Retail vtable order: Update is slot 0 (inherited, not overridden here).
    virtual ~Accelerometer();                    // +0x04 0x0034db1c D1 / +0x08 0x0034db0c D0
    virtual void UpdateState(void);                  // +0x10 0x004b4824

private:
    u8 m_unk48[0x4];                             // 0x48
};

typedef char __size_check_Accelerometer[(sizeof(Accelerometer) == 0x4c) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_ACCELEROMETER_H
