#ifndef MOMIJIS_GFLNET2_SERVERCLIENT_SERVERCLIENTREQUESTMANAGER_H
#define MOMIJIS_GFLNET2_SERVERCLIENT_SERVERCLIENTREQUESTMANAGER_H

#include <nn/types.h>

// gflnet2::ServerClient::ServerClientRequestManager (RTTI index 1849, typeinfo 0x0062737c), 0xa0 bytes.
// Base chain: gfl2::base::Singleton<gflnet2::ServerClient::ServerClientRequestManager>
// vtables: 0x0064bc44
class CtrHeapBase;
class RequestSequenceBase;

namespace gflnet2
{
namespace ServerClient
{
class ServerClientRequestManager
{
public:
    virtual ~ServerClientRequestManager();       // +0x00 0x00407f24 _ZN7gflnet212ServerClient26ServerClientRequestManagerD1Ev
    ServerClientRequestManager();                // 0x00407d8c
    void Initialize(CtrHeapBase * param_1);      // 0x00407374
    void CancelRequest(u8);                      // 0x0040738c
    void RemoveListener(u8);                     // 0x004073e4
    void GetHeapInternal(void);                  // 0x00407424
    void AddRequestSequenceInternal(RequestSequenceBase * param_1); // 0x004075bc
    void Finalize(void);                         // 0x00407ae8

private:
    // vptr at +0x0
    u8 m_unk4[0x4];                              // 0x4
    u32 m_unk8;                                  // 0x8
    s32 m_unkc;                                  // 0xc
    CtrHeapBase * m_unk10;                       // 0x10
    u8 m_unk14[0x70];                            // 0x14
    u8 m_unk84[0x8];                             // 0x84
    s32 * m_unk8c;                               // 0x8c
    u8 m_unk90[0xc];                             // 0x90
    u32 m_unk9c;                                 // 0x9c
};

typedef char __size_check_ServerClientRequestManager[(sizeof(ServerClientRequestManager) == 0xa0) ? 1 : -1];
}
}

#endif // MOMIJIS_GFLNET2_SERVERCLIENT_SERVERCLIENTREQUESTMANAGER_H
