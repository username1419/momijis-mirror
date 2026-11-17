// gfl2::fs::FileCoreBase complete-object destructor @ 0x003450bc (144-byte
// retail span, 0x003450bc..0x0034514c).
//
// Stores its vtable pointer, closes the file through slot 3 when the open flag
// at +0x11 is set, then frees the buffer at +0x8 and clears +0x4 and +0xc.
//
// Image symbol: _ZN4gfl22fs12FileCoreBaseD1Ev
//
// Lane: asm. Fixed vptr literal 0x00648584, the Result constructor call that the
// Result header deliberately does not declare, and the destructor group pin.
//
// C++ equivalent:
//   FileCoreBase::~FileCoreBase()
//   {
//       Result result;
//       if (bUnk11)
//       {
//           result.Merge(vfunc_3());
//           bUnk11 = 0;
//           if (pUnk8 != NULL) { GflHeapFreeMemoryBlock(pUnk8); pUnk8 = NULL; }
//           dwUnkc = 0;
//           pUnk4 = NULL;
//       }
//   }

extern "C"
{
__asm void _ZN4gfl22fs12FileCoreBaseD1Ev()
{
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [pc, #124]
    sub sp, sp, #20
    str r0, [r4]
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldrb r0, [r4, #17]
    cmp r0, #0
    beq L_0034513c
    ldr r1, [r4]
    ldrb r2, [r4, #16]
    add r0, sp, #8
    ldr r3, [r1, #12]
    mov r1, r4
    blx r3
    ldr r2, [sp]
    ldrd r0, [sp, #8]
    mov r5, #0
    orr r0, r0, r2
    str r0, [sp]
    ldr r0, [sp, #4]
    orr r0, r0, r1
    str r0, [sp, #4]
    strb r5, [r4, #17]
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00345134
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
L_00345134
    str r5, [r4, #12]
    str r5, [r4, #4]
L_0034513c
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, pc}
    DCD 0x00648584
}
}
