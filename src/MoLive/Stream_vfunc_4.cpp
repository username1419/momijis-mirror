// MoLive::Stream vtable slot 0x10 (vtable 0x0064b040). All five MoLive stream
// descriptors share this body, so only Stream defines it (the four derived
// vtables point at the same address).
//
// Retail span 0x004bedf4 (8 bytes).
#include <MoLive/Stream.h>

int MoLive::Stream::vfunc_4()
{
    return 1;
}
