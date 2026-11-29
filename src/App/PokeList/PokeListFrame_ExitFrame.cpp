// App::PokeList::PokeListFrame::ExitFrame @ 0x002e5f14 (180-byte retail span,
// 0x002e5f14..0x002e5fc8).
//
// Frame slot 0x24: tears down the three objects the frame owns (+0x68, +0x70,
// +0x6c) once the scene reports finished, and reports completion. When the
// scene is not finished yet it returns 0 and leaves everything in place.
//
// Image symbol: _ZN3App8PokeList13PokeListFrame9ExitFrameEv
//
// Lane: asm. The two raw-slot virtual calls and the `operator delete` call are
// separated by `mov r0, r0`/`nop` interworking barriers that C++ cannot emit.
//
// C++ equivalent:
//   s32 PokeListFrame::ExitFrame()
//   {
//       if (m_pUnk68 != NULL)
//       {
//           if (func_002e8350(m_pUnk68) == 0) return 0;
//           m_pUnk68->vfunc_6();                      // vtable slot +0x18
//           m_pUnk68 = NULL;
//       }
//       if (m_pView != NULL)
//       {
//           func_00310e74(m_pRenderingManager, 1, 0);
//           m_pView->vfunc_1();                       // vtable slot +0x04
//           m_pView = NULL;
//       }
//       if (m_pUnk6c != NULL)
//       {
//           func_002ce050(m_pUnk6c, true);
//           delete m_pUnk6c;
//           m_pUnk6c = NULL;
//       }
//       return 1;
//   }

#include <App/PokeList/PokeListFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList13PokeListFrame9ExitFrameEv()
{
    IMPORT func_002e8350
    IMPORT func_00310e74
    IMPORT func_002ce050
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    mov r5, #0
    cmp r0, #0
    beq L_002e5f54
    bl func_002e8350
    cmp r0, #0
    beq L_002e5fc4
    ldr r0, [r4, #104]
    cmp r0, #0
    beq L_002e5f54
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #104]
L_002e5f54
    ldr r0, [r4, #112]
    cmp r0, #0
    beq L_002e5f8c
    ldr r0, [r4, #40]
    mov r2, #0
    mov r1, #1
    bl func_00310e74
    ldr r0, [r4, #112]
    cmp r0, #0
    beq L_002e5f8c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #112]
L_002e5f8c
    ldr r0, [r4, #108]
    cmp r0, #0
    beq L_002e5fc0
    mov r1, #1
    bl func_002ce050
    ldr r0, [r4, #108]
    cmp r0, #0
    beq L_002e5fc0
    mov r0, r0
    nop
    nop
    bl _ZdlPv
    str r5, [r4, #108]
L_002e5fc0
    mov r0, #1
L_002e5fc4
    pop {r4, r5, r6, pc}
}
}
