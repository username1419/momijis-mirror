// gflnet2::nex::CallContextCallback<gflnet2::nex::NexRankingClient>::~CallContextCallback
// @ 0x0040ef1c (retail span 0x0040ef1c..0x0040ef20, 4 bytes).
//
// Deleting destructor: tail-calls func_0017b9ec, the inherited nn::nex delete body
// that releases the callback and frees the object.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackINS0_16NexRankingClientEED0Ev
//
// Embedded asm: the deleting slot is a fixed `b` into the base template's delete body,
// which a C++ deleting destructor of this instantiation does not tail-call.
//
// C++: CallContextCallback<NexRankingClient>::~CallContextCallback() { }  // deleting slot
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackINS0_16NexRankingClientEED0Ev()
{
    IMPORT func_0017b9ec
    b func_0017b9ec
}
}
