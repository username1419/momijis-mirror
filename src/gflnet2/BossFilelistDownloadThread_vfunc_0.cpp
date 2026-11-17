// gflnet2::boss::BossFilelistDownloadThread::~BossFilelistDownloadThread @ 0x0041d9c4
// (retail span 0x0041d9c4..0x0041da24, 96 bytes, plus the 4-byte literal pool at
// 0x0041da18).
//
// Complete-object destructor. It stores the vptr 0x0064c208 (vtable 0x0064c200 + 8),
// then releases the request object at +0x14 and the download action at +0x4c4 through
// vtable slot 1 of each, clearing both slots, and returns the object in r0.
//
// Image symbol: _ZN7gflnet24boss26BossFilelistDownloadThreadD1Ev
//
// Lane: asm. The fixed vptr literal 0x0064c208 at +0x0 and the return through
// `pop {r4, r5, r6, pc}` (no branch to lr) are retail's shape. The recorded span also
// covers 0x0041da1c, an 8-byte uncatalogued tail (`ldr r0,[r4,#36];
// b func_00367b0c`) that is the body of the function Ghidra never split off; it is
// carried verbatim so the region fills the span (notes/source_style.md §1).
//
// C++ equivalent:
//   BossFilelistDownloadThread::~BossFilelistDownloadThread()
//   {
//       if (m_p14 != NULL)                             // +0x14, request object
//       {
//           delete m_p14;                              // vtable slot 1
//           m_p14 = NULL;
//       }
//       if (m_p4c4 != NULL)                            // +0x4c4, download action
//       {
//           delete m_p4c4;                             // vtable slot 1
//           m_p4c4 = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN7gflnet24boss26BossFilelistDownloadThreadD1Ev()
{
    IMPORT func_00367b0c
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #20]
    ldr	r1, [pc, #64]
    mov	r5, #0
    cmp	r0, #0
    str	r1, [r4]
    beq |L0041d9f4|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r5, [r4, #20]
|L0041d9f4|
    ldr	r0, [r4, #1220]
    cmp	r0, #0
    beq |L0041da10|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r5, [r4, #1220]
|L0041da10|
    mov	r0, r4
    pop	{r4, r5, r6, pc}
    dcd 0x0064c208
    ldr	r0, [r0, #36]
    b func_00367b0c
}
}
