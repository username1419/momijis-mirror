// gfl2::ui::TouchPanel::~TouchPanel @ 0x0034f974 (retail span
// 0x0034f974..0x0034f978, 4 bytes).
//
// Complete-object destructor whose body is a single `mov r0,r0`; control falls
// through into gfl2::ui::Device's destructor at 0x0034f978, the next scatter region,
// which releases the implementer, the timer and log objects and the nine state
// buffers.
//
// Image symbol: _ZN4gfl22ui10TouchPanelD1Ev
//
// Embedded asm: the whole body is the barrier retail keeps ahead of the following
// region's destructor, so there is no C++ statement for this region to compile.
//
// C++: TouchPanel::~TouchPanel() { }
extern "C"
{
__asm void _ZN4gfl22ui10TouchPanelD1Ev()
{
    mov r0, r0
}
}
