// Field::EventFieldmapOpen::vfunc_10 @ 0x0039c27c (retail span 0x0039c27c..0x0039c2e4,
// 104 bytes, ending in a literal pool), vtable slot 0x28.
// Initialises the panel sub-object at +0x18: writes the two pool literals as its vptr and second
// word, stores `this + 0x24` at +0x20, the two byte arguments at +0x24/+0x25, then zeroes six floats
// at +0x28..+0x3c, writes the colour pair (0.0f, 255.0f) at +0x40 and the word argument at +0x48.
//
// Image symbol: _ZN5Field17EventFieldmapOpen9SetFadeInEhhf
//
// Embedded asm: the two vptr-setup words are fixed pool literals (0x003a2cb0, 0x003a2c40) with no
// relocatable `_ZTV`, and the zeros are one `vstr` chain closed by a `vstmia` pair.

#include <Field/EventFieldmapOpen.h>

extern "C"
{
// C++ shape: install the panel vptr and its second word, then the argument bytes, six zero floats,
// the colour pair at +0x40 and the trailing argument word.
__asm void _ZN5Field17EventFieldmapOpen9SetFadeInEhhf()
{
    push	{r4}
    ldr	r4, [pc, #76]
    add	ip, r0, #36
    vldr	s0, [pc, #76]
    str	r4, [r0, #24]
    ldr	r4, [pc, #64]
    vldr	s1, [pc, #68]
    str	r4, [r0, #28]
    str	ip, [r0, #32]
    strb	r2, [r0, #37]
    strb	r1, [r0, #36]
    vstr	s0, [r0, #40]
    vstr	s0, [r0, #44]
    vstr	s0, [r0, #48]
    vstr	s0, [r0, #52]
    vstr	s0, [r0, #56]
    vstr	s0, [r0, #60]
    add	r1, r0, #64
    vstmia	r1, {s0-s1}
    str	r3, [r0, #72]
    pop	{r4}
    bx	lr
    DCD 0x003a2cb0
    DCD 0x003a2c40
    DCD 0x00000000
    DCD 0x437f0000
}
}
