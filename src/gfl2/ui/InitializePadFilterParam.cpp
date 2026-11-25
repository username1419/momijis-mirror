// _Z24InitializePadFilterParamPt @ 0x001791d8 (retail span 0x001791d8..0x0017923c,
// 100 bytes: 88 bytes of code plus the 0.0f / 1.5f / 141.0f pool words).
// Fills the default analog-stick filter block of a CTR pad source: three
// (deadzone, saturation) word pairs, the mode byte, the 141 scaling word and the
// three response floats. Runs when the device manager builds a pad source.
//
// Image symbol: _Z24InitializePadFilterParamPt
//
// Lane: asm, register allocation. The straight C++ store sequence compiles to 108
// bytes: armcc keeps 36 and 141 in r4/ip with a `push {r4}` frame and addresses
// the pool 8 bytes later, while retail holds them in r3/r1 and interleaves the
// three `vldr`s with the stores.
//
// C++ equivalent:
//   p->aDeadzone[0] = 40; p->aDeadzone[1] = 36; p->aDeadzone[2] = 40;
//   p->aSaturation[0] = 145; p->aSaturation[1] = 145; p->aSaturation[2] = 145;
//   p->mode = 0; p->nScale = 141;
//   p->fUnk18 = 0.0f; p->fUnk1c = 0.0f; p->fUnk20 = 0.0f;
//   p->fRatio = 1.5f; p->fScale = 141.0f;

extern "C"
{
__asm void _Z24InitializePadFilterParamPt()
{
    mov r2, #0x28
    mov r3, #0x24
    strh r2, [r0, #0]
    strh r3, [r0, #2]
    mov r1, #0x91
    strh r2, [r0, #4]
    strh r1, [r0, #6]
    strh r1, [r0, #8]
    strh r1, [r0, #0xa]
    mov r1, #0
    strb r1, [r0, #0xc]
    mov r1, #0x8d
    vldr s0, [pc, #0x20]
    strh r1, [r0, #0xe]
    vstr s0, [r0, #0x18]
    vstr s0, [r0, #0x1c]
    vldr s1, [pc, #0x14]
    vldr s2, [pc, #0x14]
    vstr s0, [r0, #0x20]
    add r1, r0, #0x10
    vstmia r1, {s1, s2}
    bx lr
    DCD 0x00000000
    DCD 0x3fc00000
    DCD 0x430d0000
}
}
