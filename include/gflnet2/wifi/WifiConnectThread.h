#ifndef MOMIJIS_GFLNET2_WIFI_WIFICONNECTTHREAD_H
#define MOMIJIS_GFLNET2_WIFI_WIFICONNECTTHREAD_H

#include <nn/types.h>

// gflnet2::wifi::WifiConnectThread (typeinfo 0x0062765c, vtable 0x0064c238).
//
// Base class: gflnet2::base::NetThread.
//
// +0x4  bool  m_bReconnect
// +0x18 int   m_result        set to -1 by the destructor
// +0x1c void *m_p1c           thread object deleted by the destructor
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace wifi
{
    class WifiConnectThread
    {
    public:
        virtual ~WifiConnectThread();                        // 0x0041e88c complete, 0x0041e840 deleting
        virtual void vfunc_2();                              // 0x0041e780

    private:
        bool m_bReconnect;   // 0x04
        u8 m_unk08[0x10];    // 0x08
        s32 m_result;        // 0x18
        void* m_p1c;         // 0x1c, thread object
    };
}
}

#endif // MOMIJIS_GFLNET2_WIFI_WIFICONNECTTHREAD_H
