#ifndef MOMIJIS_NETLIB_PGL_PGLCONNECTOR_H
#define MOMIJIS_NETLIB_PGL_PGLCONNECTOR_H

#include <nn/types.h>

// NetLib::Pgl::PGLConnector (RTTI index 1788, typeinfo 0x00627034), 0xbb4 bytes.
// Base chain: NetLib::HTTP::NexHttpClientListener, System::SystemEventListener
// vtables: 0x0064b478, 0x0064b49c
class CtrHeapBase;
class PGLConnectorListener;
class SimpleAddressId;

namespace NetLib
{
namespace Pgl
{
class PGLConnector
{
public:
    virtual ~PGLConnector();                     // +0x00 0x003eace8 _ZN6NetLib3Pgl12PGLConnector14OnHttpResponseEPv
    virtual void vfunc_2(void);                  // +0x08 0x003eae68 _ZN6NetLib3Pgl12PGLConnector7vfunc_2Ev
    virtual void vfunc_3(void);                  // +0x0c 0x003eb5ac _ZN6NetLib3Pgl12PGLConnectorD1Ev
    virtual void vfunc_4(void);                  // +0x10 0x003eb530 _ZN6NetLib3Pgl12PGLConnectorD0Ev
    virtual void vfunc_5(void);                  // +0x14 0x003eae90 _ZN6NetLib3Pgl12PGLConnector17WaitForCompletionEv
    void Initialize(CtrHeapBase * param_1, u64 param_2, s8 * param_3, u8); // 0x003e965c
    void AuthSerialCode(SimpleAddressId * param_1, s8 * param_2); // 0x003e9e08
    void UploadBattleBox(s8 * param_1, u32 param_2, u32 param_3); // 0x003ea048
    void CancelConnecting(void);                 // 0x003ea138
    void UpdateSerialCode(SimpleAddressId * param_1, s8 * param_2); // 0x003ea180
    void DownloadBattleBox(u64 param_1, u32 param_2); // 0x003ea2d8
    void GetWorldBattleStatus(u32 param_1);      // 0x003ea748
    void SetPGLConnectorListener(PGLConnectorListener * param_1); // 0x003eaba8
    void UpdateWorldBattleStatus(u8 param_1, u8 param_2, u32 param_3); // 0x003eabb0
    void RemovePGLConnectorListener(void);       // 0x003eae5c
    void Finalize(void);                         // 0x003eaefc
    void IsConnecting(void);                     // 0x004befb4

private:
    // vptr at +0x0
    u8 m_unk4[0x84];                             // 0x4
    s8 m_unk88;                        // 0x88
    u8 m_unk89[0x1bf];
    u32 m_unk248;                      // 0x248
    u8 m_unk24c[0x90c];
    u8 m_unkb58;                       // 0xb58
    u8 m_unkb59[0x3];
    s32 m_unkb5c;                      // 0xb5c
    u8 m_unkb60[0x4];
    u32 m_unkb64;                                // 0xb64
    u32 m_unkb68;                      // 0xb68
    u8 m_unkb6c[0x48];
};

typedef char __size_check_PGLConnector[(sizeof(PGLConnector) == 0xbb4) ? 1 : -1];
}
}

#endif // MOMIJIS_NETLIB_PGL_PGLCONNECTOR_H
