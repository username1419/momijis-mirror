// NetApp::GTS::ApplicationSystem::GTSWork::~GTSWork (deleting) @ 0x003e0554
// (16-byte retail span, 0x003e0554..0x003e0564).
//
// Deleting destructor, vtable slot +0x04: runs the complete-object destructor at
// 0x003e0564, which tears down the two exchange-record blocks at +0xc8/+0xcc and
// +0xdc/+0xe0, the string buffer at +0x418 and the base work object, then
// releases the storage.
//
// Image symbol: _ZN6NetApp3GTS17ApplicationSystem7GTSWorkD0Ev
//
// Lane: asm. The D0/D1 pair shares one pin and the body is the destructor call
// plus the `b _ZdlPv` tail; a C++ destructor also emits the class vtable, which
// retail keeps in the raw data tail.
#include <NetApp/GTS/ApplicationSystem/GTSWork.h>

// C++ equivalent:
//   void GTSWork::~GTSWork()
//   {
//   }
extern "C"
{
__asm void _ZN6NetApp3GTS17ApplicationSystem7GTSWorkD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN6NetApp3GTS17ApplicationSystem7GTSWorkD1Ev
    push {r4, lr}
    bl _ZN6NetApp3GTS17ApplicationSystem7GTSWorkD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
