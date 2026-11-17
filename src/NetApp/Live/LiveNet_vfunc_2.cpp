// NetApp::Live::LiveNet::vfunc_2 @ 0x003e1ae0 (retail span
// 0x003e1ae0..0x003e1ae4, 4 bytes).
// Vtable slot 0x8: releases the object. Retail's body is only the tail call to
// operator delete; the two ring buffers are released elsewhere.
//
// Image symbol: _ZN6NetApp4Live7LiveNet7vfunc_2Ev
//
// Lane: cpp. `delete this` on a class whose destructor is trivial lowers to the
// single `b _ZdlPv`; the destructor is not defined here, so no _ZTV.

#include <NetApp/Live/LiveNet.h>

namespace NetApp
{
    namespace Live
    {
        void LiveNet::vfunc_2()
        {
            delete this;
        }
    }
}
