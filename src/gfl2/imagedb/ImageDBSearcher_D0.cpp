// gfl2::imagedb::ImageDBSearcher::~ImageDBSearcher (deleting form) @ 0x0036887c
// (retail span 0x0036887c..0x003688b4, 56 bytes, plus the 4-byte vptr literal
// 0x00649618 at 0x003688b0).
//
// Destroys the search state: it resets the vptr to 0x00649618, closes the search
// when the flag at +0x4 is set, clears that flag and returns the object to
// `operator delete`.
//
// Image symbol: _ZN4gfl27imagedb15ImageDBSearcherD0Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x00649618, which only the
// generated table in retail's data tail keeps, and it tail-branches into `_ZdlPv`
// (never spelled in C++). It also calls func_003cc218 with the flag byte in r0,
// because the `ldrb r0, [r0, #4]` overwrites the object pointer before the call.
//
// C++ equivalent:
//   ImageDBSearcher::~ImageDBSearcher()
//   {
//       if (bUnk4 != 0)
//       {
//           func_003cc218(bUnk4);   // receives the flag byte, not `this`
//           bUnk4 = 0;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl27imagedb15ImageDBSearcherD0Ev()
{
    IMPORT func_003cc218
    IMPORT _ZdlPv
    ldr r1, [pc, #44]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldrb r0, [r0, #4]
    cmp r0, #0
    beq L_003688a4
    bl func_003cc218
    mov r0, #0
    strb r0, [r4, #4]
L_003688a4
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00649618
}
}
