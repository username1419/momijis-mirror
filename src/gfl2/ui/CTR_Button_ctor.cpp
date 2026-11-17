// gfl2::ui::CTR_Button::CTR_Button @ 0x0034d70c (retail span
// 0x0034d70c..0x0034d72c, 32 bytes; the last word is the vptr literal
// 0x00648858).
// Base constructor: clears the circle-pad enable byte, stores the vtable, then
// writes the pad source at +0x4 and the pad sample at +0x8 with one `stmia`.
// The device manager builds the button image through this slot.
//
// Image symbol: _ZN4gfl22ui10CTR_ButtonC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
//
// Lane: asm, constructor. Retail stores the vptr as a fixed literal in the middle
// of the member stores; C++ can only store `_ZTVCTR_Button + 8`, whose group in
// the raw data tail carries no export, and armcc would move the store ahead of
// the flag byte.
//
// C++ equivalent:
//   CTR_Button::CTR_Button(CTR_PadSource* pPadSource, CTR_PadSample* pPadSample)
//   {
//       bCirclePadEnabled = 0;
//       vtablePointer = (void*)0x00648858;
//       pInputSource = pPadSource;
//       pKeyState = pPadSample;
//   }

#include <gfl2/ui/CTR_Button.h>

namespace gfl2
{
namespace ui
{
__asm CTR_Button::CTR_Button(CTR_PadSource* pPadSource, CTR_PadSample* pPadState)
{
    ldr r3, =0x00648858
    mov r12, #0
    strb r12, [r0, #0xc]
    add r12, r0, #4
    str r3, [r0]
    stmia r12, {r1, r2}
    bx lr
}
} // namespace ui
} // namespace gfl2
