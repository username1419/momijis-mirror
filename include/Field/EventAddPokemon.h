#ifndef MOMIJIS_FIELD_EVENTADDPOKEMON_H
#define MOMIJIS_FIELD_EVENTADDPOKEMON_H

#include <nn/types.h>

// Field::EventAddPokemon (typeinfo 0x006267d4, vtable 0x00649da0) : GameSys::GameEvent.
// Gives the player a pokemon from a field event.
//   +0x00 ~EventAddPokemon (complete) 0x00398268  tail call to GameEvent dtor
//   +0x04 ~EventAddPokemon (deleting) 0x00398258
//   +0x08 vfunc_2 (returns 1)         0x00397f34
//   +0x0c vfunc_3                     0x00397f68  event work buffer at +0x68
//   +0x10 vfunc_4 (state machine)     0x00397f80
//   +0x14 vfunc_5                     0x00397f3c  releases the object at +0x74
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventAddPokemon
    {
    public:
        virtual ~EventAddPokemon();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual bool vfunc_4(void* pArg);
        virtual void vfunc_5();

    private:
        u8 m_unk4[0x14];        // 0x4
        u32 m_state18;          // 0x18
        u8 m_unk1c[0x4c];       // 0x1c
        void* m_pWork68;        // 0x68
        u8 m_unk6c[8];          // 0x6c
        void* m_pObject74;      // 0x74
    };
}

#endif // MOMIJIS_FIELD_EVENTADDPOKEMON_H
