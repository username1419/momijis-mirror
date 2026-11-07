// nw::lyt::Window vtable 0x00644c44 slot 0x1c: reads the content byte at +0xb4 + index
#include <nw/lyt/Window.h>
u32 nw::lyt::Window::vfunc_7(int a, u32 b)
{
    return ((const u8(*)[4])((const u8*)this + 0xb4))[a >> 2][a & 3];
}
