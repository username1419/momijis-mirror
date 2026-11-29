// gfl2::str::StrWin::RegisterTextBoxObject @ 0x0035d908 (4-byte retail span,
// 0x0035d908..0x0035d90c): registers a text box that the caller already created,
// with the buffer length its string needs. The registration itself is the shared
// helper at 0x0035d760, so this slot is nothing but a tail call into it with
// `this` and both arguments untouched.
//
// Image symbol: _ZN4gfl23str6StrWin7RegisterTextBoxObjectEPN2nw3lyt7TextBoxEj
#include <nn/types.h>
#include <gfl2/str/StrWin.h>

extern "C" void func_0035d760(gfl2::str::StrWin* pThis, nw::lyt::TextBox* pTextBox, u32 nBufferLength); // RegisterTextBoxObject

namespace gfl2
{
namespace str
{
    void StrWin::RegisterTextBoxObject(nw::lyt::TextBox* pTextBox, u32 nBufferLength)
    {
        func_0035d760(this, pTextBox, nBufferLength);
    }
} // namespace str
} // namespace gfl2
