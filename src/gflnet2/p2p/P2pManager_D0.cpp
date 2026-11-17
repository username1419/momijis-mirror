// gflnet2::p2p::P2pManager::~P2pManager (deleting) @ 0x004132b4 (48-byte retail
// span, 0x004132b4..0x004132e4; the two literal-pool words end the span).
// Installs the class vptr 0x0064be14, clears the transport singleton word and its
// neighbour at 0x006905ac, then frees the storage with operator delete
// (0x00301810).
//
// Image symbol: _ZN7gflnet23p2p10P2pManagerD0Ev
//
// Embedded asm: the body stores the fixed vptr literal 0x0064be14 and clears the
// two words the singleton at 0x006905ac names. A C++ deleting destructor would
// reference `_ZTVP2pManager`, which has no scatter region.
//
// C++ shape: install the vptr, clear the published singleton, delete this.
extern "C"
{
__asm void _ZN7gflnet23p2p10P2pManagerD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, =0x006905ac
    ldr r3, =0x0064be14
    push {r4, lr}
    mov r2, #0
    str r3, [r0]
    str r2, [r1]
    str r2, [r1, #4]
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
