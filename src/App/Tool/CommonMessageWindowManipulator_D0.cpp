// App::Tool::CommonMessageWindowManipulator::~CommonMessageWindowManipulator
// @ 0x002d7e2c (4-byte retail span, 0x002d7e2c..0x002d7e30), vtable slot 1.
// Deleting destructor of a class with no members: the whole body is the branch to
// operator delete.
//
// Image symbol: _ZN3App4Tool30CommonMessageWindowManipulatorD0Ev
//
// Lane: asm-dtor. Four bytes cannot hold a C++ destructor: `~()` emits D1 and D0
// together plus _ZTV App::Tool::CommonMessageWindowManipulator, while retail has
// this single tail branch and stores no vptr here.
//
// C++ shape: `~CommonMessageWindowManipulator() {}  // then operator delete(this)`
extern "C"
{
__asm void _ZN3App4Tool30CommonMessageWindowManipulatorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
