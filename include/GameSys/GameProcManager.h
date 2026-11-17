#ifndef MOMIJIS_GAMESYS_GAMEPROCMANAGER_H
#define MOMIJIS_GAMESYS_GAMEPROCMANAGER_H

#include <nn/types.h>

// GameSys::GameProcManager (typeinfo 0x00627338, vtable 0x0064bb68,
// __si_class_type_info: gfl2::proc::Manager @0).
// The game's process manager: it re-implements the (empty) Manager virtual at
// +0x04 and replaces the deleting destructor in slot +0x08.
//   +0x00 inherited from gfl2::proc::Manager (0x0036324c, already ported)
//   +0x04 vfunc_1  0x0036337c  empty
//   +0x08 D0       0x004026cc  deleting destructor (empty body + operator delete)
namespace GameSys
{
    class GameProcManager  // : public gfl2::proc::Manager
    {
    public:
        virtual void vfunc_1();  // +0x04
        virtual ~GameProcManager();  // retail deleting dtor lives in slot +0x08
    };
}

#endif // MOMIJIS_GAMESYS_GAMEPROCMANAGER_H
