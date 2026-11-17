// NetApp::NBR::NBRNet::~NBRNet (deleting) @ 0x003e1320 (retail span
// 0x003e1320..0x003e1330, 16 bytes).
// Deleting destructor (primary vtable slot 0x08): calls the complete-object
// destructor 0x003e1330 and tail-calls operator delete.
//
// Image symbol: _ZN6NetApp3NBR6NBRNetD0Ev
//
// Lane: assembly. The destructor is the class's first declared virtual (key
// function), so a C++ definition emits `_ZTV<NBRNet>` and the D1 body into this
// section while retail keeps both in the raw data tail and at 0x003e1330. The
// 16-byte body is exactly the call plus the `b _ZdlPv` tail, which only the
// compiler's own D0 emission produces.
//
// C++ equivalent: NBRNet::~NBRNet() { delete this; }

#include <NetApp/NBR/NBRNet.h>

extern "C"
{
__asm void _ZN6NetApp3NBR6NBRNetD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN6NetApp3NBR6NBRNetD1Ev
    push {r4, lr}
    bl _ZN6NetApp3NBR6NBRNetD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
