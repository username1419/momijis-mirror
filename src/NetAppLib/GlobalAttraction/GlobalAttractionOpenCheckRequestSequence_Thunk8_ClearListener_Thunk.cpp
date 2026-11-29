// NetAppLib::GlobalAttraction::GlobalAttractionOpenCheckRequestSequence::ClearListener_Thunk
// @ 0x004d1028 (retail span 0x004d1028..0x004d1034, 12 bytes, no literal pool).
//
// Entry 0x10 of the same secondary vtable: the copy of ClearListener_Thunk that answers
// through the subobject at +8. The one store goes through the incoming,
// unadjusted r0, so it clears the pointer at +0x24 of the primary object, the
// BOSS immediate-task body that vfunc_10 retires.
//
// Image symbol: _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence13ClearListenerEv
//
// Lane: asm. The symbol is the compiler's thunk spelling (`_ZThn8_`), and retail
// keeps `this` adjusted, so the store lands 8 bytes further into the primary
// object than the source member would; there is no class header for the sequence
// (NetAppLib/GlobalAttraction has no include directory), so the +0x24 pointer has
// no declaration to write the store through.
//
// C++ equivalent:
//   void GlobalAttractionOpenCheckRequestSequence::ClearListener_Thunk()   // secondary slot 0x10
//   {
//       m_pUnk24 = NULL;    // primary +0x24, reached through the +8 subobject
//   }

extern "C"
{
__asm void _ZThn8_N9NetAppLib16GlobalAttraction40GlobalAttractionOpenCheckRequestSequence13ClearListenerEv()
{
    mov r1, #0
    str r1, [r0, #0x1c]
    bx lr
}
}
