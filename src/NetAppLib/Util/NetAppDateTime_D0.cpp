// NetAppLib::Util::NetAppDateTime::~NetAppDateTime (deleting) @ 0x00476a74
// (retail span 0x00476a74..0x00476a78, 4 bytes).
//
// Deleting destructor of the date wrapper: the class owns nothing, so the whole
// body is the branch to operator delete, which is what an empty destructor's
// deleting half looks like once the destructor call has been folded away.
//
// Image symbol: _ZN9NetAppLib4Util14NetAppDateTimeD0Ev
//
// Lane: asm. Destructor whose entire body is `b _ZdlPv`: the C++ form is a
// destructor definition plus the delete driver, and only the compiler's own
// folding of an empty destructor produces the single branch. include/ also
// carries no NetAppDateTime header to declare it against.
//
// C++ equivalent:
//   ~NetAppDateTime() {}    // deleting half: operator delete(this)
extern "C"
{
__asm void _ZN9NetAppLib4Util14NetAppDateTimeD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
