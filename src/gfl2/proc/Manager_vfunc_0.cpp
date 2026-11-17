// gfl2::proc::Manager slot 0: process state machine. The state byte lives in
// the struct at +0x10 (`this->pState->state`); each step calls one of the
// active process's virtuals and advances the state on completion.
//
// C++ equivalent:
//   bool gfl2::proc::Manager::Update()
//   {
//     ProcState *st = this->pState;
//     u8 state = st->state;
//     if (state == 0) st->state = 1;
//     if (state < 2) {
//       if (st->pProcess->vfunc_2(this) == 1) { st->state = 2; st->pProcess->field_0x4 = 0; }
//     } else if (state == 2) {
//       int r = st->pProcess->vfunc_3(this);
//       this->field_0xa = 1;
//       bool skip = this->field_0xb == 1;
//       if (skip) this->field_0xb = 0;
//       if (skip || r == 1) { st->state = 3; st->pProcess->field_0x4 = 0; }
//     } else if (state == 3) {
//       this->field_0xa = 0;
//       if (st->pProcess->vfunc_6(this) == 1) { st->state = 4; return true; }
//     }
//     return false;
//   }
//
// Shared: the same body is slots +0x0 of GameSys::GameProcManager and
// gflnet2::p2p::P2pManager (both derive from Manager), so it is recorded once.
//
// Retail span 0x0036324c..0x00363348 (252 bytes).
extern "C"
{
__asm void _ZN4gfl24proc7Manager7vfunc_0Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r6, #1
    mov r5, #0
    ldrb r1, [r0]
    cmp r1, #0
    strbeq r6, [r0]
    cmpne r1, #1
    beq L_00363288
    cmp r1, #2
    beq L_003632c4
    cmp r1, #3
    beq L_0036330c
    b L_0036332c
L_00363288
    ldr r0, [r4, #16]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r4
    blx r2
    cmp r0, #1
    bne L_0036332c
    ldr r1, [r4, #16]
    mov r0, #2
    strb r0, [r1]
    ldr r0, [r4, #16]
    ldr r0, [r0, #12]
    str r5, [r0, #4]
    b L_0036332c
L_003632c4
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r4
    blx r2
    strb r6, [r4, #10]
    ldrb r1, [r4, #11]
    cmp r1, #1
    strbeq r5, [r4, #11]
    cmpne r0, #1
    bne L_0036332c
    ldr r1, [r4, #16]
    mov r0, #3
    strb r0, [r1]
    ldr r0, [r4, #16]
    ldr r0, [r0, #12]
    str r5, [r0, #4]
    b L_0036332c
L_0036330c
    strb r5, [r4, #10]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #24]
    mov r1, r4
    blx r2
    cmp r0, #1
    beq L_00363334
L_0036332c
    mov r0, #0
    pop {r4, r5, r6, pc}
L_00363334
    ldr r1, [r4, #16]
    mov r0, #4
    strb r0, [r1]
    mov r0, #1
    pop {r4, r5, r6, pc}
}
}
