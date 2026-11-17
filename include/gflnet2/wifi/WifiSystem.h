#ifndef MOMIJIS_GFLNET2_WIFI_WIFISYSTEM_H
#define MOMIJIS_GFLNET2_WIFI_WIFISYSTEM_H

#include <nn/types.h>

// gflnet2::wifi::WifiSystem (typeinfo 0x00627650, vtable 0x0064c228).
//
// +0x204 lock object entered/left by the destructor (svc 0x23 closes its handle)
// +0x214 void *m_p214       manager released by the destructor
// +0x218 word cleared by the destructor
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace wifi
{
    class WifiSystem
    {
    public:
        virtual ~WifiSystem();                               // 0x0041e4d4 complete, 0x0041e44c deleting

        WifiSystem();                                        // 0x0041e390
        static WifiSystem* GetInstance();                     // 0x0035fde0
    };
}
}

#endif // MOMIJIS_GFLNET2_WIFI_WIFISYSTEM_H
