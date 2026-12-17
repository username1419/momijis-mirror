// GameSys::GameEvent::DispatchState @ 0x00406f68 (retail span
// 0x00406f68..0x00407024, 188 bytes; the compiled section is sized to fit).
//
// One per-frame step of the event the manager is running. The phase word at
// +0x10 selects the state: 0 polls IsReady and, once it passes, starts the event
// and moves to 1; 1 runs Update; 2 is already finished. The step returns Update's
// result unchanged (0x21 makes the manager run the queued next event at once);
// when Update returns 1 the event is finished first, phase moves to 2 and the
// result is that same 1. IsReady failing returns 0, and phase 2 returns 1.
//
// Image symbol: _ZN7GameSys9GameEvent13DispatchStateEPNS_14AppInit_UnkownE
//
// The image names no DispatchState symbol, so the mangled spelling is free; the
// body forwards the AppInit pointer to the step slots, as retail does.
//
// Lane: semantic. Every reachable path behaves as retail does. The dead default
// block (0x00406f94..0x00406fac) - the outgoing-argument setup of a 4-argument
// gfl2::debug::GFLassert(NULL, 0, 0, NULL) whose `bl` the armlink --inline link
// folds into the `mov r0,r0` interworking nop - reproduces byte for byte
// (notes/gfl_assert_inline.md). What still differs is one branch word at +0x5c:
// retail's `beq` after Update shares the `mov r0,#0` epilogue with that block
// (it targets 0x00406fa8), while armcc's peephole knows r0 is zero on that path
// and targets the `pop` at 0x00406fac directly.
//
// Every slot takes the AppInit pointer (IsReady included: retail keeps r1 live
// across the IsReady call, loading the slot into r2, which only an argument-taking
// call reproduces).
#include <GameSys/GameEvent.h>
#include <gfl2/debug/Debug.h>

namespace GameSys
{
GameEventResult GameEvent::DispatchState(AppInit_Unkown* pAppInit)
{
    switch (dwState)
    {
    case 0:
        if (!IsReady(pAppInit))
        {
            return GAMEEVENT_RES_CONTINUE;
        }
        Start(pAppInit);
        dwState = 1;
        break;

    case 1:
        break;

    case 2:
        return GAMEEVENT_RES_FINISH;

    default:
        GFL_ASSERT(0);
        return GAMEEVENT_RES_CONTINUE;
    }

    GameEventResult result = Update(pAppInit);
    if (result != GAMEEVENT_RES_FINISH)
    {
        return result;
    }
    Finish(pAppInit);
    dwState = 2;
    return GAMEEVENT_RES_FINISH;
}
} // namespace GameSys
