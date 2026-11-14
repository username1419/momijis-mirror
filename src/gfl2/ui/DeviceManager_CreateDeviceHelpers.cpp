// gfl2::ui::DeviceManager device factories @ 0x0034dd94 (CreateCrossKey),
// 0x0034e744 (CreateStick) and 0x0034e79c (CreateButton), an 88-byte retail span
// each (0x0034dd94..0x0034ddec, 0x0034e744..0x0034e79c, 0x0034e79c..0x0034e7f4).
//
// Each one lazily allocates one entry of its device table, constructs it with the
// caller's implementer, marks it running (+0x1c) and bumps the matching count
// byte. They share a TU because they are the same shape: only the table, the
// count byte and the concrete type differ. CTR_DeviceManager::vfunc_7 is the
// caller.
//
// Image symbols:
// _ZN4gfl22ui13DeviceManager14CreateCrossKeyEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
// _ZN4gfl22ui13DeviceManager11CreateStickEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
// _ZN4gfl22ui13DeviceManager12CreateButtonEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
#include <nn/types.h>
#include <gfl2/ui/Button.h>
#include <gfl2/ui/DeviceManager.h>
#include <gfl2/ui/VectorDevice.h>
#include <operators.h>

namespace gfl2
{
namespace ui
{
    // Creates the cross-key device in slot `index` unless it already exists.
    void DeviceManager::CreateCrossKey(heap::CtrHeapBase* pHeap, s32 index, DeviceImplementer* pImplementer)
    {
        if (pCrossKey[index] == 0)
        {
            pCrossKey[index] = new (pHeap) VectorDevice(pHeap, pImplementer);
            ((u8*)pCrossKey[index])[0x1c] = 1; // Device::runningEnable, private in Device
            ++crossKeyCount;
        }
    }

    // Creates the stick device in slot `index` unless it already exists.
    void DeviceManager::CreateStick(heap::CtrHeapBase* pHeap, s32 index, DeviceImplementer* pImplementer)
    {
        if (pStick[index] == 0)
        {
            pStick[index] = new (pHeap) VectorDevice(pHeap, pImplementer);
            ((u8*)pStick[index])[0x1c] = 1; // Device::runningEnable, private in Device
            ++stickCount;
        }
    }

    // Creates the button device in slot `index` unless it already exists.
    void DeviceManager::CreateButton(heap::CtrHeapBase* pHeap, s32 index, DeviceImplementer* pImplementer)
    {
        if (pButton[index] == 0)
        {
            pButton[index] = new (pHeap) Button(pHeap, pImplementer);
            ((u8*)pButton[index])[0x1c] = 1; // Device::runningEnable, private in Device
            ++buttonCount;
        }
    }
} // namespace ui
} // namespace gfl2
