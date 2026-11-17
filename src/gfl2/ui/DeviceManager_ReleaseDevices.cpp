// gfl2::ui::DeviceManager destructor body.
//
// Retail D1 (0x0034e8e0) and D0 (0x0034e8bc) only publish the vtable pointer
// and call this function out of line, so the body carries no image symbol. The
// name ReleaseDevices is a reconstruction.
//
// C++ equivalent:
//   DeviceManager::~DeviceManager() { ReleaseDevices(); }
//
//   void DeviceManager::ReleaseDevices()
//   {
//       for (u8 i = 0; i < 3; ++i)
//           if (pCrossKey[i]) { delete pCrossKey[i]; pCrossKey[i] = 0; --crossKeyCount; }
//       for (u8 i = 0; i < 3; ++i)
//           if (pStick[i]) { delete pStick[i]; pStick[i] = 0; --stickCount; }
//       for (u8 i = 0; i < 3; ++i)
//           if (pButton[i]) { delete pButton[i]; pButton[i] = 0; --buttonCount; }
//       for (u8 i = 0; i < 1; ++i)
//           if (pTouchPanel[i]) { delete pTouchPanel[i]; pTouchPanel[i] = 0; --touchPanelCount; }
//       for (u8 i = 0; i < 1; ++i)
//           if (pAccelerometer[i]) { delete pAccelerometer[i]; pAccelerometer[i] = 0; --accelerometerCount; }
//       for (u8 i = 0; i < 1; ++i)
//           if (pGyroscope[i]) { delete pGyroscope[i]; pGyroscope[i] = 0; --gyroscopeCount; }
//   }
//
// All six tables are fixed-size arrays with u8 loop counters. A bound of 1
// compiles as `ands r5,r0,#0xff; beq` instead of `cmp #1`, which is why the
// single-instance blocks still have a back edge.
//
// Retail span 0x0034e170..0x0034e2f4 (388 bytes).
#include <gfl2/ui/DeviceManager.h>
#include <gfl2/ui/Accelerometer.h>
#include <gfl2/ui/Button.h>
#include <gfl2/ui/Gyroscope.h>
#include <gfl2/ui/TouchPanel.h>
#include <gfl2/ui/VectorDevice.h>

void gfl2::ui::DeviceManager::ReleaseDevices()
{
    for (u8 i = 0; i < 3; ++i)
    {
        if (pCrossKey[i])
        {
            delete pCrossKey[i];
            pCrossKey[i] = 0;
            --crossKeyCount;
        }
    }
    for (u8 i = 0; i < 3; ++i)
    {
        if (pStick[i])
        {
            delete pStick[i];
            pStick[i] = 0;
            --stickCount;
        }
    }
    for (u8 i = 0; i < 3; ++i)
    {
        if (pButton[i])
        {
            delete pButton[i];
            pButton[i] = 0;
            --buttonCount;
        }
    }
    for (u8 i = 0; i < 1; ++i)
    {
        if (pTouchPanel[i])
        {
            delete pTouchPanel[i];
            pTouchPanel[i] = 0;
            --touchPanelCount;
        }
    }
    for (u8 i = 0; i < 1; ++i)
    {
        if (pAccelerometer[i])
        {
            delete pAccelerometer[i];
            pAccelerometer[i] = 0;
            --accelerometerCount;
        }
    }
    for (u8 i = 0; i < 1; ++i)
    {
        if (pGyroscope[i])
        {
            delete pGyroscope[i];
            pGyroscope[i] = 0;
            --gyroscopeCount;
        }
    }
}
