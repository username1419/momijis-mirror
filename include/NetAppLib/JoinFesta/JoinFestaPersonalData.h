#ifndef MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATA_H
#define MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATA_H

#include <nn/types.h>

// NetAppLib::JoinFesta::JoinFestaPersonalData (vtable 0x0064e524). Per-friend
// Festival Plaza record; a plain polymorphic value type.
//   +0x00 vfunc_0  0x00484f30  destructor
//   +0x04 vfunc_1  0x00484f0c  deleting destructor
namespace NetAppLib
{
    namespace JoinFesta
    {
        class JoinFestaPersonalData
        {
        public:
            virtual ~JoinFestaPersonalData();  // +0x0/+0x4

            JoinFestaPersonalData();           // 0x00484ea0
            void Reset();                      // 0x00484b28
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATA_H
