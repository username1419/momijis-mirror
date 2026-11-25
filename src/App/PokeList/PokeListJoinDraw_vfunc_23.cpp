// App::PokeList::PokeListJoinDraw::vfunc_23 @ 0x002e86d0 (retail span
// 0x002e86d0..0x002e87c4, 244 bytes).
// Vtable slot 0x5c: per-frame state machine on the byte at +0xa0. State 1 waits
// for the view's slot 27 and then tail-branches into the open sequence, state 2
// starts the item list and advances to state 3, state 3 runs the list update,
// states 4 and 5 advance and close the fade, state 6 pops.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw11UpdateStateEv
//
// Lane: asm-regalloc. The six-way dispatch is an absolute-address jump table
// whose base is the entry's own address (`ldrcc pc,[pc,r0,lsl #2]` over DCDs at
// 0x002e86e8), with the state-0 slot pointing back at the epilogue, and the
// state-2 arm carries `nop` fillers before its branch. A C++ `switch` emits a
// relocated table with its own case layout, so neither the table bytes nor the
// padding survive.
//
// C++ shape:
//   switch (m_bUnkA0) {
//   case 0: break;
//   case 1: if (pView->vfunc_27() != 0) StartOpen(this);       // func_002e7ec4
//           break;
//   case 2: if (func_002e7ffc(this, 1) == 0) break;
//           if (m_pUnkC8 != NULL) { func_002df648(m_pUnkC8, func_002e10fc(m_pUnkA8));
//                                   func_002df438(m_pUnkC8, 1); }
//           func_002e8ab8(this); func_002ed9e8(this, 1); m_bUnkA0 = 3; break;
//   case 3: func_002e8ab8(this); break;
//   case 4: m_bUnkA0 = 5; break;
//   case 5: if (m_pUnk88 != NULL) pView->vfunc_0(); m_bUnkA0 = 6; break;
//   }
extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw11UpdateStateEv()
{
    IMPORT func_002e7ec4
    IMPORT func_002e7ffc
    IMPORT func_002e10fc
    IMPORT func_002df648
    IMPORT func_002df438
    IMPORT func_002e8ab8
    IMPORT func_002ed9e8
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #160]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
L_002e86e4
    pop {r4, pc}
    DCD 0x002e86e4
    DCD 0x002e8700
    DCD 0x002e8724
    DCD 0x002e878c
    DCD 0x002e8798
    DCD 0x002e87a0
L_002e8700
    ldr r0, [r4]
    ldr r1, [r0, #108]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_002e86e4
    mov r0, r4
    pop {r4, lr}
    b func_002e7ec4
L_002e8724
    mov r1, #1
    mov r0, r4
    bl func_002e7ffc
    cmp r0, #0
    nop
    beq L_002e86e4
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_002e876c
    ldr r0, [r4, #168]
    bl func_002e10fc
    ldr r2, [r4, #200]
    mov r1, r0
    mov r0, r2
    bl func_002df648
    ldr r0, [r4, #200]
    mov r1, #1
    bl func_002df438
L_002e876c
    mov r0, r4
    bl func_002e8ab8
    mov r1, #1
    mov r0, r4
    bl func_002ed9e8
    mov r0, #3
    strb r0, [r4, #160]
    pop {r4, pc}
L_002e878c
    mov r0, r4
    pop {r4, lr}
    b func_002e8ab8
L_002e8798
    mov r0, #5
    b L_002e87bc
L_002e87a0
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_002e87b8
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
L_002e87b8
    mov r0, #6
L_002e87bc
    strb r0, [r4, #160]
    pop {r4, pc}
}
}
