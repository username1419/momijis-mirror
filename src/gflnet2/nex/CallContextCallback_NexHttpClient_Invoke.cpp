// gflnet2::nex::CallContextCallback<NetLib::HTTP::NexHttpClient>::Invoke @
// 0x00579694 (44-byte retail span, 0x00579694..0x005796c0).
//
// Slot 3 invokes the deferred call the record holds: the client at +0x4, the
// member function pointer at +0x8 and the single argument at +0x10. Retail's body
// is the ARM pointer-to-member call sequence, including the virtual-call bit test,
// and the callee is reached by a tail branch.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackIN6NetLib4HTTP13NexHttpClientEE7InvokeEv
//
// Lane: cpp. The lane pins the name above with a length prefix that no
// instantiation emits, so the definition keeps the pinned spelling under C
// linkage and describes the record with the view struct below; the record's
// members are private to the template, and the NexManager instantiation at
// 0x005796ec is the same body.
#include <nn/types.h>

// No header models the NEX HTTP client; the callback only needs a class type for
// the pointer-to-member, never one of its members.
namespace NetLib
{
namespace HTTP
{
    class NexHttpClient
    {
    };
} // namespace HTTP
} // namespace NetLib

namespace
{
// The callback record: { vptr, client, member function pointer, argument }.
struct CallContextCallbackView
{
    void* m_pVtable;                                       // 0x00
    NetLib::HTTP::NexHttpClient* m_pObject;                // 0x04 the client to call
    void (NetLib::HTTP::NexHttpClient::*m_pMethod)(void*); // 0x08 { function, adjustment | virtual bit }
    void* m_pArg;                                          // 0x10 the single argument
};
} // namespace

extern "C" void
_ZN7gflnet23nex19CallContextCallbackIN6NetLib4HTTP13NexHttpClientEE7InvokeEv(CallContextCallbackView* pThis)
{
    (pThis->m_pObject->*pThis->m_pMethod)(pThis->m_pArg);
}
