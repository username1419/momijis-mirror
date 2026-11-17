// App::PokeList::PokeListDraw::vfunc_22 @ 0x002e4fbc (retail span
// 0x002e4fbc..0x002e50b4, 248 bytes, no literal pool).
//
// Slot 0x58: the "everything finished" poll the frame runs each step. It first
// asks the tool pair held at +0xa4 (PokeIconToolEx at +0x2c, ItemIconToolEx at
// +0x30) to end through EndFunc and answers 0 while either still reports 0; then
// it releases the three window objects at +0x100, +0xfc and +0xf8, gated on
// func_002e04a0 for the first, and answers 1 once all of that is done.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw8vfunc_22Ev
//
// Lane: asm. The pinned symbol takes no argument (8vfunc_22Ev) while
// PokeListDraw.h declares vfunc_22(int nArg), and that header declares no data
// members at all, so the reads at +0xa4/+0xf8/+0xfc/+0x100 and the splits to
// +0x2c/+0x30 have no fields to name. Retail also keeps the `nop` fills after
// each compare that stands before a call (`beq`/`nop` pairs), part of the bytes.
//
// C++ equivalent:
//   int PokeListDraw::vfunc_22()                  // slot 0x58
//   {
//       if (dwUnka4 != 0)
//       {
//           PokeIconToolEx* pPokeIcon = dwUnka4->pUnk2c;   // +0x2c
//           ItemIconToolEx* pItemIcon = dwUnka4->pUnk30;   // +0x30
//           if (pPokeIcon != NULL && pPokeIcon->EndFunc() == 0)   // 0x002f6e10
//               return 0;
//           if (pItemIcon != NULL && pItemIcon->EndFunc() == 0)   // 0x002f6218
//               return 0;
//           func_002e004c(dwUnka4);
//           func_002e0024(dwUnka4);
//       }
//       if (dwUnk100 != 0)
//       {
//           if (func_002e04a0(dwUnk100) == 0)
//               return 0;
//           operator delete(dwUnk100);
//           dwUnk100 = 0;
//       }
//       if (dwUnkfc != 0)
//       {
//           operator delete(func_002e29cc(dwUnkfc));
//           dwUnkfc = 0;
//       }
//       if (dwUnkf8 != 0)
//       {
//           operator delete(dwUnkf8);
//           dwUnkf8 = 0;
//       }
//       return 1;
//   }
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw8vfunc_22Ev()
{
    IMPORT func_002f6e10 // EndFunc, app::tool::PokeIconToolEx
    IMPORT func_002f6218 // EndFunc, app::tool::ItemIconToolEx
    IMPORT func_002e004c
    IMPORT func_002e0024
    IMPORT func_002e04a0
    IMPORT _ZdlPv
    IMPORT func_002e29cc
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    cmp r0, #0
    beq L_002e502c
    ldr r0, [r0, #44]
    mov r6, r0
    ldr r0, [r4, #164]
    ldr r0, [r0, #48]
    cmp r6, #0
    mov r5, r0
    beq L_002e4ffc
    mov r0, r6
    bl func_002f6e10
    cmp r0, #0
    beq L_002e50b0
L_002e4ffc
    cmp r5, #0
    beq L_002e5018
    mov r0, r5
    bl func_002f6218
    cmp r0, #0
    nop
    beq L_002e50b0
L_002e5018
    ldr r0, [r4, #164]
    bl func_002e004c
    ldr r0, [r4, #164]
    nop
    bl func_002e0024
L_002e502c
    ldr r0, [r4, #256]
    mov r5, #0
    cmp r0, #0
    beq L_002e506c
    bl func_002e04a0
    cmp r0, #0
    nop
    beq L_002e50b0
    ldr r0, [r4, #256]
    cmp r0, #0
    beq L_002e506c
    mov r0, r0
    nop
    nop
    bl _ZdlPv
    str r5, [r4, #256]
L_002e506c
    ldr r0, [r4, #252]
    cmp r0, #0
    beq L_002e508c
    bl func_002e29cc
    nop
    nop
    bl _ZdlPv
    str r5, [r4, #252]
L_002e508c
    ldr r0, [r4, #248]
    cmp r0, #0
    beq L_002e50ac
    mov r0, r0
    nop
    nop
    bl _ZdlPv
    str r5, [r4, #248]
L_002e50ac
    mov r0, #1
L_002e50b0
    pop {r4, r5, r6, pc}
}
}
