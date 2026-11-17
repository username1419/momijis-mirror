#ifndef MOMIJIS_GFLNET2_NEX_NEXMANAGER_H
#define MOMIJIS_GFLNET2_NEX_NEXMANAGER_H

#include <nn/types.h>

// gflnet2::nex::NexManager (Ghidra struct /gflnet2/nex/NexManager), 0x1d5 bytes, not polymorphic.
namespace gflnet2
{
namespace nex
{
    class NexManager
    {
    public:
        NexManager();                           // 0x0040b178
        void GetNgsFacade(void);                // 0x00409d5c
        void GetCredentials(void);              // 0x00409eec
        void GetDataStoreClient(void);          // 0x0040a2d0
        void BindDataStoreClient(void);         // 0x0040a398
        void UnbindDataStoreClient(void);       // 0x0040a614
        void CreateProtocolCallContext(u8, u8); // 0x0040a844
        void Dispatch(u8, u8);                  // 0x0040ae9c
        void GetAuthenticationToken(void);      // 0x004bf7c0

    private:
        // The constructor's offsets are exact, but they stay covering arrays: a
        // split into u32 fields would give the class 4-byte alignment and a sizeof
        // of 0x1d8 instead of the retail extent 0x1d5, so the constructor stores
        // through a byte base instead.
        u8 m_unk0[0x138];  // 0x0
        u8 m_unk138[0x68]; // 0x138
        u8 m_unk1a0[0x1c]; // 0x1a0
        u8 m_unk1bc[0x19]; // 0x1bc
    };

    typedef char __size_check_NexManager[(sizeof(NexManager) == 0x1d5) ? 1 : -1];
} // namespace nex
} // namespace gflnet2

#endif // MOMIJIS_GFLNET2_NEX_NEXMANAGER_H
