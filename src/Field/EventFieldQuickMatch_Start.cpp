// Field::EventFieldQuickMatch::Start @ 0x003a123c (20-byte retail span, 0x003a123c..0x003a1250).
// Starts the event by clearing the phase word and asking the shared event
// helper at +0x24 for animation 7 (the quick-match effect).
//
// Image symbol: _ZN5Field20EventFieldQuickMatch7StartEv

#include <Field/EventFieldQuickMatch.h>

namespace GameSys
{
    class AppInit_Unkown;
}

extern "C" void func_0010f1ec(void* pEvent, u32 nAnimationId); // App-side event helper: request a field animation

void Field::EventFieldQuickMatch::Start(GameSys::AppInit_Unkown* pAppInit)
{
    *(u32*)((u8*)this + 0x2c) = 0;
    func_0010f1ec(*(void**)((u8*)this + 0x24), 7);
}
