// gfl2::util::UtilTextRenderPath::~UtilTextRenderPath @ 0x00363f98 (68-byte retail span,
// 0x00363f98..0x00363fdc; the last four bytes are the vtable pool word).
//
// Deleting destructor: rewrites the vptr, runs the base-object teardown at
// 0x00363b94, releases the state object at +0x794 through its deleting slot and
// then runs operator delete.
//
// Image symbol: _ZN4gfl24util18UtilTextRenderPathD0Ev
//
// Lane: asm. A destructor with a fixed vptr literal (0x00649434); the C++
// spelling emits D0 and D1 plus a relocatable `_ZTV`, and retail keeps the
// vtable in the raw data tail.
//
// C++ equivalent:
//   UtilTextRenderPath::~UtilTextRenderPath()
//   {
//       this->~UtilTextRenderPath_BasePart();    // func_00363b94
//       if (this->pUnk794 != NULL)
//       {
//           delete this->pUnk794;
//           this->pUnk794 = NULL;
//       }
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl24util18UtilTextRenderPathD0Ev()
{
    IMPORT func_00363b94
    IMPORT _ZdlPv
    ldr r1, [pc, #56]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_00363b94
    ldr r0, [r4, #1940]
    cmp r0, #0
    beq L_00363fcc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #1940]
L_00363fcc
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00649434
}
}
