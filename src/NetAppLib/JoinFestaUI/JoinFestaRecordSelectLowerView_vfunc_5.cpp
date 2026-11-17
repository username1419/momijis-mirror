// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_5 @ 0x0046ac48
// (retail span 0x0046ac48..0x0046ace0, 152 bytes, ending with the one-word
// literal pool the `ldr =` needs).
//
// Complete destructor of the record-select lower view. It publishes the vptr
// words first (the literal 0x0064d920 and its +0x58 neighbour at +0x0/+0x4, and
// the three secondary vptrs at +0xc4/+0xc8/+0xcc, which are the same literal
// plus 0x7c/0xa0/0xb8), zeroes the state word at +0x130, releases the cursor/pane
// object at +0xd4 through three teardown helpers and then virtual slot +0x18,
// frees the two heap arrays at +0xd8 and +0xdc with `delete[]`, and tail-calls
// JoinFestaPlayerListLowerViewBase::vfunc_5, the base's complete destructor, with
// the same `this`.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7vfunc_5Ev
//
// Lane: asm. Destructor: it stores fixed vptr literals (0x0064d920 and the three
// secondary tables derived from it) before any member teardown. A C++ destructor
// gets its vptr stores from the class's own table, and spelling
// `*(void**)this = (void*)0x0064d920` by hand is a different schedule from
// retail's `ldr =` / `strd` / `stm` triple.
//
// C++ equivalent:
//   ~JoinFestaRecordSelectLowerView()
//   {
//       this->dwUnk130 = 0;                        // zeroed before the vptrs
//       // vptrs: 0x0064d920 and +0x58 at +0x0/+0x4, +0xc4/+0xc8/+0xcc from +0x7c/0xa0/0xb8
//       func_002ee5a8(this->pUnkD4);               // three teardown steps on +0xd4
//       func_002f2c60(this->pUnkD4);
//       func_002f2ba0(this->pUnkD4);
//       if (this->pUnkD4 != NULL)
//       {
//           this->pUnkD4->vfunc_6();               // vtable slot +0x18
//       }
//       this->pUnkD4 = NULL;
//       delete[] this->pUnkDC;
//       this->pUnkDC = NULL;
//       delete[] this->pUnkD8;
//       this->pUnkD8 = NULL;
//       // tail: JoinFestaPlayerListLowerViewBase::vfunc_5(this)
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7vfunc_5Ev()
{
    IMPORT func_002ee5a8
    IMPORT func_002f2c60
    IMPORT func_002f2ba0
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x0064d920
    add r2, r0, #0x7c
    str r0, [r4]
    add r0, r4, #0xc8
    add r1, r2, #0x24
    add r3, r2, #0x3c
    str r2, [r4, #0xc4]
    stm r0, {r1, r3}
    ldr r0, [r4, #0xd4]
    bl func_002ee5a8
    ldr r0, [r4, #0xd4]
    bl func_002f2c60
    ldr r0, [r4, #0xd4]
    bl func_002f2ba0
    ldr r0, [r4, #0xd4]
    mov r5, #0
    cmp r0, #0
    beq |L46aca8|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xd4]
|L46aca8|
    ldr r0, [r4, #0xdc]
    cmp r0, #0
    beq |L46acbc|
    bl _ZdaPv
    str r5, [r4, #0xdc]
|L46acbc|
    ldr r0, [r4, #0xd8]
    cmp r0, #0
    beq |L46acd0|
    bl _ZdaPv
    str r5, [r4, #0xd8]
|L46acd0|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
}
}
