#ifndef MOMIJIS_SYSTEM_SKYBOX_SKYBOX_H
#define MOMIJIS_SYSTEM_SKYBOX_SKYBOX_H

#include <nn/types.h>

// System::Skybox::Skybox (typeinfo 0x006272e0, vtable 0x0064baac, a root class).
// The container of the skybox parts. Both destructor slots restore the vptr and
// release the parts through DestroyAll (0x003fd908).
//   +0x00 ~Skybox complete 0x003fe460
//   +0x04 ~Skybox deleting 0x003fe43c
namespace System
{
    namespace Skybox
    {
        class Skybox
        {
        public:
            virtual ~Skybox();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_SYSTEM_SKYBOX_SKYBOX_H
