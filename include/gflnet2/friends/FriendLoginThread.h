#ifndef MOMIJIS_GFLNET2_FRIENDS_FRIENDLOGINTHREAD_H
#define MOMIJIS_GFLNET2_FRIENDS_FRIENDLOGINTHREAD_H

#include <nn/types.h>

// gflnet2::friends::FriendLoginThread (typeinfo 0x00627684, vtable 0x0064c25c).
//
// Base class: gflnet2::base::NetThread.
//
// +0x4  void *m_p4             login request
// +0x8  object waited on by vfunc_2 (u32 at +0x0)
// +0x10 bool  m_bDone
// +0x14 lock object entered/left by vfunc_2
// +0x1c int   m_result          set to -1 by the destructor
// +0x20 void *m_p20            thread object deleted by the destructor
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace friends
{
    class FriendLoginThread
    {
    public:
        virtual ~FriendLoginThread();                        // 0x0041f288 complete, 0x0041f23c deleting
        virtual bool vfunc_2();                              // 0x0041f0ec
    };
}
}

#endif // MOMIJIS_GFLNET2_FRIENDS_FRIENDLOGINTHREAD_H
