// System::Network::Network @ 0x003e47f0 (32-byte retail span,
// 0x003e47f0..0x003e4810).
// Constructs the application's network object: clears the error-dialog pointer,
// then hands the heap to InitializeManagers (0x003e3f58), which fills both
// singleton fields. The object itself is 8 bytes (System/Network.h).
//
// Image symbol: _ZN6System7NetworkC1EPN4gfl24heap11CtrHeapBaseE
#include <System/Network.h>

namespace System
{
Network::Network(gfl2::heap::CtrHeapBase* pHeap)
{
    pNetworkErrorDialog = 0;
    InitializeManagers(pHeap);
}
} // namespace System
