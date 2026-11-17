#ifndef MOMIJIS_NETAPP_GTS_APPLICATIONSYSTEM_GTSWORK_H
#define MOMIJIS_NETAPP_GTS_APPLICATIONSYSTEM_GTSWORK_H

#include <nn/types.h>

// NetApp::GTS::ApplicationSystem::GTSWork (typeinfo 0x00626efc, vtable 0x0064b324).
//   +0x00 ~GTSWork (complete)  0x003e0564
//   +0x04 ~GTSWork (deleting)  0x003e0554
// Two exchange-record blocks (pairs of vector + owner object at +0xc8/+0xcc and
// +0xdc/+0xe0), a string buf at +0x418 and the base work object are destroyed.
namespace NetApp
{
    namespace GTS
    {
        namespace ApplicationSystem
        {
            class GTSWork
            {
            public:
                virtual ~GTSWork();  // +0x0 complete, +0x4 deleting
            };
        }
    }
}

#endif // MOMIJIS_NETAPP_GTS_APPLICATIONSYSTEM_GTSWORK_H
