#ifndef MOMIJIS_GFLNET2_NEX_CALLCONTEXTCALLBACK_H
#define MOMIJIS_GFLNET2_NEX_CALLCONTEXTCALLBACK_H

#include <nn/types.h>

// gflnet2::nex::CallContextCallback<T>: the deferred "call this member of that
// NEX client with this argument" record a matchmaking request hands to the
// running context. The object keeps the client at +0x4, the member function
// pointer at +0x8 (its two words are the function and the `this` adjustment
// with the virtual-call bit in bit 0, exactly as the ARM ABI stores a
// pointer-to-member function) and the single call argument at +0x10, so slot 3
// is a plain `(pObject->*pMethod)(pArg)`.
//
// Only slot 3 is ported; the deleting destructors of the instantiations live in
// the sibling TUs (CallContextCallback_NexManager_D0, ...).
namespace gflnet2
{
    namespace nex
    {
        template <typename T>
        class CallContextCallback
        {
        public:
            virtual ~CallContextCallback();  // key function of every instantiation
            virtual void vfunc_3();          // 0x005796c0 for T = NetLib::Wifi::SubscriptionManager

        private:
            T* pObject;                  // 0x04
            void (T::*pMethod)(void*);   // 0x08, { function, adjustment | virtual bit }
            void* pArg;                  // 0x10
        };
    }
}

#endif // MOMIJIS_GFLNET2_NEX_CALLCONTEXTCALLBACK_H
