#ifndef MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATAMANAGER_H
#define MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATAMANAGER_H

#include <NetAppLib/JoinFesta/JoinFestaPersonalData.h>

// NetAppLib::JoinFesta::JoinFestaPersonalDataManager (vtable 0x0064e608).
// The Festival Plaza friend list holder (JoinFestaPersonalDataManager singleton
// behind gfl2::base::SingletonAccessor).
//   +0x00 vfunc_0  0x0048ff88  destructor
//   +0x04 vfunc_1  0x0048feb0  deleting destructor
namespace NetAppLib
{
    namespace JoinFesta
    {
        class JoinFestaPersonalDataManager
        {
        public:
            virtual ~JoinFestaPersonalDataManager();  // +0x0/+0x4
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATAMANAGER_H
