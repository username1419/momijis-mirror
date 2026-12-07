#ifndef MOMIJIS_FIELD_EVENTGIMMICKENCOUNT_H
#define MOMIJIS_FIELD_EVENTGIMMICKENCOUNT_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventGimmickEncount (typeinfo 0x006268e8, vtable 0x0064a044) : GameSys::GameEvent.
// Raised when the player walks into an overworld gimmick that starts an
// encounter; it creates one of the two IEventGimmickEncountUpdate
// implementations and waits for it to report the battle result.
//   +0x00 ~EventGimmickEncount (complete) 0x003a0f2c
//   +0x04 ~EventGimmickEncount (deleting) 0x003a0f10
//   +0x08 IsReady (returns 1)             0x003a0880
//   +0x0c Start                          0x003a088c  creates the update object
//   +0x10 Update (state machine)           0x003a0a8c  starts the wild battle
//   +0x14 Finish (no-op)                   0x003a0888
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventGimmickEncount
    {
    public:
        class EventGimmickEncountNormalUpdate;
        class EventGimmickEncountJumpMoveEffectUpdate;

        virtual ~EventGimmickEncount();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
    };

    // Field::EventGimmickEncount::EventGimmickEncountNormalUpdate
    // (typeinfo 0x006268d0, vtable 0x0064a00c) : IEventGimmickEncountUpdate.
    //   +0x00 ~EventGimmickEncountNormalUpdate (complete) 0x0039e980  bare return
    //   +0x04 ~EventGimmickEncountNormalUpdate (deleting) 0x0039e97c  b operator delete
    //   +0x08 IsReady 0x0039e8a0  copies the 4-float description into +0x4
    //   +0x0c Start 0x0039e8b0  installs / releases the encount effect at +0x90
    //   +0x10 Update 0x0039e688  starts the normal encount effect
    class EventGimmickEncountNormalUpdate
    {
    public:
        virtual ~EventGimmickEncountNormalUpdate();
        virtual void IsReady();
        virtual void Start();
        virtual void Update();
    };

    // Field::EventGimmickEncount::EventGimmickEncountJumpMoveEffectUpdate
    // (typeinfo 0x006268dc, vtable 0x0064a028) : IEventGimmickEncountUpdate.
    //   +0x00 ~EventGimmickEncountJumpMoveEffectUpdate (complete) 0x003a0868  bare return
    //   +0x04 ~EventGimmickEncountJumpMoveEffectUpdate (deleting) 0x003a0864  b operator delete
    //   +0x08 IsReady 0x0039f884  copies the 4-word description into +0x4
    //   +0x0c Start 0x0039f8c0  jump-move-effect state machine
    //   +0x10 Update 0x0039eb38  three-step wait that reports completion
    class EventGimmickEncountJumpMoveEffectUpdate
    {
    public:
        virtual ~EventGimmickEncountJumpMoveEffectUpdate();
        virtual void vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
    };
}

#endif // MOMIJIS_FIELD_EVENTGIMMICKENCOUNT_H
