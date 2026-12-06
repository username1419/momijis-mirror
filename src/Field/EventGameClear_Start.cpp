// Field::EventGameClear::Start @ 0x00395eec (20-byte retail span,
// 0x00395eec..0x00395f00), vtable slot 0xc.
// Installs the descriptor block at 0x005fc6c0 into the sub-object word +0x18.
// The leading `ldrb r1,[r0,#32]` is retail's dead read of the step counter.
//
// Image symbol: _ZN5Field14EventGameClear5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The installed word is a fixed address in the read-only data region
// (0x005fc6c0) with no symbol and no data declaration in this tree, so a C++
// store can only come from a literal the compiler is not allowed to invent.
//
// C++ equivalent:
//   void Field::EventGameClear::Start()
//   {
//       m_pSub18 = (void*)0x005fc6c0;   // version/format descriptor block
//   }

#include <Field/EventGameClear.h>

extern "C"
{
__asm void _ZN5Field14EventGameClear5StartEPN7GameSys14AppInit_UnkownE()
{
    ldrb	r1, [r0, #32]
    ldr	r1, [pc, #4]
    str	r1, [r0, #24]
    bx	lr
    DCD 0x005fc6c0
}
}
