#ifndef MOMIJIS_GFL2_UI_GYROSCOPE_H
#define MOMIJIS_GFL2_UI_GYROSCOPE_H

#include <nn/types.h>
#include <gfl2/ui/Device.h>

// gfl2::ui::Gyroscope (typeinfo 0x00625eb8), 0x4c bytes.
// Base chain: gfl2::ui::Device
// vtables: 0x00648c20 (vptr 0x00648c28)
namespace gfl2
{
namespace ui
{
class Gyroscope: public Device
{
public:
    // Retail vtable order: Update is slot 0 (inherited, not overridden here).
    virtual ~Gyroscope();                        // +0x04 0x0034fb74 D1 / +0x08 0x0034fb64 D0
    // Retail reads r1..r3 (state buffer, current raw record, previous raw
    // record), so the override carries them even though Device spells the slot
    // with no parameters.
    virtual void UpdateState(f32* pState, const f32* pRawCurrent, const f32* pRawPrevious); // +0x10 0x004b51d0

private:
    u8 m_unk48[0x4];                             // 0x48
};

typedef char __size_check_Gyroscope[(sizeof(Gyroscope) == 0x4c) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_GYROSCOPE_H
