// mbrtowc @ 0x002fedcc (retail span 0x002fedcc..0x002fee40, 116 bytes: 112 bytes
// of Thumb code plus the 4-byte empty-string constant the s == NULL path points
// at).
//
// ARM C library conversion of one multibyte character: it drives _mbrtowc over
// the input a byte at a time and returns the number of bytes consumed (0 when the
// character it produced is L'\0'), -2 when the input ends mid-sequence, and -1
// with errno set to EILSEQ for bytes _mbrtowc rejects. A NULL s converts the
// library's empty string with n = 1 and no output.
//
// Image symbol: mbrtowc
//
// Lane: asm. This is the armlib Thumb member of the C library and the project
// compiles --arm, so no C++ body can land in Thumb; the two calls into _mbrtowc
// and __aeabi_errno_addr are carried as raw halfwords because their branches sit
// at 2-mod-4 offsets, where verify_function.py cannot mask the relocation. The
// two `mov r8, r8` barriers on the NULL-s path are retail's.
//
// C++ equivalent:
//   s32 mbrtowc(u16* pWc, const char* pS, u32 n, void* pState)
//   {
//       static const char s_empty[4] = {0};
//       u16 wc;
//       u32 used = 0;
//
//       if (pS == NULL)
//       {
//           pS = s_empty;
//           n = 1;
//           pWc = NULL;
//       }
//       for (;;)
//       {
//           if (n-- == 0)
//               return -2;
//           s32 result = _mbrtowc(&wc, *pS++, pState);
//           used++;
//           if (result == -1)
//           {
//               errno = EILSEQ;                // lowers to __aeabi_errno_addr()
//               return -1;
//           }
//           if (result != -2)
//           {
//               if (pWc != NULL)
//                   *pWc = wc;
//               return wc != 0 ? used : 0;
//           }
//       }
//   }
#pragma thumb

#include <nn/types.h>

extern "C"
{
__asm int mbrtowc(u16* pwc, const char* s, u32 n, void* ps)
{
    IMPORT _mbrtowc
    IMPORT __aeabi_errno_addr
    push    {r0-r7, lr}
    movs    r4, r1
    movs    r7, r2
    movs    r6, #0x0
    cmp     r1, #0x0
    sub     sp, #0x4
    bne     L_002fede2
    movs    r0, #0x0
    movs    r7, #0x1
    adr     r4, s_empty
    str     r0, [sp, #0x4]
L_002fede2
    ldr     r0, [sp, #0x10]
    cmp     r0, #0x0
    bne     L_002fee32
    movs    r1, #0x5
    mov     r8, r8
    mov     r8, r8
    str     r0, [sp, #0x10]
    b       L_002fee32
L_002fedf2
    ldrb    r1, [r4]
    mov     r0, sp
    ldr     r2, [sp, #0x10]
    adds    r4, r4, #0x1
    // bl _mbrtowc (0x002fe968); raw half-words because the branch sits at a
    // 2-mod-4 offset, where verify_function.py cannot mask the relocation
    DCW     0xf7ff
    DCW     0xfdb5
    movs    r5, r0
    adds    r6, r6, #0x1
    adds    r0, r0, #0x1
    beq     L_002fee26
    adds    r5, r5, #0x2
    beq     L_002fee32
    ldr     r0, [sp, #0x4]
    cmp     r0, #0x0
    beq     L_002fee18
    mov     r0, sp
    ldrh    r1, [r0]
    ldr     r0, [sp, #0x4]
    strh    r1, [r0]
L_002fee18
    mov     r0, sp
    ldrh    r0, [r0]
    cmp     r0, #0x0
    beq     L_002fee22
    movs    r0, r6
L_002fee22
    add     sp, #0x14
    pop     {r4, r5, r6, r7, pc}
L_002fee26
    // blx __aeabi_errno_addr (0x002fea84); raw half-words, as above
    DCW     0xf7ff
    DCW     0xee2e
    movs    r1, #0x4
    str     r1, [r0]
    movs    r0, r5
    b       L_002fee22
L_002fee32
    subs    r7, r7, #0x1
    bcs     L_002fedf2
    movs    r0, #0x1
    mvns    r0, r0
    b       L_002fee22
s_empty
    DCD     0x00000000
}
}
