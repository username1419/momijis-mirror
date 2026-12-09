// NetLib::Error::NijiNetworkError::~NijiNetworkError @ 0x003f0ce8 (248-byte retail span,
// 0x003f0ce8..0x003f0de0).
//
// Complete-object destructor with no members to release, so retail's body is a single return
// and the slot keeps no vptr store. The rest of the span is the first half of the un-split
// NetLib::Error::NijiNetworkErrorManager::SetNetworkError (Ghidra body
// 0x003f0cec..0x003f1428); the 244 bytes up to 0x003f0de0 are carried verbatim so the region
// stays contiguous. The presenter body that follows from 0x003f0de0 is now its own
// code_bin_functions.csv row (func_003f0de0).
//
// Image symbol: _ZN6NetLib5Error16NijiNetworkErrorD1Ev
//
// Lane: asm. The span is a one-instruction destructor followed by a neighbouring function
// Ghidra never split, so no C++ section can fill it.
//
// C++ equivalent:
//   NetLib::Error::NijiNetworkError::~NijiNetworkError() {}

extern "C"
{
__asm void _ZN6NetLib5Error16NijiNetworkErrorD1Ev()
{
    bx      lr
    // NijiNetworkErrorManager::SetNetworkError (first half, 0x003f0cec).
    DCD 0xe92d47f0, 0xe1a05000, 0xe1a08001, 0xe1a07002
    DCD 0xe5900014, 0xe3500003, 0x3a000005, 0xe8bd47f0
    DCD 0xe3a03000, 0xe1a02003, 0xe1a01003, 0xe1a00003
    DCD 0xeafdce89, 0xe595200c, 0xe5950010, 0xe5956004
    DCD 0xe3520000, 0x85953008, 0xe3a04000, 0xe1a01004
    DCD 0x83a0c010, 0x9a00000a, 0xe0809100, 0xe08c9109
    DCD 0xe7d39009, 0xe3590000, 0x0a000018, 0xe2800001
    DCD 0xe1520000, 0x93a00000, 0xe2811001, 0xe1520001
    DCD 0x8afffff4, 0xe3a03000, 0xe1a02003, 0xe1a01003
    DCD 0xe1a00003, 0xe1a00000, 0xe3a00001, 0xe5c40010
    DCD 0xe2840004, 0xe584700c, 0xe8800140, 0xe5960000
    DCD 0xe5840000, 0xe5960000, 0xe5804004, 0xe5864000
    DCD 0xe5950014, 0xe2800001, 0xe5850014, 0xe8bd87f0
    DCD 0xe2801001, 0xe1510002, 0xe5851010, 0x23a01000
    DCD 0xe0800100, 0xe5851010, 0xe0934100, 0x1affffe9
    DCD 0xeaffffe3
}
}
