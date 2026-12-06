// NetEvent::TeamSelect::TeamSelectEvent::Finish @ 0x00432e80 (148-byte retail
// span, 0x00432e80..0x00432f14).
// Finish step: publishes a default 0x00ffffff into the global 0x006914dc, unless
// the entry the index at +0xc4 selects in the 16-byte table at +0x2c has byte +4
// other than 1; then the published word is 0x80 or the entry's +8 word. It then
// walks the eight entries at +0x2c, releasing the pointer each holds through
// 0x0043e9e8 and operator delete, and finally releases the heap at +0xcc through
// 0x003608b8.
//
// Image symbol: _ZN8NetEvent10TeamSelect15TeamSelectEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The release loop keeps two `nop` words between the 0x0043e9e8 call
// and the operator delete, the default word is built by `mvn` from an immediate
// before the global is written, and the class has no header for the entry table.
//
// C++ equivalent:
//   void TeamSelectEvent::Finish()
//   {
//       var_006914dc = 0x00ffffff;
//       if (m_dwIndexC4 < m_dwCountAC)
//       {
//           TeamEntry* pEntry = &m_aEntries2c[m_dwIndexC4];
//           if (pEntry->bUnk4 != 1)
//           {
//               var_006914dc = (pEntry->bUnkC == 1) ? 0x80 : pEntry->dwUnk8;
//           }
//       }
//       for (u32 i = 0; i < 8; i++)
//       {
//           if (m_aEntries2c[i].pUnk0 != NULL)
//           {
//               delete func_0043e9e8(m_aEntries2c[i].pUnk0);
//               m_aEntries2c[i].pUnk0 = NULL;
//           }
//       }
//       func_003608b8(m_pHeapCC);
//   }

extern "C"
{
__asm void _ZN8NetEvent10TeamSelect15TeamSelectEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0043e9e8
    IMPORT _ZdlPv
    IMPORT func_003608b8
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mvn r1, #-16777216
    ldr r0, [pc, #124]
    str r1, [r0]
    ldr r1, [r6, #196]
    ldr r2, [r6, #172]
    cmp r1, r2
    bcs L_00432ecc
    add r2, r6, r1, lsl #4
    add r1, r2, #44
    ldrb r3, [r2, #48]
    cmp r3, #1
    beq L_00432ecc
    ldrb r1, [r1, #12]
    cmp r1, #1
    ldrne r1, [r2, #52]
    moveq r1, #128
    str r1, [r0]
L_00432ecc
    mov r4, #0
    mov r7, r4
L_00432ed4
    add r5, r6, r4, lsl #4
    ldr r0, [r5, #44]
    cmp r0, #0
    beq L_00432ef8
    bl func_0043e9e8
    nop
    nop
    bl _ZdlPv
    str r7, [r5, #44]
L_00432ef8
    add r4, r4, #1
    cmp r4, #8
    bcc L_00432ed4
    ldr r0, [r6, #204]
    pop {r4, r5, r6, r7, r8, lr}
    b func_003608b8
    dcd 0x006914dc
}
}
