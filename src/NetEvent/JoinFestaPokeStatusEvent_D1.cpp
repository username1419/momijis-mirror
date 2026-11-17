// NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent::~JoinFestaPokeStatusEvent
// (deleting) @ 0x00438864 (retail span 0x00438864..0x00438888, 36 bytes), vtable slot 0x4.
// Stores the primary vptr, destroys the App::PokeList::IntermediateData sub-object at
// +0x2c, normalises the pointer with `sub r0,r0,#44` and frees the event.
//
// Image symbol: _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEventD0Ev
//
// Lane: assembly. The vptr store is a fixed literal (0x0064ca04) whose table lives in
// the raw data tail, so C++ would reference `_ZTV<Class> + 8`; the `mov r0,r0` barrier
// between the normalisation and the `_ZdlPv` tail is retail-only padding, and one C++
// definition would also emit the D1 form that belongs to another span.
//
// C++ shape: ~JoinFestaPokeStatusEvent() { m_pIntermediate2c->~IntermediateData(); }
//            // deleting form frees `this`

extern "C"
{
__asm void _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEventD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_002e7c40
    ldr r1, [pc, #24]
    push {r4, lr}
    str r1, [r0], #44
    bl func_002e7c40
    sub r0, r0, #44
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064ca04
}
}
