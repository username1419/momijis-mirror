// NetLib::P2P::P2pConnectionManager::vfunc_0 @ 0x003e8d9c (retail span 0x003e8d9c..0x003e8dc0, 36 bytes).
// The P2pManagerEventListener connect callback: unless a connect or disconnect
// is already in flight (connectResult 0xc..0x11), it parks the state byte back
// at 2 and resets the P2pTimeout object at +0x60.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager7vfunc_0Ev
//
// Lane: asm. Retail's primary vtable group at 0x0064b408 starts with 0x003e8d9c
// at slot +0x00, so the pinned vfunc_0 is the first virtual declared in the
// class body, i.e. the class's key function. Defining it in C++ makes armcc
// emit _ZTVN6NetLib3P2P20P2pConnectionManagerE (and its .constdata_ copy),
// which retail keeps in the raw data tail as part of a stub AREA; the link
// fails. The same body with `vfunc_0` renamed verifies EXACT, so only the
// key-function rule blocks it (notes/asm_to_cpp.md).
#include <NetLib/P2P/P2pConnectionManager.h>

extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager7vfunc_0Ev()
{
    IMPORT func_003e48f8
    ldrb    r1, [r0, #0x14]
    sub     r1, r1, #0xc
    cmp     r1, #5
    bls     L_ret
    mov     r1, #2
    strb    r1, [r0, #0x14]
    add     r0, r0, #0x60
    b       func_003e48f8
L_ret
    bx      lr
}
}
