#ifndef MOMIJIS_NETAPP_JOINFESTAPROFILE_SYSTEM_JOINFESTAPROFILEWORK_H
#define MOMIJIS_NETAPP_JOINFESTAPROFILE_SYSTEM_JOINFESTAPROFILEWORK_H

#include <nn/types.h>

// NetApp::JoinFestaProfile::System::JoinFestaProfileWork
// (typeinfo 0x00626ef4, vtable 0x0064b314).
//   +0x00 ~JoinFestaProfileWork (complete)  0x003de850
//   +0x04 ~JoinFestaProfileWork (deleting)  0x003de7dc
// The body destroys three gfl2::str::StrBuf members, the two heap pointers
// right below them and then NetAppLib::System::ApplicationWorkBase at -0x54.
namespace NetApp
{
    namespace JoinFestaProfile
    {
        namespace System
        {
            class JoinFestaProfileWork
            {
            public:
                virtual ~JoinFestaProfileWork();  // +0x0 complete, +0x4 deleting
            };
        }
    }
}

#endif // MOMIJIS_NETAPP_JOINFESTAPROFILE_SYSTEM_JOINFESTAPROFILEWORK_H
