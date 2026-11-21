#ifndef MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATAMANAGER_H
#define MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATAMANAGER_H

#include <NetAppLib/JoinFesta/JoinFestaPersonalData.h>
#include <gfl2/base/Singleton.h>

// NetAppLib::JoinFesta::JoinFestaPersonalDataManager (vtable 0x0064e608,
// Singleton instance slot 0x006a39b8). The Festival Plaza friend list holder
// (JoinFestaPersonalDataManager singleton behind gfl2::base::SingletonAccessor).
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

namespace gfl2
{
namespace base
{
    // 0x006a39b8, the Singleton<JoinFestaPersonalDataManager> instance pointer
    // (raw data tail; spelled with its image symbol because static_variables.h
    // owns the var_006a39b8 name with a different type).
    extern "C" NetAppLib::JoinFesta::JoinFestaPersonalDataManager*
        _ZN4gfl24base9SingletonIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE10s_pInstanceE;

    template <>
    struct SingletonSlot<NetAppLib::JoinFesta::JoinFestaPersonalDataManager>
    {
        static NetAppLib::JoinFesta::JoinFestaPersonalDataManager** Get()
        {
            return &_ZN4gfl24base9SingletonIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE10s_pInstanceE;
        }
    };
} // namespace base
} // namespace gfl2

#endif // MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATAMANAGER_H
