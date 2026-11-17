#ifndef MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAINFORMATIONMESSAGE_H
#define MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAINFORMATIONMESSAGE_H

#include <gfl2/heap/CtrHeapBase.h>
#include <nn/types.h>

// NetAppLib::JoinFesta::JoinFestaInformationMessage (vtable 0x0064e5f8).
// An information-message list: the message array at +0x8 and its owner at +0x4.
//   +0x00 vfunc_0  0x0048df54  destructor
//   +0x04 vfunc_1  0x0048df44  deleting destructor
namespace NetAppLib
{
    namespace JoinFesta
    {
        class JoinFestaInformationMessage
        {
        public:
            virtual ~JoinFestaInformationMessage();  // +0x0/+0x4

            JoinFestaInformationMessage(gfl2::heap::CtrHeapBase* pHeap);  // 0x0048de70
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAINFORMATIONMESSAGE_H
