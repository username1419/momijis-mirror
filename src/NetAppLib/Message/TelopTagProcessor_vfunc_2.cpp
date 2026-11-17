// NetAppLib::Message::TelopTagProcessor::~TelopTagProcessor (deleting) @ 0x0047cbc4
// (retail span 0x0047cbc4..0x0047cbd4, 16 bytes).
//
// Vtable slot +0x8, the deleting-destructor slot that
// nw::font::TagProcessorBase<wchar_t> declares after its complete destructor. The
// derived class owns nothing (two floats), so the only work left is
// `operator delete(this)`.
//
// Image symbol: _ZN9NetAppLib7Message17TelopTagProcessor7vfunc_2Ev
//
// Lane: asm. This is the class's deleting destructor, and its body is a lone
// operator delete reached across the `mov r0, r0` barrier with no destructor body
// emitted in between; a C++ destructor always emits its own body and the delete
// driver as separate calls, and the barrier has no source form.
//
// C++ equivalent:
//   // deleting destructor, vtable slot +0x8
//   void TelopTagProcessor::vfunc_2()
//   {
//       delete this;    // the class's own teardown is empty
//   }
extern "C"
{
__asm void _ZN9NetAppLib7Message17TelopTagProcessor7vfunc_2Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
