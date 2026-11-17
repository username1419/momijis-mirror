// gflnet2::boss::BossFilelistDownloadThread::vfunc_2 @ 0x0041d644 (384-byte retail span, 0x0041d644..0x0041d7c4)
//
// Thread main that issues the BOSS file-list download: it reads the BossManager
// singleton and the session at +0x14, builds the three-slot path list from the
// flag bytes at +0x4a4/+0x4ae/+0x4b8, submits the request at +0x1c and, when it
// succeeds, clears the 1024-byte name buffer at +0x24, copies the current names
// into it and starts the download into +0x10. Both exits release the download
// action at +0x4c4.
//
// Image symbol: _ZN7gflnet24boss26BossFilelistDownloadThread7vfunc_2Ev
//
// Lane: asm. include/gflnet2/boss/BossFilelistDownloadThread.h declares no data
// members (the layout is a comment block), so the body cannot name +0x14, +0xc,
// +0x24 or the flag bytes it builds the path array from. The five-word aggregate
// the request call takes on the stack and the two `nop` alignment fills retail
// leaves in the body have no source spelling either.
//
// C++ equivalent:
//   void BossFilelistDownloadThread::vfunc_2()
//   {
//       if (m_p14 == NULL)
//       {
//           m_p4c4->Release();
//           return;
//       }
//       pManager = gfl2::base::SingletonAccessor<gflnet2::boss::BossManager>::GetInstance();
//       pSession = func_004bf898(pManager);
//       m_bFlag0c = false;
//       char* aPaths[3] = { NULL, NULL, NULL };
//       if (m_bPath4a4 == true) aPaths[0] = &m_aPath4a4;
//       if (m_bPath4ae == true) aPaths[1] = &m_aPath4ae;
//       if (m_bPath4b8 == true) aPaths[2] = &m_aPath4b8;
//       m_result18 = func_00268dbc(pSession, &m_aRequest1c, aPaths, 30, NULL, NULL);
//       if (m_result18 < 0)
//       {
//           m_p4c4->Release();
//           func_002643e4(m_p14, func_0026964c(m_p14));        // the +0x4c8 block
//           return;
//       }
//       func_0026964c(m_p14);
//       memset(m_aName24, 0, 1024);
//       func_00268290(m_p14, m_aName24, 1024);
//       m_offset10 = 0;
//       memset(m_aName24, 0, 1024);
//       if (func_00268814(m_p14, &m_offset10, m_id4, m_id8, m_aName24, 1024, 0) >= 0)
//       {
//           m_bFlag0c = true;
//       }
//       m_p4c4->Release();
//   }
extern "C"
{
__asm void _ZN7gflnet24boss26BossFilelistDownloadThread7vfunc_2Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT func_002643e4
    IMPORT func_00268290
    IMPORT func_00268814
    IMPORT func_00268dbc
    IMPORT func_0026964c
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    IMPORT func_00367acc
    IMPORT func_004bf898
    push	{r4, r5, lr}
    mov	r4, r0
    ldr	r0, [r0, #20]
    sub	sp, sp, #28
    cmp	r0, #0
    beq |L0041d798|
    bl _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv
    bl func_004bf898
    mov	r5, #0
    strb	r5, [r4, #12]
    str	r5, [sp, #16]
    str	r5, [sp, #20]
    str	r5, [sp, #24]
    ldrb	r2, [r4, #1188]
    mov	r1, r0
    add	r0, r4, #1024
    cmp	r2, #0
    mov	r3, r5
    beq |L0041d6a0|
    add	r2, r4, #1024
    add	r2, r2, #164
    add	r3, sp, #16
    str	r2, [sp, #16]
|L0041d6a0|
    ldrb	r2, [r0, #174]
    cmp	r2, #0
    beq |L0041d6bc|
    add	r2, r4, #1024
    add	r2, r2, #174
    add	r3, sp, #16
    str	r2, [sp, #20]
|L0041d6bc|
    ldrb	r0, [r0, #184]
    cmp	r0, #0
    beq |L0041d6d8|
    add	r0, r4, #1024
    add	r0, r0, #184
    add	r3, sp, #16
    str	r0, [sp, #24]
|L0041d6d8|
    ldr	r2, [pc, #224]
    mov	r0, #0
    mov	ip, #30
    str	r2, [sp, #8]
    str	r0, [sp, #12]
    str	ip, [sp]
    ldr	r0, [r4, #20]
    add	r2, r4, #28
    bl func_00268dbc
    str	r0, [r4, #24]
    ands	r0, r0, #-2147483648
    bpl |L0041d734|
    ldr	r0, [r4, #1220]
    bl func_00367acc
    ldr	r0, [r4, #20]
    nop
    bl func_0026964c
    mov	r1, r0
    add	r0, r4, #1024
    add	r0, r0, #200
    bl func_002643e4
    add	sp, sp, #28
    pop	{r4, r5, pc}
|L0041d734|
    ldr	r0, [r4, #20]
    bl func_0026964c
    mov	r1, #1024
    add	r0, r4, #36
    bl __aeabi_memclr4
    ldr	r0, [r4, #20]
    mov	r2, #1024
    add	r1, r4, #36
    bl func_00268290
    mov	r1, #1024
    add	r0, r4, #36
    str	r5, [r4, #16]
    bl __aeabi_memclr4
    add	r1, r4, #36
    add	r2, sp, #4
    str	r1, [sp]
    mov	r0, #1024
    stm	r2, {r0, r5}
    add	r1, r4, #16
    ldr	r0, [r4, #20]
    ldrd	r2, [r4, #4]
    bl func_00268814
    cmp	r0, #0
    nop
    bge |L0041d7a8|
|L0041d798|
    ldr	r0, [r4, #1220]
    add	sp, sp, #28
    pop	{r4, r5, lr}
    b func_00367acc
|L0041d7a8|
    mov	r0, #1
    strb	r0, [r4, #12]
    ldr	r0, [r4, #1220]
    add	sp, sp, #28
    pop	{r4, r5, lr}
    b func_00367acc
    dcd 0x00039a16
}
}
