// gfl2::gfx::ctr::ConvertTextureFormat @ 0x00357b0c (retail span
// 0x00357b0c..0x00357bf8, 236 bytes: the dispatch, the 8-word jump table for the
// ids below 8, and the eight case blocks after the shared return).
//
// Maps a gfl2::gfx::Format id to the format number a PICA200 texture command
// takes, and returns -1 for every id the hardware has no encoding for. Retail
// tests id 8 first, splits the higher ids into 9..0xc, 0xd and 0x10/0x20/0x30,
// and only then dispatches the ids 0..7 through the table, so the two halves are
// separate comparisons rather than one switch.
//
// Image symbol: _ZN4gfl23gfx3ctr20ConvertTextureFormatEi
//
// Lane: asm. The source form of this switch was longer than the 236-byte span
// when the TU was ported: armcc lays the 0..7 case blocks next to their
// comparisons and pads the blocks it aligns, so the case bodies have to sit after
// the shared `bx lr` and be reached by the table's absolute DCDs, which is a
// layout no C++ switch produces. include/gfl2/gfx/ctr/initgm42.h already
// declares the function for C++ callers.
//
// C++ equivalent:
//   s32 ConvertTextureFormat(s32 format)
//   {
//       if (format == 8) return 0x26;
//       if (format > 8)
//       {
//           if (format == 0xd) return 0x2b;
//           if (format == 0x10) return 0x2c;
//           if (format == 0x20) return 0x2d;
//           if (format == 0x30) return 0x2e;
//           if (format == 9) return 0x27;
//           if (format == 10) return 0x28;
//           if (format == 0xb) return 0x29;
//           if (format == 0xc) return 0x2a;
//           return -1;
//       }
//       switch (format)
//       {
//       case 0: return 4;
//       case 1: return 0x22;
//       case 2: return 0x15;
//       case 3: return 2;
//       case 4: return 0x16;
//       case 5: return 0x23;
//       case 6: return 0x24;
//       case 7: return 0x25;
//       default: return -1;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr20ConvertTextureFormatEi()
{
    cmp r0, #8
    moveq r0, #0x26
    beq shared_epilogue
    bgt second_half
    cmp r0, #8
    ldrcc pc, [pc, r0, lsl #2]
    b default_body
    DCD case_0
    DCD case_1
    DCD case_2
    DCD case_3
    DCD case_4
    DCD case_5
    DCD case_6
    DCD case_7
second_half
    cmp r0, #0xd
    moveq r0, #0x2b
    beq shared_epilogue
    bgt high_formats
    cmp r0, #9
    moveq r0, #0x27
    beq shared_epilogue
    cmp r0, #10
    moveq r0, #0x28
    beq shared_epilogue
    cmp r0, #0xb
    moveq r0, #0x29
    beq shared_epilogue
    cmp r0, #0xc
    moveq r0, #0x2a
    beq shared_epilogue
    b default_body
high_formats
    cmp r0, #0x10
    moveq r0, #0x2c
    beq shared_epilogue
    cmp r0, #0x20
    moveq r0, #0x2d
    beq shared_epilogue
    cmp r0, #0x30
    moveq r0, #0x2e
    beq shared_epilogue
default_body
    mvn r0, #0
shared_epilogue
    bx lr
case_0
    mov r0, #4
    bx lr
case_1
    mov r0, #0x22
    bx lr
case_2
    mov r0, #0x15
    bx lr
case_3
    mov r0, #2
    bx lr
case_4
    mov r0, #0x16
    bx lr
case_5
    mov r0, #0x23
    bx lr
case_6
    mov r0, #0x24
    bx lr
case_7
    mov r0, #0x25
    bx lr
}
}
