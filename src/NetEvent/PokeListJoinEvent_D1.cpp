// NetEvent::PokeListJoin::PokeListJoinEvent::~PokeListJoinEvent @ 0x004351c4
// (96-byte retail span, 0x004351c4..0x00435224).
// Complete destructor: republishes the class vptr 0x0064c83c and the second table
// at +0x18, destroys five subobjects from +0x11c downwards (it steps back
// 0x78/0x28/0x28/0x28 from each callee's r0 and calls 0x002e7c40), and tail-calls
// NetEventBase::~NetEventBase. A second function that zeroes the object's first
// 0x10 bytes is folded after the literal pool, which is why code follows the
// `dcd`.
//
// Image symbol: _ZN8NetEvent12PokeListJoin17PokeListJoinEventD1Ev
//
// Lane: asm. Fixed vptr literal, key-function destructor, five subobject
// addresses rebuilt from each callee's return value, and a second function (the
// constructor body) folded into the same span.
//
// C++ equivalent:
//   PokeListJoinEvent::~PokeListJoinEvent()
//   {
//       // the five subobjects ending at +0x11c are destroyed here, largest
//       // first, then NetEventBase::~NetEventBase()
//   }

extern "C"
{
__asm void _ZN8NetEvent12PokeListJoin17PokeListJoinEventD1Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    ldr r1, [pc, #60]
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #260
    bl func_002e7c40
    sub r0, r0, #120
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN8NetEvent12NetEventBaseD1Ev
    dcd 0x0064c83c
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r1, [r0, #12]
    bx lr
}
}
