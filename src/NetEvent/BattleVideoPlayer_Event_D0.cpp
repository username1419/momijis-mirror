// NetEvent::BattleVideoPlayer::Event::~Event (deleting) @ 0x00437cac (retail span
// 0x00437cac..0x00437cbc, 16 bytes).
// The deleting half of the battle-video player event's destructor (vtable slot +0x4):
// the event owns nothing of its own, so it runs the NetEventBase destructor and hands
// the object to operator delete.
//
// Image symbol: _ZN8NetEvent17BattleVideoPlayer5EventD0Ev
//
// Lane: assembly. The body is the deleting half of a destructor. C++ emits D0, D1 and
// D2 together from one `~Event()` definition, and the class body declares the
// destructor as its first virtual, so this TU would also be the class's key function
// and emit _ZTVN8NetEvent17BattleVideoPlayer5EventE; retail keeps that table in the raw
// data tail. See notes/asm_to_cpp.md, "What blocks the rest".

extern "C"
{
__asm void _ZN8NetEvent17BattleVideoPlayer5EventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
