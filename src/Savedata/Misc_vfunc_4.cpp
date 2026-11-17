// C++ equivalent:
//   void Misc::Initialize(gfl2::heap::CtrHeapBase *pHeap)
//   {
//       memset(this + 0x04, 0, 0x1fc);
//       this->flags |= 1;
//       System::Language lang = System::GetLang();
//       if (lang == JAPANESE || lang == 8) this->flags &= ~2;
//       else                               this->flags |= 2;
//       *(u32 *)(this + 0x110) = 0xffffffff;      // 2 x 0xffffffff ids
//       *(u32 *)(this + 0x114) = 0xffffffff;
//       if (pHeap != 0) {
//           void *p = new (pHeap) u8[0x1008];
//           if (p != 0) {
//               memset(p, 0, 0x1008);
//               FUN_0017413c(p);                  // read the save-data header
//               u32 v = FUN_0043e5b4(*(u16 *)(p + 0x1004), *(u16 *)(p + 0x1006));
//               operator delete(p);
//               *(u32 *)(this + 0x134) = v;       // play-time seconds
//           }
//       }
//       this->flags |= 0x10;
//       this->field_0x139 = 0;
//   }
//
// Retail span 0x00457740 (220 bytes).
extern "C"
{
__asm void _ZN8Savedata4Misc7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT func_003ffbd0
    IMPORT func_004d1b9c
    IMPORT func_0017413c
    IMPORT func_0043e5b4
    IMPORT _ZdlPv
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r1, #508
    add r0, r0, #4
    bl __aeabi_memclr4
    ldr r0, [r4, #12]
    orr r0, r0, #1
    str r0, [r4, #12]
    bl func_003ffbd0
    cmp r0, #1
    cmpne r0, #8
    ldr r0, [r4, #12]
    mvn r1, #0
    biceq r0, r0, #2
    orrne r0, r0, #2
    str r0, [r4, #12]
    mov r0, #0
|L_00457788|
    add r2, r0, #1
    add r3, r4, r0, lsl #2
    and r0, r2, #255
    cmp r0, #2
    str r1, [r3, #272]
    bcc |L_00457788|
    cmp r5, #0
    beq |L_00457800|
    ldr r7, [pc, #104]
    mov r1, r5
    mov r6, #0
    mov r2, #1
    mov r0, r7
    bl func_004d1b9c
    movs r5, r0
    nop
    beq |L_004577fc|
    mov r1, r7
    bl __aeabi_memclr4
    mov r0, r5
    nop
    bl func_0017413c
    add r0, r5, #4096
    ldrh r1, [r0, #6]
    ldrh r0, [r0, #4]
    bl func_0043e5b4
    mov r6, r0
    mov r0, r5
    bl _ZdlPv
|L_004577fc|
    str r6, [r4, #308]
|L_00457800|
    ldr r0, [r4, #12]
    orr r0, r0, #16
    str r0, [r4, #12]
    mov r0, #0
    strb r0, [r4, #313]
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00001008
}
}
