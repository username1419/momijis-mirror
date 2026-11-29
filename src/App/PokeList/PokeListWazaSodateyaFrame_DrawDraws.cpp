// App::PokeList::PokeListWazaSodateyaFrame::DrawDraws @ 0x002ec260 (20-byte
// retail span, 0x002ec260..0x002ec274): vtable slot 0x2c. When the frame has a
// worker at +0x68 it hands the rest of the frame to that worker's tree draw and
// returns the worker's result; with no worker it just returns.
//
// Image symbol: _ZN3App8PokeList25PokeListWazaSodateyaFrame8DrawDrawsEv
//
// No class header exists for PokeListWazaSodateyaFrame, so the pinned symbol is
// defined with C linkage and the worker pointer is reached through a TU-local
// view of the object.
#include <nn/types.h>

namespace
{
// PokeListWazaSodateyaFrame up to the worker pointer this slot reads.
struct PokeListWazaSodateyaFrameView
{
    u8 m_unk00[0x68]; // 0x00..0x67
    void* pWorker68;  // 0x68, the frame's PokeListWazaSodateyaWorker
};
} // namespace

// PokeListWazaSodateyaWorker::DrawTree @ 0x002eecfc.
extern "C" void func_002eecfc(void* pWorker);

// Draws the frame's worker tree, or nothing when the frame has no worker yet.
extern "C" void _ZN3App8PokeList25PokeListWazaSodateyaFrame8DrawDrawsEv(void* pThis)
{
    PokeListWazaSodateyaFrameView* pFrame = (PokeListWazaSodateyaFrameView*)pThis;
    if (pFrame->pWorker68 != NULL)
    {
        func_002eecfc(pFrame->pWorker68);
    }
}
