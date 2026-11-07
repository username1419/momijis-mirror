// nw::lyt::Window vtable 0x00644c44 slot 0x20: writes the content byte at +0xb4 + index
#include <nw/lyt/Window.h>
void nw::lyt::Window::vfunc_8(int a, u32 b, u8 c)
{
    u32* pContent = (u32*)((u8*)this + 0xb4);
    ((u8*)&pContent[a >> 2])[a & 3] = (u8)b;
}
