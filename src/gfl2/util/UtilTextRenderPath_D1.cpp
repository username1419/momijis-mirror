// gfl2::util::UtilTextRenderPath::~UtilTextRenderPath @ 0x00363fdc (68-byte
// retail span, 0x00363fdc..0x00364020; the trailing word is the vptr literal).
//
// Complete-object destructor: reinstates this class's vptr, runs the base
// RenderPath destructor (0x00363b94), then releases the renderer object stored at
// +0x794 through its own virtual slot 0x04 and clears the member. It runs when a
// text render path is torn down, before its heap is released.
//
// Image symbol: _ZN4gfl24util18UtilTextRenderPathD1Ev
//
// Lane: asm. Retail stores the fixed vptr literal 0x00649434 and calls the base
// destructor as a plain function; C++ writes _ZTV<UtilTextRenderPath> instead,
// and the two destructor variants plus that table cannot share the retail span.
//
// C++ equivalent:
//   UtilTextRenderPath::~UtilTextRenderPath()
//   {
//       if (pRenderer != NULL) { delete pRenderer; pRenderer = NULL; }
//   }
extern "C"
{
__asm void _ZN4gfl24util18UtilTextRenderPathD1Ev()
{
    IMPORT func_00363b94
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #48]
    str r0, [r4]
    mov r0, r4
    bl func_00363b94
    ldr r0, [r4, #1940]
    cmp r0, #0
    beq L_00364014
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #1940]
L_00364014
    mov r0, r4
    pop {r4, pc}
    DCD 0x00649434
}
}
