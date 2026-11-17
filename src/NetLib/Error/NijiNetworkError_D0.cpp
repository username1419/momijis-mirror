// NetLib::Error::NijiNetworkError::~NijiNetworkError (deleting) @ 0x003f0ce4
// (4-byte retail span, 0x003f0ce4..0x003f0ce8).
//
// Deleting destructor: it releases the storage and nothing else, with no vptr
// republish and no member teardown. The complete-object destructor is the
// sibling span at 0x003f0ce8.
//
// Image symbol: _ZN6NetLib5Error16NijiNetworkErrorD0Ev
//
// C++ equivalent: NetLib::Error::NijiNetworkError::~NijiNetworkError() { operator delete(this); }
//
// Lane: the class has no header in the tree (NijiNetworkErrorManager.h only
// forward declares it), so a C++ definition would be its key function and emit
// `_ZTVN6NetLib5Error16NijiNetworkErrorE`, which has no scatter region, and it
// would emit the class's D1 body although retail keeps that at 0x003f0ce8.
extern "C"
{
__asm void _ZN6NetLib5Error16NijiNetworkErrorD0Ev()
{
    IMPORT _ZdlPv
    b       _ZdlPv
}
}
