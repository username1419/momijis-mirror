// gflnet2::wifi::WifiConnectThread::vfunc_2 @ 0x0041e780 (retail span
// 0x0041e780..0x0041e7bc, 60 bytes)
// Slot 2 is the thread body: it takes the reconnect path when the +0x4 flag is
// set and the join path otherwise, then kills the thread object at +0x1c.
//
// Image symbol: _ZN7gflnet24wifi17WifiConnectThread7vfunc_2Ev
//
// Lane: cpp. Retail leaves the join path out of line behind the tail call and
// fills its two interworking slots with `mov r0,r0` (`nop` in the disassembly);
// testing the flag negated in the source is the form armcc lays out that way.
#include <gflnet2/wifi/WifiConnectThread.h>

// Join and reconnect bodies. Both take the thread object in r0 but the
// reconnect one reads no field of it.
extern "C" void func_0041e558(void* pThis);
extern "C" void func_0041e668(void* pThis);
// gfl2::thread::Thread::Kill.
extern "C" void func_00367acc(void* pThread);

void gflnet2::wifi::WifiConnectThread::vfunc_2()
{
    if (!m_bReconnect)
    {
        func_0041e558(this);
    }
    else
    {
        func_0041e668(this);
    }
    func_00367acc(m_p1c);
}
