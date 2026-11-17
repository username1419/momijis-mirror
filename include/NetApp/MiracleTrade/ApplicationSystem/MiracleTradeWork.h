#ifndef MOMIJIS_NETAPP_MIRACLETRADE_APPLICATIONSYSTEM_MIRACLETRADEWORK_H
#define MOMIJIS_NETAPP_MIRACLETRADE_APPLICATIONSYSTEM_MIRACLETRADEWORK_H

#include <nn/types.h>

// NetApp::MiracleTrade::ApplicationSystem::MiracleTradeWork
// (typeinfo 0x00626eec, vtable 0x0064b304). Derives from
// NetAppLib::System::ApplicationWorkBase (primary base at +0xa8); the object
// holds two pml::pokepara::CoreParam/PokemonParam pairs and a Savedata::MyStatus
// at +0x78/... The destructor walks down those members:
//   +0x00 ~MiracleTradeWork (complete)  0x003de788
//   +0x04 ~MiracleTradeWork (deleting)  0x003de744
namespace NetApp
{
    namespace MiracleTrade
    {
        namespace ApplicationSystem
        {
            class MiracleTradeWork
            {
            public:
                virtual ~MiracleTradeWork();  // +0x0 complete, +0x4 deleting
            };
        }
    }
}

#endif // MOMIJIS_NETAPP_MIRACLETRADE_APPLICATIONSYSTEM_MIRACLETRADEWORK_H
