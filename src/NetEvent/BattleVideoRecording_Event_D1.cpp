// NetEvent::BattleVideoRecording::Event::~Event @ 0x00438bb8 (16-byte retail
// span, 0x00438bb8..0x00438bc8).
// Deleting destructor. The body performs no member teardown, only a tail call to
// operator delete on the object.
//
// Image symbol: _ZN8NetEvent20BattleVideoRecording5EventD0Ev
//
// Lane: asm. The destructor is the class key function, so a C++ definition would
// emit _ZTV for a table kept in the raw data tail; it would also emit both the D0
// and D1 forms, and this TU owns the deleting one only. The body carries armcc's
// `mov r0, r0` interworking barrier between the register restore and the tail
// call.
//
// C++ equivalent:
//   Event::~Event() {}   // deleting form: operator delete(this)

extern "C"
{
__asm void _ZN8NetEvent20BattleVideoRecording5EventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
