// gflnet2::NetWirelessCycleThread::~NetWirelessCycleThread (deleting) @ 0x00408690
// (retail span 0x00408690..0x004086a0, 16 bytes).
//
// Deleting destructor. It calls the complete-object destructor and passes the pointer
// that destructor leaves in r0 to operator delete (0x00301810) as a tail call, so the
// thread object is freed without a second frame.
//
// Image symbol: _ZN7gflnet222NetWirelessCycleThreadD0Ev
//
// Lane: asm. The body is three instructions (`push`, `bl` to the complete-object
// destructor, `b _ZdlPv`) and depends on the destructor returning `this` in r0; that
// is the compiler-generated deleting destructor shape, which has no source form.
// gflnet2::NetWirelessCycleThread has no header in this tree either, so there is no
// class to write a destructor on.
//
// C++ equivalent:
//   ~NetWirelessCycleThread();                       // complete-object destructor
//   operator delete(this);                          // _ZdlPv
extern "C"
{
__asm void _ZN7gflnet222NetWirelessCycleThreadD0Ev()
{
    IMPORT _ZN7gflnet222NetWirelessCycleThreadD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN7gflnet222NetWirelessCycleThreadD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
