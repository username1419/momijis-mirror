// NetAppLib::Util::NetAppClearSettingUtility deleting destructor @ 0x004793b8
// (retail span 0x004793b8..0x004793bc, 4 bytes), vtable slot 0x4.
// The class has nothing to tear down, so the deleting form is operator delete on
// `this` alone.
//
// Image symbol: _ZN9NetAppLib4Util25NetAppClearSettingUtility7vfunc_1Ev
//
// Embedded asm: the whole body is the fixed `b _ZdlPv` tail call of an empty
// deleting destructor, with no code of its own for a C++ body to produce.
//
// C++ shape: ~NetAppClearSettingUtility() { }   // deleting form

extern "C"
{
__asm void _ZN9NetAppLib4Util25NetAppClearSettingUtility7vfunc_1Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
