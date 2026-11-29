// Field::EventGameStart::EventFirst::OnNextEvent @ 0x003960a8 (retail span
// 0x003960a8..0x003960c4, 28 bytes).
//
// Trampoline for vtable slot 0x1c: the object handed in r1 becomes the this
// pointer and is re-entered through its own slot 0x1c with three zero arguments,
// so the "new game" opening continues on that object instead of on EventFirst.
//
// Image symbol: _ZN5Field14EventGameStart10EventFirst11OnNextEventEPN7GameSys9GameEventE
//
// Lane: asm. The pinned symbol declares no parameter, so the C++ declaration that
// matches it cannot name the forwarding object; a `OnNextEvent(void*)` spelling
// mangles to ...7OnNextEventEPv and stops binding this entry point. The body itself is
// the register shuffle (r1 into r0, r3 zeroed then copied into r1 and r2) around a
// branch through the vtable word at +0x1c.
//
// C++ equivalent:
//   void Field::EventGameStart::EventFirst::OnNextEvent()
//   {
//       // pEvent (r1) -> slot 0x1c, called with this = pEvent and three zero arguments
//   }

#include <Field/EventGameStart.h>

extern "C"
{
__asm void _ZN5Field14EventGameStart10EventFirst11OnNextEventEPN7GameSys9GameEventE()
{
    mov	r0, r1
    ldr	r1, [r1]
    mov	r3, #0
    mov	r2, r3
    ldr	ip, [r1, #28]
    mov	r1, r3
    bx	ip
}
}
