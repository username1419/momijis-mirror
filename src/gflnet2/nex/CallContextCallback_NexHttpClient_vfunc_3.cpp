// gflnet2::nex::CallContextCallback<NetLib::HTTP::NexHttpClient>::vfunc_3 @
// 0x00579694 (44-byte retail span, 0x00579694..0x005796c0).
// Slot 3 invokes the deferred call the record holds: the client at +0x4, the
// member function pointer at +0x8 and the single argument at +0x10. Retail's body
// is the ARM pointer-to-member call sequence, including the virtual-call bit test.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackIN6NetLib4HTTP13NexHttpClientEE7vfunc_3Ev
#include <gflnet2/nex/CallContextCallback.h>

namespace NetLib
{
namespace HTTP
{
    class NexHttpClient;
}
} // namespace NetLib

template <>
void gflnet2::nex::CallContextCallback<NetLib::HTTP::NexHttpClient>::vfunc_3()
{
    (pObject->*pMethod)(pArg);
}
