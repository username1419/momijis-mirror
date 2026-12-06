// NetEvent::JoinFestaEventLinkEvent::Finish @ 0x00438e48 (retail span
// 0x00438e48..0x00438e74, 44 bytes).
// Slot +0x14: unless the +0x1c flag already holds 1, it fires the packet
// manager's event-link request and then hands that manager a zero argument,
// which ends the link event.
//
// Image symbol: _ZN8NetEvent23JoinFestaEventLinkEvent7FinishEv
//
// No header for this class is part of the tree, so the slot is restated here
// with an earlier virtual that keeps the definition off the key-function slot.
#include <nn/types.h>

namespace GameSys
{
    class AppInit_Unkown;
}
#include <gfl2/base/Singleton.h>

namespace NetAppLib
{
namespace JoinFesta
{
    class JoinFestaPacketManager;
} // namespace JoinFesta
} // namespace NetAppLib

namespace NetEvent
{
class JoinFestaEventLinkEvent
{
public:
    virtual void vfunc_0(); // +0x00
    virtual void Finish(GameSys::AppInit_Unkown* pAppInit); // +0x14

private:
    u8 m_unk04[0x18]; // 0x04
    u8 m_bUnk1c;      // 0x1c
};

// Unidentified packet-manager entries (0x00481af8, 0x00484fe4).
extern "C" void func_00481af8(NetAppLib::JoinFesta::JoinFestaPacketManager* pManager);
extern "C" void func_00484fe4(NetAppLib::JoinFesta::JoinFestaPacketManager* pManager, u32 arg);

void JoinFestaEventLinkEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
    if (m_bUnk1c == 1)
    {
        return;
    }
    NetAppLib::JoinFesta::JoinFestaPacketManager* pPacketManager =
        gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPacketManager>::GetInstance();
    func_00481af8(pPacketManager);
    func_00484fe4(gfl2::base::SingletonAccessor<NetAppLib::JoinFesta::JoinFestaPacketManager>::GetInstance(), 0);
}
} // namespace NetEvent
