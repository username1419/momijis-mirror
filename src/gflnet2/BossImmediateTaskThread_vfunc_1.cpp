// gflnet2::boss::BossImmediateTaskThread::~BossImmediateTaskThread (deleting)
// @ 0x0041d4ec (retail span 0x0041d4ec..0x0041d588, 156 bytes; 152 bytes of code
// plus the vptr literal 0x0064c1f4)
// Tears the immediate-task thread down in base-to-derived reverse: it publishes
// the thread vtable, cancels the pending boss context at +0x7fc when none was
// handed over, frees the byte buffer at +0x4 and the thread object at +0x840,
// then runs the two base destructors (nn::boss::FgOnlyTask at +0x7fc and
// nn::boss::NsaDownloadAction at +0x24) and frees the object.
//
// Image symbol: _ZN7gflnet24boss23BossImmediateTaskThreadD0Ev
//
// Lane: deleting destructor, vptr literal and subobject folds. A C++
// ~BossImmediateTaskThread() emits the D0/D1/D2 trio as one group; the body
// stores the vtable pointer 0x0064c1f4 from a fixed literal (no `_ZTV` row
// exists for the class) and armcc's `add`/`sub` folds plus `mov r0,r0` and `nop`
// padding around each base destructor call cannot be written from C++
// (notes/asm_to_cpp.md). The C++ shape would be:
//   this->vptr = 0x0064c1f4;
//   if (this->nContextIndex828 == 0) func_00264e10(&this->aContext7fc, 0);
//   if (this->pBuffer4 != NULL) { delete[] this->pBuffer4; this->pBuffer4 = NULL; }
//   if (this->pThread840 != NULL) { delete this->pThread840;
//                                   this->pThread840 = NULL; }
//   // ~FgOnlyTask() then ~NsaDownloadAction(), then operator delete(this)
extern "C"
{
__asm void _ZN7gflnet24boss23BossImmediateTaskThreadD0Ev()
{
    IMPORT _ZN2nn4boss10FgOnlyTaskD1Ev
    IMPORT _ZN2nn4boss17NsaDownloadActionD1Ev
    IMPORT _ZdlPv
    IMPORT func_00264e10
    IMPORT _ZdaPv
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r2, [pc, #136]
    ldr	r1, [r0, #2088]
    str	r2, [r0]
    cmp	r1, #0
    bne |L0041d518|
    add	r0, r4, #1024
    mov	r1, #0
    add	r0, r0, #1020
    bl func_00264e10
|L0041d518|
    ldr	r0, [r4, #4]
    mov	r5, #0
    cmp	r0, #0
    beq |L0041d530|
    bl _ZdaPv
    str	r5, [r4, #4]
|L0041d530|
    ldr	r0, [r4, #2112]
    cmp	r0, #0
    beq |L0041d54c|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r5, [r4, #2112]
|L0041d54c|
    add	r0, r4, #2064
    mov r0, r0
    sub	r0, r0, #20
    nop
    bl _ZN2nn4boss10FgOnlyTaskD1Ev
    sub	r0, r0, #1024
    sub	r0, r0, #984
    bl _ZN2nn4boss17NsaDownloadActionD1Ev
    sub	r0, r0, #20
    nop
    mov r0, r0
    pop	{r4, r5, r6, lr}
    sub	r0, r0, #16
    b _ZdlPv
    dcd 0x0064c1f4
}
}
