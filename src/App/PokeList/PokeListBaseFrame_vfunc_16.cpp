// App::PokeList::PokeListBaseFrame::vfunc_16 @ 0x002e96b8 (retail span
// 0x002e96b8..0x002e970c, 84 bytes, no literal pool; the span ends where
// vfunc_14's AREA starts).
//
// vtable slot 0x40, and PokeListDrawListener slot 4 through the adjustor thunk in
// PokeListBaseFrame_Thunk_vfunc_16.cpp. It ends the callback held at +0x40
// (func_002e0dc4), then fills the record at +0x38 in place: first byte 1, the
// word at +0x4 from func_004a8df8, the incoming r1 at +0x8 and the halfword at
// +0x4a set to 1, and finally hands the object at +0x48 to func_002e7f1c with
// selector 8.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame8vfunc_16Ev
//
// Lane: asm. The pinned symbol takes no argument (8vfunc_16Ev) yet the body
// stores the caller's r1, which only the thunk supplies, and neither the record
// at +0x38 nor the pointer at +0x40 has a declared field (both sit inside the
// header's m_unk30 blob), while +0x48 lies past the class's 0x44 bytes and
// belongs to the concrete *Frame object, so every store would need a cast.
//
// C++ equivalent:
//   void PokeListBaseFrame::vfunc_16()          // slot 0x40
//   {
//       func_002e0dc4(dwUnk40);                 // +0x40 callback, unnamed in the image
//       bRecord00 = 1;                          // record at +0x38, +0x00
//       dwRecord04 = func_004a8df8(dwUnk40, 0); // record +0x04
//       dwRecord08 = dwIncomingR1;              // record +0x08, from the thunk
//       wRecord4a = 1;                          // record +0x4a
//       func_002e7f1c(dwUnk48, 8);              // +0x48, tail call
//   }
extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrame8vfunc_16Ev()
{
    IMPORT func_002e0dc4
    IMPORT func_004a8df8
    IMPORT func_002e7f1c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    mov r5, r1
    bl func_002e0dc4
    ldr r0, [r4, #56]
    mov r6, #1
    mov r1, #0
    strb r6, [r0]
    ldr r0, [r4, #64]
    bl func_004a8df8
    ldr r1, [r4, #56]
    str r0, [r1, #4]
    ldr r0, [r4, #56]
    mov r1, #8
    str r5, [r0, #8]
    ldr r0, [r4, #56]
    strh r6, [r0, #74]
    ldr r0, [r4, #72]
    pop {r4, r5, r6, lr}
    b func_002e7f1c
}
}
