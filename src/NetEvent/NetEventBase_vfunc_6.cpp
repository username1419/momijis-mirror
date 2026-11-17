// NetEvent::NetEventBase::vfunc_6 @ 0x00434680 (retail span
// 0x00434680..0x00434688, 8 bytes).
//
// vtable slot +0x18: constant false, overriding GameSys::GameEvent::vfunc_6 (which
// answers true at 0x00407024). Every NetEvent event class inherits this answer;
// no state is read.
//
// Image symbol: _ZN8NetEvent12NetEventBase7vfunc_6Ev
//
// Lane: asm. The bytes are the plain leaf (`mov r0, #0` / `bx lr`) that
// `return false;` gives, so what blocks a conversion is only that NetEventBase has
// no header in this tree (only its base include/GameSys/GameEvent.h exists): the
// class and this override have no declaration to be defined against.
//
// C++ equivalent:
//   bool NetEventBase::vfunc_6()   // +0x18
//   {
//       return false;
//   }
extern "C"
{
__asm void _ZN8NetEvent12NetEventBase7vfunc_6Ev()
{
    mov r0, #0
    bx lr
}
}
