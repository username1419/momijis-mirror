// NetAppLib::Util::NetAppCommonSaveUtility deleting destructor @ 0x004787a8 (retail
// span 0x004787a8..0x004787b8, 16 bytes), vtable slot 0x4.
// Runs NetAppCommonSaveUtility::~NetAppCommonSaveUtility on the object, then frees it
// through _ZdlPv.
//
// Image symbol: _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD0Ev
//
// Embedded asm: the deleting form is the complete destructor call followed by the
// fixed `b _ZdlPv` tail call, which armcc does not lay out from a C++ destructor
// body.
//
// C++ shape: the complete destructor runs, then delete this.

extern "C"
{
__asm void _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD0Ev()
{
    IMPORT _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
