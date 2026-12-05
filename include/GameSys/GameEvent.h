#ifndef MOMIJIS_GAMESYS_GAMEEVENT_H
#define MOMIJIS_GAMESYS_GAMEEVENT_H

#include <nn/types.h>
#include <non_matchings.h>

namespace gfl2
{
namespace heap
{
    class CtrHeapBase;
}
} // namespace gfl2
namespace nn
{
namespace ro
{
    class Module;
}
} // namespace nn

namespace GameSys
{
class GameEventManager;

// What the step slot (vtable +0x10) returns: a step that keeps running, or one
// that ends the event. The manager then runs the queued next event at once on
// 0x21 and hands every other value back to the manager loop. The value names
// are the ported tree's; 1 and 0x21 are read from code.bin:00404350.
enum GameEventResult
{
    GAMEEVENT_RES_CONTINUE = 0,
    GAMEEVENT_RES_FINISH = 1,
    GAMEEVENT_RES_CONTINUE_DIRECT = 0x21
};

// GameSys::GameEvent (typeinfo 0x0062735c, vtable 0x0064bbdc, a root class).
//
// The base of every script/field/app event object (App::Event::*, Field::Event*,
// NetEvent::*, app::event::*, Main::StartEvent): 106 classes in all, 77 of them
// direct. The manager drives one event at a time through four pure slots:
// IsReady (+0x08) gates the start, Start (+0x0c) runs once, Update (+0x10) runs
// each frame until it returns 1, and Finish (+0x14) runs once at the end.
// VFunc6 (+0x18) is one physical body shared by every subclass.
//   +0x00 ~GameEvent complete  0x0040705c  empty
//   +0x04 ~GameEvent deleting  0x00407054  operator delete only
//   +0x08 IsReady              pure, __cxa_pure_virtual
//   +0x0c Start                pure
//   +0x10 Update               pure
//   +0x14 Finish               pure
//   +0x18 VFunc6               0x00407024  returns true
//
// Layout (0x18 bytes): +0x04 is the chain the manager walks, +0x0c the heap and
// +0x14 the module it disposes of. +0x08 and +0x10 are only ever stored by the
// step and the end-of-event path, never read through a typed accessor, so they
// stay opaque. The four slot signatures are those the image uses
// (code.bin:GameOverAppEvent_IsReady, EventMapJumpCore_Update): no slot takes
// the manager (this-call only, return in r0), and IsReady returns bool.
class GameEvent
{
public:
    GameEvent(gfl2::heap::CtrHeapBase* pHeap); // initializer stores vptr, +0x0c and zeroes the rest
    virtual ~GameEvent();                      // 0x0040705c complete, 0x00407054 deleting
    virtual bool IsReady() = 0;                // +0x08
    virtual void Start() = 0;                  // +0x0c
    virtual GameEventResult Update() = 0;      // +0x10
    virtual void Finish() = 0;                 // +0x14
    virtual bool VFunc6();                     // +0x18, 0x00407024

    GameEvent* pNext;               // +0x04 the event queued behind this one
    UNK_TYPE dwUnk08;               // +0x08
    gfl2::heap::CtrHeapBase* pHeap; // +0x0c the heap the constructor is given
    UNK_TYPE dwUnk10;               // +0x10
    nn::ro::Module* pModule;        // +0x14 the manager disposes of after the event ends
};

typedef char __size_check_GameEvent[(sizeof(GameEvent) == 0x18) ? 1 : -1];
} // namespace GameSys

#endif // MOMIJIS_GAMESYS_GAMEEVENT_H
