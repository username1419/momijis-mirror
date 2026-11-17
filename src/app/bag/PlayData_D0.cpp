// app::bag::PlayData deleting destructor @ 0x002ef080 (4-byte retail span,
// 0x002ef080..0x002ef084).
//
// Primary vtable slot 1. The class owns nothing, so the deleting entry point is
// the bare operator delete tail call that follows the empty complete destructor
// at 0x002ef07c.
//
// Image symbol: _ZN3app3bag8PlayDataD0Ev
//
// Lane: asm. The destructor is the class's only virtual, so it is the key
// function: a C++ definition emits _ZTV3app3bag8PlayDataE, which retail keeps in
// the raw data tail, and it also emits the D1/D2 entries that retail pins in
// separate TUs. include/ has no app::bag::PlayData header to define it against.
//
// C++ equivalent:
//   PlayData::~PlayData()
//   {
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN3app3bag8PlayDataD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
