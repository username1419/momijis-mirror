// App::Event::ShopBuyEvent::~ShopBuyEvent @ 0x002da534 (32-byte retail span,
// 0x002da534..0x002da554; the 1-word pool ends the span).
// Complete-object destructor: stores the class vptr 0x00645c4c (vtable
// 0x00645c44 plus the two-word group header), destroys the embedded
// app::util::Heap at +0x50, then subtracts the same offset from the callee's
// return value and tail-calls GameSys::GameEvent::~GameEvent.
//
// Image symbol: _ZN3App5Event12ShopBuyEventD1Ev
//
// Embedded asm: the vptr is a fixed pool literal; C++ would reference
// `_ZTVN3App5Event12ShopBuyEventE`, and the destructor is the class's key
// function so the TU would also emit the D0 variant. Neither has a scatter
// region. The base-object pointer for the tail call is also rebuilt by
// `sub r0, r0, #80` from the member destructor's return value, which no C++
// statement produces.
//
// C++ equivalent:
//   App::Event::ShopBuyEvent::~ShopBuyEvent()
//   {
//       m_heap50.~Heap();
//       GameSys::GameEvent::~GameEvent();
//   }
#include <App/Event/ShopBuyEvent.h>

extern "C"
{
__asm void _ZN3App5Event12ShopBuyEventD1Ev()
{
    IMPORT _ZN3app4util4HeapD1Ev
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #80
    bl _ZN3app4util4HeapD1Ev
    pop {r4, lr}
    sub r0, r0, #80
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00645c4c
}
}
