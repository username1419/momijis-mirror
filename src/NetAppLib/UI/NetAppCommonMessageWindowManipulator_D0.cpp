// NetAppLib::UI::NetAppCommonMessageWindowManipulator::~NetAppCommonMessageWindowManipulator
// @ 0x0047645c (16-byte retail span, 0x0047645c..0x0047646c).
// Deleting destructor: the class has no members to tear down, so the slot only
// releases the object through operator delete.
//
// Image symbol: _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD0Ev
//
// C++ equivalent: `delete this;` with an empty destructor body.
//
// Lane: asm. A destroying slot stores retail's fixed vptr literal where C++
// references `_ZTV<class>` and emits the whole D0/D1/D2 group, and the frame
// keeps a `mov r0,r0` interworking pad no source statement produces
// (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
