// Field::EventFieldQuickMatch::vfunc_3 @ 0x003a123c (20-byte retail span, 0x003a123c..0x003a1250).
// Starts the event by clearing the phase word and asking the shared event
// helper at +0x24 for animation 7 (the quick-match effect).
//
// Image symbol: _ZN5Field20EventFieldQuickMatch7vfunc_3Ev

#include <Field/EventFieldQuickMatch.h>

extern "C" void func_0010f1ec(void* pEvent, u32 nAnimationId); // App-side event helper: request a field animation

void Field::EventFieldQuickMatch::vfunc_3()
{
    *(u32*)((u8*)this + 0x2c) = 0;
    func_0010f1ec(*(void**)((u8*)this + 0x24), 7);
}
