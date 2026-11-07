// nw::lyt::Window vtable 0x00644c44 slot 0xc: copies the content word at +0xb4 + index*4 to *this
#include <nw/lyt/Window.h>
void nw::lyt::Window::vfunc_3(u32* pArg, int a, int b)
{
    *(u32*)this = *(u32*)((u8*)pArg + 0xb4 + a * 4);
}
