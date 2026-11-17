#ifndef MOMIJIS_GFLNET2_NEX_NEXDATASTORECLIENT_H
#define MOMIJIS_GFLNET2_NEX_NEXDATASTORECLIENT_H

#include <nn/types.h>
#include <nn/nex/RootObject.h>

// gflnet2::nex::NexDataStoreClient (RTTI index 1858, typeinfo 0x006273dc), 0x48 bytes.
// Base chain: nn::nex::RootObject
// vtables: 0x0064bd08
class NexDataStoreClientListener;
class qVector;

namespace gflnet2
{
namespace nex
{
class NexDataStoreClient: public nn::nex::RootObject
{
public:
    virtual ~NexDataStoreClient();               // +0x00 0x0040ee40 _ZN7gflnet23nex18NexDataStoreClientD1Ev
    void CheageMetaData(qVector * param_1);      // 0x0040d860
    void UploadMetaData(void * param_1);         // 0x0040d940
    void CancelConnecting(void);                 // 0x0040da10
    void DownloadMetaData(qVector * param_1, u8); // 0x0040da40
    void GetDataStoreClient(void);               // 0x0040dba4
    void RegistDataStoreClientListener(NexDataStoreClientListener * param_1); // 0x0040e714
    void UnregistDataStoreClientListener(NexDataStoreClientListener * param_1); // 0x0040e788
    void IsConnecting(void);                     // 0x004bf838

private:
    s8 m_unk4;                                   // 0x4
    u8 m_unk5[0x7];                              // 0x5
    s32 * m_unkc;                                // 0xc
    s32 * m_unk10;                               // 0x10
    NexDataStoreClientListener * m_unk14;        // 0x14
    NexDataStoreClientListener * m_unk18;        // 0x18
    NexDataStoreClientListener * m_unk1c;        // 0x1c
    NexDataStoreClientListener * m_unk20;        // 0x20
    u8 m_unk24[0x24];                            // 0x24
};

typedef char __size_check_NexDataStoreClient[(sizeof(NexDataStoreClient) == 0x48) ? 1 : -1];
}
}

#endif // MOMIJIS_GFLNET2_NEX_NEXDATASTORECLIENT_H
