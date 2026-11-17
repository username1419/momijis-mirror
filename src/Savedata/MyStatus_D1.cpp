// Savedata::MyStatus::~MyStatus @ 0x00459cec (28-byte retail span,
// 0x00459cec..0x00459d08; the pool word ends the span).
// Complete-object destructor of the trainer card: stores the class vtable
// (0x0064d418) and returns `this`. There is no member teardown; the body's
// post-indexed store writes the vptr at +0x0 with a 0x5c writeback that is undone
// before the return.
//
// Image symbol: _ZN8Savedata8MyStatusD1Ev
//
// Lane: asm. The vptr is retail's fixed literal 0x0064d418; C++ would store
// `_ZTV<MyStatus> + 8` (the vtable has no scatter region), and a destructor
// definition also emits the deleting form retail keeps at 0x00459ccc.
//
// C++ equivalent:
//   MyStatus::~MyStatus()
//   {
//       this->vptr = &vtbl;  // 0x0064d418
//   }
extern "C"
{
__asm void _ZN8Savedata8MyStatusD1Ev()
{
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0], #92
    mov r0, r0
    sub r0, r0, #92
    pop {r4, pc}
    DCD 0x0064d418
}
}
