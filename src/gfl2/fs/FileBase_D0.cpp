// gfl2::fs::FileBase::~FileBase (deleting) @ 0x0034b7c8 (148-byte retail span,
// 0x0034b7c8..0x0034b85c; the vptr literal 0x006487d0 is the trailing word).
//
// Deleting destructor with the same body as ~FileBase: it stores the vptr, builds
// a Result, merges in the Close() Result of the file object at +0x4 (or the
// RESULT_FILE_NOT_OPEN bit 0x04000000 when there is none), releases that object
// through vtable slot +0x04, clears +0x4 and tail-calls operator delete.
//
// Image symbol: _ZN4gfl22fs8FileBaseD0Ev
//
// Lane: asm. A destructor, so the vptr literal 0x006487d0 is stored. The Result
// merge is also retail's order: the nested Result's words are read into r0/r1
// and OR-ed into the local pair with one `str` per word, which is not the order
// an AddError/Merge call sequence emits. The object test is repeated after the
// merge, and one of the two chains ends in a branch over the other.
//
// C++ equivalent:
//   gfl2::fs::FileBase::~FileBase()
//   {
//       this->vptr = 0x006487d0;
//       Result result;
//       if (this->pFile == NULL)                                  // +0x04
//       {
//           result.AddError(Result::RESULT_FILE_NOT_OPEN);
//       }
//       else
//       {
//           result.Merge(this->pFile->Close());                   // slot +0x04, func_00344ee8
//           delete this->pFile;                                   // null-tested, slot +0x04
//           this->pFile = NULL;
//       }
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl22fs8FileBaseD0Ev()
{
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT func_00344ee8
    IMPORT _ZdlPv
    ldr r1, [pc, #136]
    push {r4, lr}
    sub sp, sp, #16
    mov r4, r0
    str r1, [r0]
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r1, [r4, #4]
    cmp r1, #0
    beq L_0034b83c
    add r0, sp, #8
    bl func_00344ee8
    ldr r0, [sp, #8]
    ldr r1, [sp]
    orr r1, r1, r0
    str r1, [sp]
    ldr r0, [sp, #12]
    ldr r1, [sp, #4]
    orr r0, r0, r1
    str r0, [sp, #4]
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_0034b848
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #4]
    b L_0034b848
L_0034b83c
    ldr r0, [sp]
    orr r0, r0, #0x4000000
    str r0, [sp]
L_0034b848
    add sp, sp, #16
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006487d0
}
}
