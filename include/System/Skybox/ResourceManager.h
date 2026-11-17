#ifndef MOMIJIS_SYSTEM_SKYBOX_RESOURCEMANAGER_H
#define MOMIJIS_SYSTEM_SKYBOX_RESOURCEMANAGER_H

#include <nn/types.h>

// System::Skybox::ResourceManager (typeinfo 0x006272c0, vtable 0x0064ba5c, a
// root class). Owns one 4-byte resource object at +0x18, destroyed with
// __aeabi_vec_dtor(object, dtor @0x003496ac, 4, 1).
//   +0x00 ~ResourceManager complete 0x003fd324
//   +0x04 ~ResourceManager deleting 0x003fd2f0
namespace System
{
    namespace Skybox
    {
        class ResourceManager
        {
        public:
            virtual ~ResourceManager();  // +0x00 complete, +0x04 deleting

        private:
            u8 m_unk04[0x14];       // 0x04
            u8 m_resource18[4];     // 0x18
        };
    }
}

#endif // MOMIJIS_SYSTEM_SKYBOX_RESOURCEMANAGER_H
