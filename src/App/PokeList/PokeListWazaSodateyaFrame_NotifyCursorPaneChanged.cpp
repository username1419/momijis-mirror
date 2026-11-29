// App::PokeList::PokeListWazaSodateyaFrame::NotifyCursorPaneChanged @ 0x002ec274 (72-byte retail
// span, 0x002ec274..0x002ec2bc).
// Vtable slot 0x34: reacts to the "enter" action (id 2) only. It reads the
// selected item's flag through the worker object at +0x40, copies the resulting
// byte into the sub-view at +0x30 (+0xe5), and hands the action to the dispatch
// worker at +0x68. Every other action returns at once.
//
// Image symbol: _ZN3App8PokeList25PokeListWazaSodateyaFrame8NotifyCursorPaneChangedEv
//
// Lane: exact. No header declares PokeListWazaSodateyaFrame, so the pinned
// symbol is defined with C linkage and the members are reached through a
// TU-local view.
#include <nn/types.h>

namespace
{
struct WazaSodateyaFrameView
{
    void** m_pVtbl;   // 0x00
    u8 m_unk04[0x2c]; // 0x04..0x2f
    void* m_pUnk30;   // 0x30, the sub-view that holds the +0xe5 flag
    u8 m_unk34[0x0c]; // 0x34..0x3f
    void* m_pUnk40;   // 0x40, item selection worker
    u8 m_unk44[0x24]; // 0x44..0x67
    void* m_pUnk68;   // 0x68, dispatch worker
};

struct UnkE5View
{
    u8 m_unk00[0xe5]; // 0x00..0xe4
    u8 m_bUnkE5;      // 0xe5
};
} // namespace

// Identity unknown: the "enter" id lookup and the byte it feeds.
extern "C" u8 func_004a8c5c(void* pWorker, u32 id);
extern "C" u8 func_004a8d94(void* pWorker, u8 value);

// Identity unknown: the dispatch worker entry.
extern "C" void func_002e7f1c(void* pWorker, s32 action);

extern "C" void _ZN3App8PokeList25PokeListWazaSodateyaFrame8NotifyCursorPaneChangedEv(WazaSodateyaFrameView* pFrame, s32 action)
{
    if (action != 2)
    {
        return;
    }

    u8 value = func_004a8d94(pFrame->m_pUnk40, func_004a8c5c(pFrame->m_pUnk40, 2));
    ((UnkE5View*)pFrame->m_pUnk30)->m_bUnkE5 = value;
    func_002e7f1c(pFrame->m_pUnk68, action);
}
