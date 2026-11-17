// NetEvent::BattleVideoRecording::Event::~Event (complete) @ 0x00438bc8 (retail span
// 0x00438bc8..0x00438bcc, 4 bytes).
// The recording event adds no members and no teardown of its own, so its complete
// destructor is a tail call to the GameSys::GameEvent destructor.
//
// Image symbol: _ZN8NetEvent20BattleVideoRecording5EventD1Ev
//
// Lane: assembly. The body is the non-deleting half of a destructor. C++ emits D0, D1
// and D2 together from one `~Event()` definition, and the class body declares the
// destructor as its first virtual, so this TU would also be the class's key function
// and emit _ZTVN8NetEvent20BattleVideoRecording5EventE; retail keeps that table in the
// raw data tail. See notes/asm_to_cpp.md, "What blocks the rest".

extern "C"
{
__asm void _ZN8NetEvent20BattleVideoRecording5EventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
