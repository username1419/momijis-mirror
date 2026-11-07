// nw::lyt::Window vtable 0x00644c44 slot 0x24: returns the content length at +0xcd plus one
#include <nw/lyt/Window.h>
u8 nw::lyt::Window::vfunc_9(int a)
{
    return *(u8*)((u8*)this + 0xcd) + 1;
}
