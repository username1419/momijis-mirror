// NetAppLib::UI::NetAppCommonMessageWindowManipulator::~NetAppCommonMessageWindowManipulator
// (complete) @ 0x002d7e30 (retail span 0x002d7e30..0x002d7e34, 4 bytes).
//
// Complete destructor of the message-window manipulator. The class owns no
// resource and retail does not republish a vptr here, so the body is the
// `mov r0, r0` placeholder that stands for an empty destructor.
//
// Image symbol: _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev
//
// Lane: asm. Destructor whose whole body is a single ARM `mov r0, r0`: an empty
// destructor compiles to `bx lr`, so the placeholder itself is the reason, and
// the tree carries no NetAppCommonMessageWindowManipulator header to define the
// destructor against.
//
// C++ equivalent:
//   ~NetAppCommonMessageWindowManipulator() {}   // nothing to release
extern "C"
{
__asm void _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev()
{
    mov r0, r0
}
}
