// NetAppLib::Message::MessageUtility deleting destructor (vtable slot +0x4) @
// 0x0047c9a4 (retail span 0x0047c9a4..0x0047c9b4, 16 bytes).
// Runs MessageUtility's complete destructor on the object and frees it through
// _ZdlPv.
//
// Image symbol: _ZN9NetAppLib7Message14MessageUtility7vfunc_1Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call after the base
// destructor, which armcc does not lay out from a C++ destructor body.
//
// C++ shape: `~MessageUtility() { }` plus delete this.

extern "C"
{
__asm void _ZN9NetAppLib7Message14MessageUtility7vfunc_1Ev()
{
    IMPORT _ZN9NetAppLib7Message14MessageUtilityD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN9NetAppLib7Message14MessageUtilityD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
