// nw::lyt::Window vtable 0x00644c44 slot 0xc: copies the content word at +0xb4 + index*4 to *this
#include <nw/lyt/Window.h>
void nw::lyt::Window::vfunc_3(u32* pArg, int a, int)
{
    *(u32*)this = *(u32*)(((Window*)pArg)->m_content0b4 + a * 4);
}
