#ifndef MOMIJIS_GFL2_UI_DEVICEIMPLEMENTER_H
#define MOMIJIS_GFL2_UI_DEVICEIMPLEMENTER_H

#include <nn/types.h>

// gfl2::ui::DeviceImplementer (RTTI index 1424, typeinfo 0x00625e6c), 0xc bytes.
namespace gfl2
{
namespace ui
{
class DeviceImplementer
{
public:
    // Slots 0..4 of the implementer vtable. Only slot 4 is called from a ported
    // body; the earlier ones are declared to keep its offset at +0x10.
    virtual void vfunc_0(void);                  // +0x00
    virtual void vfunc_1(void);                  // +0x04
    virtual void vfunc_2(void);                  // +0x08
    virtual void vfunc_3(void);                  // +0x0c

    // Size in bytes of one raw input record. Device sizes and compares its
    // channel buffers with it; every concrete implementer overrides it.
    virtual u32 vfunc_4(void);                   // +0x10

private:
    // vptr at +0x0, declared by vfunc_4 above
    void * pInputSource;    // 0x4
    void * pKeyState;    // 0x8
};

typedef char __size_check_DeviceImplementer[(sizeof(DeviceImplementer) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_UI_DEVICEIMPLEMENTER_H
