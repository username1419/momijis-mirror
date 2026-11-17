// app::bag::PlayData::~PlayData @ 0x002ef084 (4-byte retail span,
// 0x002ef084..0x002ef088).
// Complete-object destructor (vtable slot 0x00). The body is a bare `bx lr`: the
// class holds nothing that needs releasing, and no vptr is stored here.
//
// Image symbol: _ZN3app3bag8PlayDataD1Ev
//
// Lane: asm. The slot is a vtable entry, yet retail's body has no vptr store: a
// C++ destructor of a class with virtual functions stores `_ZTV<Class> + 8`
// first (three more instructions than the span holds), and a class without
// virtual functions emits no `_ZN3app3bag8PlayDataD1Ev` at all. Neither spelling
// produces four bytes of `bx lr`.
//
// C++ equivalent: virtual ~PlayData() {}
extern "C"
{
__asm void _ZN3app3bag8PlayDataD1Ev()
{
    bx lr
}
}
