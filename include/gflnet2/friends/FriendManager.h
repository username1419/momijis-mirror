#ifndef MOMIJIS_GFLNET2_FRIENDS_FRIENDMANAGER_H
#define MOMIJIS_GFLNET2_FRIENDS_FRIENDMANAGER_H

#include <nn/types.h>

// gflnet2::friends::FriendManager (typeinfo 0x00627678, vtable 0x0064c24c).
//
// +0x4  bool   m_bLoggedIn
// +0x8  Handle m_event          closed by the destructor (svc CloseHandle)
// +0x18 void  *m_p18            object deleted by the destructor
// +0x1c / +0x20                 cleared by the destructor
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace friends
{
    class FriendManager
    {
    public:
        virtual ~FriendManager();                            // 0x0041ef9c complete, 0x0041ef8c deleting

        FriendManager();                                     // 0x0041ef1c
        static FriendManager* GetInstance();                 // 0x0035fdf0
        int Login();                                         // 0x0041e9d4
    };
}
}

#endif // MOMIJIS_GFLNET2_FRIENDS_FRIENDMANAGER_H
