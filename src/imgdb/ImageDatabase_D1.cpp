// imgdb::ImageDatabase::~ImageDatabase @ 0x003c1bd0 (156-byte retail span,
// 0x003c1bd0..0x003c1c6c).
//
// Complete-object destructor: installs the vptr 0x0064ac5c, releases the record
// buffer at +0xa8 through the allocator singleton at 0x003c0058, destroys the
// 0x48-byte element array at +0x8 with __aeabi_vec_dtor and finally installs the
// Singleton base vptr 0x0064ae38.
//
// Image symbol: _ZN5imgdb13ImageDatabaseD1Ev
//
// Lane: asm. Two fixed vptr literals (0x0064ac5c and 0x0064ae38) and the
// `DCD 0xe320f000` barrier retail keeps between the free loop and the allocator
// call.

#include <imgdb/ImageDatabase.h>

// C++ equivalent:
//   imgdb::ImageDatabase::~ImageDatabase()
//   {
//       pAllocator->Release(m_pRecordsA8);
//       __aeabi_vec_dtor(m_aRecords08, Record::~Record, 0x48, 2);
//   }

extern "C"
{
__asm void _ZN5imgdb13ImageDatabaseD1Ev()
{
    IMPORT __aeabi_vec_dtor
    IMPORT func_003c0058
    ldr r1, [pc, #136]
    push {r4, r5, r6, lr}
    add r4, r0, #152
    str r1, [r0]
    ldr r5, [r0, #168]
    cmp r5, #0
    beq l_003c1c38
    ldr r0, [r4, #20]
    sub r1, r0, r5
    mov r0, #0
    cmp r0, r1, asr #3
    bcs l_003c1c0c
l_003c1c00
    add r0, r0, #1
    cmp r0, r1, asr #3
    bcc l_003c1c00
l_003c1c0c
    DCD 0xe320f000
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r5
    blx r2
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #16]
    str r0, [r4, #8]
l_003c1c38
    sub r4, r4, #152
    ldr r1, [pc, #32]
    mov r3, #2
    mov r2, #72
    add r0, r4, #8
    blx __aeabi_vec_dtor
    ldr r0, [pc, #16]
    str r0, [r4]
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064ac5c
    eorseq r5, ip, ip, lsl r8
    DCD 0x0064ae38
}
}
