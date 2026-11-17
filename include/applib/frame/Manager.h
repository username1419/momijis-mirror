#ifndef MOMIJIS_APPLIB_FRAME_MANAGER_H
#define MOMIJIS_APPLIB_FRAME_MANAGER_H

#include <nn/types.h>

// applib::frame::Manager (typeinfo 0x00627310, vtable 0x0064bb1c, a root class).
// Both destructor slots are trivial, so the class holds no resources.
//   +0x00 ~Manager complete 0x004003f0  empty
//   +0x04 ~Manager deleting 0x004003ec  operator delete only
namespace applib
{
    namespace frame
    {
        class Manager
        {
        public:
            virtual ~Manager();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_APPLIB_FRAME_MANAGER_H
