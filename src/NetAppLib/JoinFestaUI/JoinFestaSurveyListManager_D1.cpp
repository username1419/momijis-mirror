// NetAppLib::JoinFestaUI::JoinFestaSurveyListManager::~JoinFestaSurveyListManager
// @ 0x00466310 (316-byte retail span, 0x00466310..0x0046634c).
//
// Complete-object destructor: republishes the vtable (0x0064d794), frees the
// element array at +0x8 with `delete[]`, frees the buffer at +0x4 with `delete`,
// then clears the three count words at +0x0c..+0x14.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev
//
// Lane: un-split neighbour. Only the first 0x54 bytes, the destructor and its
// vptr literal word, are this function; the span then carries a sort over
// 0x38-byte elements used by the list managers, which Ghidra never split and the
// csv has no row for, followed by two bare `bx lr` stubs. Those bytes stay
// verbatim halfwords, and `.emb_text` is compared as one section.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #72]
    push {r4, r5, r6, lr}
    add r4, r0, #4
    str r1, [r0]
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    beq |L466338|
    bl _ZdaPv
    str r5, [r4, #4]
|L466338|
    ldr r0, [r4]
    cmp r0, #0
    beq |L46634c|
    bl _ZdlPv
    str r5, [r4]
|L46634c|
    str r5, [r4, #8]
    str r5, [r4, #0xc]
    sub r0, r4, #4
    str r5, [r4, #0x10]
    pop {r4, r5, r6, pc}
    DCD 0x0064d794
    DCD 0xe92d00f0
    DCD 0xe3e03000
    DCD 0xe3520000
    DCD 0xed2d8b06
    DCD 0xe3a0c000
    DCD 0xe1a05003
    DCD 0xda000009
    DCD 0xe1a06002
    DCD 0xe2810034
    DCD 0xe2814030
    DCD 0xe5907000
    DCD 0xe2800038
    DCD 0xe3570000
    DCD 0x1594c000
    DCD 0xe2566001
    DCD 0xe2844038
    DCD 0x1afffff8
    DCD 0xe3520000
    DCD 0xe3a00000
    DCD 0xda00000e
    DCD 0xe0604180
    DCD 0xe0814184
    DCD 0xe5946030
    DCD 0xe156000c
    DCD 0x1a000006
    DCD 0xe5944034
    DCD 0xe3530000
    DCD 0xb1a03000
    DCD 0xe3540000
    DCD 0x0a000001
    DCD 0xe1a05000
    DCD 0xea000002
    DCD 0xe2800001
    DCD 0xe1500002
    DCD 0xbafffff0
    DCD 0xe35c0000
    DCD 0xda000010
    DCD 0xe3530000
    DCD 0xa3550000
    DCD 0xba00000d
    DCD 0xe1530005
    DCD 0x0a00000b
    DCD 0xe0650185
    DCD 0xe0632183
    DCD 0xe0810180
    DCD 0xe0811182
    DCD 0xec907a08
    DCD 0xe2802020
    DCD 0xec910a0e
    DCD 0xec817a08
    DCD 0xe2811020
    DCD 0xe892107c
    DCD 0xe881107c
    DCD 0xec800a0e
    DCD 0xecbd8b06
    DCD 0xe8bd00f0
    DCD 0xe12fff1e
    DCD 0xe12fff1e
}
}
