// gflnet2::nex::CallContextCallback<NetLib::HTTP::NexHttpClient>::~CallContextCallback
// @ 0x0040ef00 (retail span 0x0040ef00..0x0040ef04, 4 bytes).
//
// Complete-object destructor of the NEX HTTP context callback. The nn::nex::Callback
// base owns every member, so the body is a bare return.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackIN6NetLib4HTTP13NexHttpClientEED1Ev
//
// Lane: asm. gflnet2::nex::CallContextCallback is declared nowhere in this tree, so the
// instantiation exists only as its image symbol; a C++ destructor would have to spell
// the template and its nn::nex::Callback base first.
//
// C++ equivalent:
//   template <typename T>
//   CallContextCallback<T>::~CallContextCallback()
//   {
//   }
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackIN6NetLib4HTTP13NexHttpClientEED1Ev()
{
    bx lr
}
}
