#ifndef MOMIJIS_FIELD_EVENTNORMALLOSE_H
#define MOMIJIS_FIELD_EVENTNORMALLOSE_H

#include <nn/types.h>

// Field::EventNormalLose (typeinfo 0x006267f8, vtable 0x00649e0c) : GameSys::GameEvent.
// The "blacked out" field event (reserves the respawn script).
//   +0x00 ~EventNormalLose (complete) 0x0039a040  tail call to GameEvent dtor
//   +0x04 ~EventNormalLose (deleting) 0x0039a030
//   +0x08 vfunc_2 (returns 1)         0x00399f10
//   +0x0c vfunc_3 (empty)             0x00399f1c
//   +0x10 vfunc_4 (state machine)     0x00399f20
//   +0x14 vfunc_5 (empty)             0x00399f18
//   +0x18 vfunc_6 inherited from GameSys::GameEvent 0x00407024
namespace Field
{
    class EventNormalLose
    {
    public:
        virtual ~EventNormalLose();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual bool vfunc_4(void* pManager);
        virtual void vfunc_5();

    private:
        u8 m_unk4[0x14];        // 0x4
        u32 m_state18;          // 0x18
    };
}

#endif // MOMIJIS_FIELD_EVENTNORMALLOSE_H
