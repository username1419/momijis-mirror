#ifndef MOMIJIS_GFLNET2_BASE_NETTHREAD_H
#define MOMIJIS_GFLNET2_BASE_NETTHREAD_H

#include <nn/types.h>

// gflnet2::base::NetThread (typeinfo 0x00627600, vtable 0x0064c1a8).
//
// Base class: gfl2::proc::BaseProcess.
//
// +0x8  void *m_pThread    thread object deleted by the destructor
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace base
{
    class NetThread
    {
    public:
        virtual ~NetThread();                                // 0x0041b350 complete, 0x0041b30c deleting
    };
}
}

#endif // MOMIJIS_GFLNET2_BASE_NETTHREAD_H
