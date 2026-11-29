// App::PokeList::PokeListJoinDraw::SetupButtons @ 0x002e8874 (144-byte retail span,
// 0x002e8874..0x002e8904).
//
// Draw slot 0x68: configures key entries 8, 9, 6 and 7 of the button manager the
// caller passes, and enables the 7 entry when the cursor selector at +0xa8 is 0.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw12SetupButtonsEPN3app4tool13ButtonManagerE
//
// Lane: asm. The pin declares no parameter while the button manager arrives in
// r1 and is the receiver of all five calls; the tail branch also forwards r0.
//
// C++ equivalent:
//   void PokeListJoinDraw::SetupButtons(void* pButtonManager)
//   {
//       if (pButtonManager == NULL) return;
//       func_002f3468(pButtonManager, 8, 0);
//       func_002f3468(pButtonManager, 9, 0);
//       func_002f2ffc(pButtonManager, 6, 1);
//       func_002f3468(pButtonManager, 6, 0);
//       s32 sel = *(s8*)(*(void**)((u8*)this + 0xa8) + 0x2c);
//       func_002f3468(pButtonManager, 7, sel);
//       if (sel == 0) func_002f33b4(pButtonManager, 7);
//   }

extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw12SetupButtonsEPN3app4tool13ButtonManagerE()
{
    IMPORT func_002f3468
    IMPORT func_002f2ffc
    IMPORT func_002f33b4
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r2, #0
    mov r1, #8
    mov r0, r5
    bl func_002f3468
    mov r2, #0
    mov r1, #9
    mov r0, r5
    bl func_002f3468
    mov r2, #1
    mov r1, #6
    mov r0, r5
    bl func_002f2ffc
    mov r2, #0
    mov r1, #6
    mov r0, r5
    bl func_002f3468
    ldr r0, [r4, #168]
    add r0, r0, #44
    ldr r0, [r0]
    mov r1, #7
    sxtb r4, r0
    mov r2, r4
    mov r0, r5
    bl func_002f3468
    cmp r4, #0
    bne L_002e8900
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #7
    b func_002f33b4
L_002e8900
    pop {r4, r5, r6, pc}
}
}
