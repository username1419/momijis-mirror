// gflnet2::nex::CallContextCallback<gflnet2::nex::NexManager>::vfunc_3 @
// 0x005796ec (44-byte retail span, 0x005796ec..0x00579718).
// Runs the deferred callback: calls the stored member function of the stored
// client with the stored argument. The pointer-to-member's second word carries
// the ARM this-adjustment and the virtual-call bit, so the compiler resolves a
// virtual target through the client's vtable.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackINS0_10NexManagerEE7vfunc_3Ev
#include <gflnet2/nex/CallContextCallback.h>
#include <gflnet2/nex/NexManager.h>

namespace gflnet2
{
namespace nex
{
    template <>
    void CallContextCallback<NexManager>::vfunc_3()
    {
        (pObject->*pMethod)(pArg);
    }
} // namespace nex
} // namespace gflnet2
