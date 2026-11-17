// gflnet2::nex::CallContextCallback<NetLib::P2P::NexRatingClient>::vfunc_1 @ 0x0040eef4 (retail span 0x0040eef4..0x0040eef8, 4 bytes)
// Deleting destructor of the NexRatingClient instantiation. The callback owns
// nothing, so it jumps straight to the nn::nex base operator delete at
// 0x0017b9ec.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackIN6NetLib3P2P15NexRatingClientEED0Ev
//
// Lane: asm. A deleting destructor: a C++ `~CallContextCallback()` emits the
// D0/D1/D2 group at once while retail pins D0 alone here, and the tail jump into
// another translation unit's operator delete is not something a C++ destructor
// body can name (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackIN6NetLib3P2P15NexRatingClientEED0Ev()
{
    IMPORT func_0017b9ec
    b func_0017b9ec
}
}
