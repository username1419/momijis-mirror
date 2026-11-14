// GetHIDData @ 0x00177758, GetHIDTouchData @ 0x00177770, GetHIDPadData
// @ 0x00179c08 (12-byte retail span each: one `ldr r0, =addr`, one `bx lr` and
// the literal-pool word).
// All three hand out a fixed offset inside the nn::os HID record at 0x006b92a0,
// which nn::os::RegisterInputDevices (0x0017747c) fills after mapping the HID
// shared block: the record base (pad), +0x8 (touch) and +0x24 (the last
// sampler). Each returned address starts a {handle, block pointer} pair, and
// gfl2::ui::CTR_DeviceManager reads the mapped block from its +0x4 word.
// The record is BSS past the image end (var_006b92a0).
//
// Image symbols: GetHIDData, GetHIDTouchData, GetHIDPadData (extern "C").
//
// Three sibling one-liners share this TU: the scatter pins each function
// separately, and they are the same 12-byte shape.
#include <nn/types.h>
#include <static_variables.h>

// The third {handle, block pointer} pair of the HID record, at +0x24.
extern "C" void* GetHIDData(void)
{
    return &var_006b92a0[0x24]; // record + 0x24
}

// The touch panel's {handle, block pointer} pair inside the HID record.
extern "C" void* GetHIDTouchData(void)
{
    return &var_006b92a0[0x8]; // record + 0x8
}

// The pad's {handle, block pointer} pair, at the start of the HID record.
extern "C" void* GetHIDPadData(void)
{
    return var_006b92a0; // record base
}
