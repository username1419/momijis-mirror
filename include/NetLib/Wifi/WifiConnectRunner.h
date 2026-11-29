#ifndef MOMIJIS_NETLIB_WIFI_WIFICONNECTRUNNER_H
#define MOMIJIS_NETLIB_WIFI_WIFICONNECTRUNNER_H

#include <nn/os/os.h>
#include <nn/types.h>

// NetLib::Wifi::WifiConnectRunner: the Wi-Fi connect sequence runner. It holds
// the login/connect state the P2P and NEX layers poll, and guards the state
// bytes with the critical section at +0x2c.
//
// The primary vtable carries one virtual per 4-byte slot from +0x00 (Ghidra's
// names, with retail's address and the role the ported bodies show):
//   +0x00 OnLoginResult  0x003ec5fc  OnLoginResult(pResult)
//   +0x04 vfunc_1  0x003ecc24
//   +0x08 vfunc_2  0x003ecbbc
//   +0x0c SetGameServerConnected  0x003ec5e0  set bGameServerConnected
//   +0x10 SetErrorCode  0x003ec5a8
//   +0x14 SetNexServerReady  0x003ec668
//   +0x18 SetErrorCode  0x003ec5ec  set nErrorCode + bError
//   +0x1c SetNexUniqueId  0x003ec684
//   +0x20 SetErrorCode  0x003ec674
//   +0x24 SetNeedDisconnectProcess  0x003ec54c
//   +0x28 SetErrorCode 0x003ec51c
//   +0x2c SetWifiCleanupDone 0x003ec5b8
//   +0x30 SetWifiCleanupDone 0x003ec574  set bWifiCleanupDone under the critical section
//   +0x34 SetGameServerReady 0x003ec59c
// A second group (vfunc2_0..vfunc2_8, 0x004cf144..) holds the this-adjusting
// copies of listener slots.
namespace NetLib
{
namespace Wifi
{
class WifiConnectRunner
{
public:
    virtual void OnLoginResult(void* pResult); // +0x00 0x003ec5fc
    virtual void vfunc_1(void);          // +0x04 0x003ecc24
    virtual void vfunc_2(void);          // +0x08 0x003ecbbc
    virtual void SetGameServerConnected(void);          // +0x0c 0x003ec5e0
    virtual void SetErrorCode(u32 nUnk, s32 nErrorCode);          // +0x10 0x003ec5a8
    virtual void SetNexServerReady(void);          // +0x14 0x003ec668
    // Retail reads r2 here although the pin spells the slot as taking no
    // arguments (notes/asm_to_cpp.md, "Arity pinned as Ev"); the port therefore
    // declares both registers and the pin is repinned, see batch_32.repin.
    virtual void vfunc_6(u32 nUnk, s32 nErrorCode); // +0x18 0x003ec5ec
    virtual void SetNexUniqueId(void);                     // +0x1c 0x003ec684
    virtual void vfunc_8(void);                     // +0x20 0x003ec674
    virtual void SetNeedDisconnectProcess(void);                     // +0x24 0x003ec54c
    virtual void vfunc_10(void);                    // +0x28 0x003ec51c
    virtual void SetWifiCleanupDone(void);                    // +0x2c 0x003ec5b8
    virtual void vfunc_12(void);                    // +0x30 0x003ec574
    virtual void SetGameServerReady(void);                    // +0x34 0x003ec59c

    // Slots of the two secondary vtables. Retail's entries are full-body copies
    // whose `this` is already the sub-object (0x0064b550 has offset-to-top -4,
    // 0x0064b57c has -8), so a member of this class would address the wrong
    // fields; they are declared here only to give the TU a definition.
    void vfunc2_0();                                // second vtable +0x00 0x004cf144
    void vfunc3_0();                                // third vtable +0x00 0x004d0d48

private:
    u8 m_unk04[0x09];                             // 0x04
    bool m_bError;                                // 0x0d, "an error was recorded"
    u8 m_unk0e[0x03];                             // 0x0e
    bool m_bGameServerConnected;                  // 0x11
    u8 m_unk12[0x02];                             // 0x12
    bool m_bWifiCleanupDone;                      // 0x14
    u8 m_unk15[0x07];                             // 0x15
    s32 m_nErrorCode;                             // 0x1c
    u8 m_unk20[0x0c];                             // 0x20
    nn::os::CriticalSection m_criticalSection;    // 0x2c
};
} // namespace Wifi
} // namespace NetLib

#endif // MOMIJIS_NETLIB_WIFI_WIFICONNECTRUNNER_H
