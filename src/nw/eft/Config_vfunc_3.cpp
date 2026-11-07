// Slot 0xc: returns the word at +4 (the getter matching slot 0x8).
#include <nw/eft/Config.h>

void* nw::eft::Config::vfunc_3()
{
    return *(void**)((u8*)this + 4);
}
