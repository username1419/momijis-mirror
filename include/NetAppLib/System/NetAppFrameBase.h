#ifndef MOMIJIS_NETAPPLIB_SYSTEM_NETAPPFRAMEBASE_H
#define MOMIJIS_NETAPPLIB_SYSTEM_NETAPPFRAMEBASE_H

#include <nn/types.h>

// NetAppLib::System::NetAppFrameBase (vtable 0x0064e5c4, 0x44 bytes of slots),
// the frame the NetAppLib application work runs through. 0x24 bytes; the field
// offsets come from the class record in code.bin.
//   +0x00 ~NetAppFrameBase             +0x04 deleting destructor
//   +0x08 InitFunc / UpdateFunc / DrawFunc / EndFunc
//   +0x18 IsFinished / Suspend / Resume / exitFrame
//   +0x28 IsInitComplete / IsEndComplete
//   +0x30 OnInitComplete (vfunc_12) / OnEnd
//   +0x38 NotifyUpdate / OnWlanSwitchEnabled / OnWlanSwitchDisabled
class ApplicationWorkBase;

namespace NetAppLib
{
namespace System
{
class NetAppFrameBase
{
public:
    virtual ~NetAppFrameBase();  // +0x00
    virtual void InitFunc();     // +0x08
    virtual void UpdateFunc();   // +0x0c
    virtual void DrawFunc();     // +0x10
    virtual void EndFunc();      // +0x14
    virtual void IsFinished();   // +0x18
    virtual void Suspend();      // +0x1c
    virtual void Resume();       // +0x20
    virtual void exitFrame();    // +0x24
    virtual void IsInitComplete(); // +0x28
    virtual bool IsEndComplete();  // +0x2c
    virtual void OnInitComplete(); // +0x30  vfunc_12
    virtual void OnEnd();          // +0x34
    virtual void NotifyUpdate();   // +0x38
    virtual void OnWlanSwitchEnabled();  // +0x3c
    virtual void OnWlanSwitchDisabled(); // +0x40

    // The image pins the empty +0x40 body under the slot spelling.
    void vfunc_16();

private:
    s32 m_nState;              // 0x04
    u8 m_bUnk08;               // 0x08
    u8 m_unk09[0xf];           // 0x09
    ApplicationWorkBase* m_pWork; // 0x18
    u8 m_bUnk1c;               // 0x1c
    u8 m_bUnk1d;               // 0x1d
    u8 m_bUnk1e;               // 0x1e
    u8 m_bWlanDisabled;        // 0x1f
    u8 m_bUnk20;               // 0x20
    u8 m_unk21[0x3];           // 0x21
};

typedef char __size_check_NetAppFrameBase[(sizeof(NetAppFrameBase) == 0x24) ? 1 : -1];
} // namespace System
} // namespace NetAppLib

#endif // MOMIJIS_NETAPPLIB_SYSTEM_NETAPPFRAMEBASE_H
