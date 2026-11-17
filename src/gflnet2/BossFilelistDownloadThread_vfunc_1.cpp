// gflnet2::boss::BossFilelistDownloadThread::~BossFilelistDownloadThread
// (deleting) @ 0x0041d964 (retail span 0x0041d964..0x0041d9c4, 96 bytes; 92 bytes
// of code plus the vptr literal 0x0064c208)
// Destroys the filelist download thread when the shell drops it: it puts the
// thread vtable back, releases the owned task handle at +0x14 and the worker
// thread object at +0x4c4, both through their virtual destructors, clears both
// pointers and frees the object.
//
// Image symbol: _ZN7gflnet24boss26BossFilelistDownloadThreadD0Ev
//
// Lane: deleting destructor plus a vptr literal. A C++
// ~BossFilelistDownloadThread() emits the D0/D1/D2 trio as one group, and the
// body stores the vtable pointer 0x0064c208 from the literal pool where C++ can
// only store `_ZTVN7gflnet24boss26BossFilelistDownloadThreadE + 8` (no such row
// exists in data/extra_labels.csv) (notes/asm_to_cpp.md). The C++ shape would be:
//   this->vptr = 0x0064c208;
//   if (this->pTask14 != NULL) { delete this->pTask14; this->pTask14 = NULL; }
//   if (this->pThread4c4 != NULL) { delete this->pThread4c4;
//                                   this->pThread4c4 = NULL; }
//   operator delete(this);
extern "C"
{
__asm void _ZN7gflnet24boss26BossFilelistDownloadThreadD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r2, [pc, #76]
    ldr	r1, [r0, #20]
    mov	r5, #0
    str	r2, [r0]
    cmp	r1, #0
    beq |L0041d998|
    ldr	r0, [r1]
    ldr	r2, [r0, #4]
    mov	r0, r1
    blx r2
    str	r5, [r4, #20]
|L0041d998|
    ldr	r0, [r4, #1220]
    cmp	r0, #0
    beq |L0041d9b4|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r5, [r4, #1220]
|L0041d9b4|
    mov	r0, r4
    pop	{r4, r5, r6, lr}
    b _ZdlPv
    dcd 0x0064c208
}
}
