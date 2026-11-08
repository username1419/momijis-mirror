// print::MessageWindow vfunc_11: clears +0xc0 and the visible flag at +0xb8.
//
// Retail span 0x003cfea4..0x003cfeb4 (16 bytes).
#include <print/MessageWindow.h>

void print::MessageWindow::vfunc_11()
{
    m_unkC0 = 0;
    m_bVisibleB8 = 0;
}
