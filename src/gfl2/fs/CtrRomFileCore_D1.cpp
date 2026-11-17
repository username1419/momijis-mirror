// gfl2::fs::CtrRomFileCore::~CtrRomFileCore @ 0x0034688c (76-byte retail span,
// 0x0034688c..0x003468d8; the class vptr literal 0x006485c4 is the trailing
// word).
//
// Complete-object destructor. It stores the vptr, then closes the ROM file
// handle at +0x18 when that word is non-zero: a set low bit means the handle is
// already closed and goes to nndbgPanic, otherwise the handle is masked with
// ~1, handed to func_0016a9d4 and the word cleared. The object is then chained
// to FileCoreBase::~FileCoreBase, which runs as a tail call.
//
// Image symbol: _ZN4gfl22fs14CtrRomFileCoreD1Ev
//
// Lane: asm. A destructor, so the vptr literal 0x006485c4 is stored and the base
// destructor call is a tail branch. The handle protocol is also retail's own
// shape: `bics` tests the masked handle and `tst`/`blne` sends a set low bit to
// nndbgPanic, so the C++ close helper never sees the raw word.
//
// C++ equivalent:
//   gfl2::fs::CtrRomFileCore::~CtrRomFileCore()
//   {
//       this->vptr = 0x006485c4;
//       if (this->hRomFile != 0)                    // +0x18
//       {
//           if (this->hRomFile & 1)                 // already closed
//               nndbgPanic();
//           CloseRomFile(this->hRomFile & ~1);      // func_0016a9d4, identity unproven
//           this->hRomFile = 0;
//       }
//       gfl2::fs::FileCoreBase::~FileCoreBase();    // tail call
//   }
extern "C"
{
__asm void _ZN4gfl22fs14CtrRomFileCoreD1Ev()
{
    IMPORT nndbgPanic
    IMPORT func_0016a9d4
    IMPORT _ZN4gfl22fs12FileCoreBaseD1Ev
    ldr r1, [pc, #64]
    push {r4, r5, r6, lr}
    str r1, [r0], #20
    mov r5, r0
    add r4, r0, #4
    ldr r0, [r0, #4]
    bics r1, r0, #1
    beq L_003468c8
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4]
    bic r0, r0, #1
    bl func_0016a9d4
    mov r0, #0
    str r0, [r4]
L_003468c8
    sub r0, r5, #20
    pop {r4, r5, r6, lr}
    b _ZN4gfl22fs12FileCoreBaseD1Ev
    DCD 0x006485c4
}
}
