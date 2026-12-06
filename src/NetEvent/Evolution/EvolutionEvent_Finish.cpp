// NetEvent::Evolution::EvolutionEvent @ 0x0043d61c (72-byte retail span,
// 0x0043d61c..0x0043d664).
// Finish of the evolution event: it destroys the party it built at +0x190, fades
// out the evolution BGM (popping it only if vfunc_3 pushed it) and restarts the
// field helper behind +0x18.
//
// Image symbol: _ZN8NetEvent9Evolution14EvolutionEvent7FinishEv
#include <NetEvent/Evolution/EvolutionEvent.h>

namespace GameSys
{
    class AppInit_Unkown;
}

// 0x00327534 pml::PokeParty::~PokeParty. include/pml/PokeParty.h declares no
// destructor, so the image symbol is called directly; it is declared as
// returning `this` because retail's operator delete reuses r0 instead of
// reloading the member (armcc's `delete` lowering).
extern "C" void* func_00327534(void*);
// 0x003b9f88 Sound::FadeOutBGMReq, 0x003be474 Sound::PopBGMReq.
extern "C" void func_003b9f88(s32);
extern "C" void func_003be474(s32);
// 0x00479264: restart of the field helper whose state starts at +0x18.
extern "C" void func_00479264(void*);

void NetEvent::Evolution::EvolutionEvent::Finish(GameSys::AppInit_Unkown* pAppInit)
{
    if (m_pPokeParty190 != NULL)
    {
        void* pParty = func_00327534(m_pPokeParty190);
        operator delete(pParty);
        m_pPokeParty190 = NULL;
    }

    func_003b9f88(10);

    if (m_bBgmPushed1a4 != 0)
    {
        func_003be474(10);
    }

    func_00479264(&m_field18);
}
