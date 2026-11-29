// App::PokeList::PokeListDraw::OnCursorPaneChanged @ 0x002e4a08 (108-byte retail span,
// 0x002e4a08..0x002e4a74).
//
// Draw slot 0x70: starts a cursor slide animation. When the view owner exists,
// the cursor state at +0xac selects one of eight entries in the descriptor
// table at 0x0061ce78 and the entry is called with the caller's argument.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw19OnCursorPaneChangedEi
//
// Lane: asm. The pin declares no parameter although the body forwards r1 to the
// callback, the descriptor table is copied to the stack with `vldmia`, and the
// table address is a literal pool word (`DCD 0x0061ce78`).
//
// C++ equivalent:
//   void PokeListDraw::OnCursorPaneChanged(UNK_TYPE arg)
//   {
//       if (m_pSceneOwner == NULL) return;
//       u32 cursor = *(u8*)(m_pUnkAC + 0x0e);
//       const SlideEntry* pEntry = &aSlideTable[cursor];    // 0x0061ce78
//       if (pEntry->flags & 1)
//           (*pEntry->pfnTable[0])((u8*)this + (pEntry->flags >> 1), arg);
//       else
//           (*pEntry->pfn)((u8*)this + (pEntry->flags >> 1), arg);
//   }

#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw19OnCursorPaneChangedEi()
{
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    sub sp, sp, #36
    mov r5, r1
    cmp r0, #0
    beq L_002e4a68
    ldr r0, [pc, #68]
    vldmia r0, {s0-s7}
    vstmia sp, {s0-s7}
    ldr r0, [r4, #172]
    ldrb r0, [r0, #14]
    mov r1, sp
    add r1, r1, r0, lsl #3
    ldr r0, [r1, #4]
    tst r0, #1
    ldreq r2, [r1]
    add r0, r4, r0, asr #1
    beq L_002e4a60
    ldr r2, [r0]
    ldr r1, [r1]
    ldr r2, [r2, r1]
L_002e4a60
    mov r1, r5
    blx r2
L_002e4a68
    add sp, sp, #36
    pop {r4, r5, pc}
    DCD 0x0061ce78
}
}
