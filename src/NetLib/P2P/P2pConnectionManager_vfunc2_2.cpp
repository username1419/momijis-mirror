// NetLib::P2P::P2pConnectionManager slot 0x8 of the secondary vtable (offset-to-top -4)
// @ 0x003e9658 (retail span 0x003e9658..0x003e965c, 4 bytes).
// An empty override: it returns without touching the manager.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager8vfunc2_2Ev
//
// Embedded asm: the body is one `bx lr`, so there is no logic to port and the 4-byte stub
// keeps this slot's own address in the secondary vtable.

extern "C"
{
// C++: void P2pConnectionManager::vfunc2_2() { }
__asm void _ZN6NetLib3P2P20P2pConnectionManager8vfunc2_2Ev()
{
    bx      lr
}
}
