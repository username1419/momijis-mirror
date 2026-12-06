// NetEvent::RegulationSelect::RegulationSelectEvent::Start @ 0x00437254
// (52-byte retail span, 0x00437254..0x00437288).
// Starts the regulation-select event: clears the ready flag, creates the
// regulation-select worker object (0x00404670 owns it and loads
// "RegulationSelect.cro") and hands the worker this event's callback slot and
// ready flag, so the worker can wake the event from its own thread.
//
// Image symbol: _ZN8NetEvent16RegulationSelect21RegulationSelectEvent7StartEv
#include <nn/types.h>

namespace GameSys
{
    class AppInit_Unkown;
}

namespace NetEvent
{
namespace RegulationSelect
{
    namespace
    {
        // The worker 0x00404670 allocates (0x34 bytes). Only the two registration
        // slots this function fills are modelled.
        struct RegulationSelectWorker
        {
            u8 m_unk00[0x24]; // +0x00
            void* dwUnk24;    // +0x24
            void* dwUnk28;    // +0x28
        };
    } // namespace

    // No header carries this class yet; the declaration exists so the slot can
    // be defined in C++. Only the virtuals are listed, so slot +0x0c is not the
    // key function (the destructor is) and no _ZTV is emitted here.
    class RegulationSelectEvent
    {
    public:
        virtual ~RegulationSelectEvent();     // +0x00 complete, +0x04 deleting
        virtual void vfunc_2();               // +0x08
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);                 // +0x0c
        virtual bool vfunc_4(void* pManager); // +0x10
        virtual void vfunc_5();               // +0x14 empty

        u8 m_unk04[0x1c];                  // +0x04
        u8 m_unk20[0x14];                  // +0x20 sub-object the worker takes as its owner
        void* m_pUnk34;                    // +0x34 stored into the worker at +0x24
        u8 m_bUnk38;                       // +0x38 ready flag, registered by address
        u8 m_unk39[3];                     // +0x39
        RegulationSelectWorker* m_pWorker; // +0x3c the created worker
    };
} // namespace RegulationSelect
} // namespace NetEvent

// Creates the regulation-select worker for the event sub-object at +0x20 (it loads
// "RegulationSelect.cro" and stores the owner) and returns it.
extern "C" NetEvent::RegulationSelect::RegulationSelectWorker* func_00404670(void* pOwner);

void NetEvent::RegulationSelect::RegulationSelectEvent::Start(GameSys::AppInit_Unkown* pAppInit)
{
    m_bUnk38 = 0;
    m_pWorker = func_00404670(m_unk20);
    void* pSlot = m_pUnk34;
    u8* pReady = &m_bUnk38;
    m_pWorker->dwUnk24 = pSlot;
    m_pWorker->dwUnk28 = pReady;
}
