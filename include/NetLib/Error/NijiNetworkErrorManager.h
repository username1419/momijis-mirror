#ifndef MOMIJIS_NETLIB_ERROR_NIJINETWORKERRORMANAGER_H
#define MOMIJIS_NETLIB_ERROR_NIJINETWORKERRORMANAGER_H

#include <nn/types.h>

// NetLib::Error::NijiNetworkErrorManager (RTTI index 1800, typeinfo 0x00627110), 0x30 bytes.
// Base chain: gfl2::base::Singleton<NetLib::Error::NijiNetworkErrorManager>
// vtables: 0x0064b5fc
// Ghidra struct extent 0x2f, alignment 4.
namespace NetLib
{
namespace Error
{
class NijiNetworkError;
class NijiNetworkForceDisconnectListener;

class NijiNetworkErrorManager
{
public:
    virtual void vfunc_0(void);                  // +0x00 0x003f1728 _ZN6NetLib5Error23NijiNetworkErrorManagerD1Ev
    virtual void vfunc_1(void);                  // +0x04 0x003f1670 _ZN6NetLib5Error23NijiNetworkErrorManagerD0Ev
    void RegistListener(void);                   // 0x003f1288
    void NotNotifySpanOn(void);                  // 0x003f136c
    void SetNetworkError(NijiNetworkError * networkError); // 0x003f1398
    void NotNotifySpanOff(void);                 // 0x003f1428
    void SaveCriticalSpanOn(void);               // 0x003f1474
    void P2pDisconnectSpanOn(void);              // 0x003f1480
    void SaveCriticalSpanOff(void);              // 0x003f148c
    void P2pDisconnectSpanOff(void);             // 0x003f14b0
    void CommonNetworkErrorHandling(void);       // 0x003f14bc
    void RegistForceDisconnectListener(NijiNetworkForceDisconnectListener * param_1); // 0x003f1508
    void UnregistForceDisconnectListener(void);  // 0x003f1510
    void IsFatalError(void);                     // 0x004bf03c
    void IsError(void);                          // 0x004bf0a0

private:
    // vptr at +0x0
    u8 m_unk4[0x4];                              // 0x4
    s32 m_unk8;                                  // 0x8
    s32 * m_unkc;                                // 0xc
    s32 m_unk10;                                 // 0x10
    s32 * m_unk14;                               // 0x14
    s32 m_unk18;                                 // 0x18
    u32 m_unk1c;                                 // 0x1c
    u32 m_unk20;                                 // 0x20
    s32 m_unk24;                                 // 0x24
    NijiNetworkForceDisconnectListener * m_unk28; // 0x28, Regist/UnregistForceDisconnectListener
    u8 m_bP2pDisconnectSpan;                     // 0x2c, P2pDisconnectSpanOn/Off
    u8 m_bSaveCriticalSpan;                      // 0x2d, SaveCriticalSpanOn/Off
    s8 m_bNotNotifySpan;                         // 0x2e, NotNotifySpanOn/Off
    u8 m_unk2f[0x1];                             // 0x2f
};

typedef char __size_check_NijiNetworkErrorManager[(sizeof(NijiNetworkErrorManager) == 0x30) ? 1 : -1];
}
}

#endif // MOMIJIS_NETLIB_ERROR_NIJINETWORKERRORMANAGER_H
