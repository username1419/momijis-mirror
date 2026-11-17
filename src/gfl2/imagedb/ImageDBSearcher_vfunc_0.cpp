// gfl2::imagedb::ImageDBSearcher::vfunc_0 @ 0x003688b4 (52-byte retail span,
// 0x003688b4..0x003688e8).
// Complete-object destructor of the image-database searcher: publishes the vptr
// and, when the mounted flag at +0x4 is set, unmounts the database through
// 0x003cc218 and clears the flag.
//
// Image symbol: _ZN4gfl27imagedb15ImageDBSearcher7vfunc_0Ev
//
// Lane: asm. The vptr is a fixed literal (the `ltorg` word 0x00649618), and the
// class's table is not exported out of the raw data tail, so C++ can only spell
// `_ZTV<Class> + 8` against a symbol that does not exist. A C++ destructor would
// also emit the whole D0/D1/D2 group where this span holds one entry.
//
// C++ equivalent:
//   ImageDBSearcher::~ImageDBSearcher() { pVptr = 0x00649618; if (m_bMounted) { Unmount(); m_bMounted = 0; } }
extern "C"
{
__asm void _ZN4gfl27imagedb15ImageDBSearcher7vfunc_0Ev()
{
    IMPORT func_003cc218
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00649618
    str r0, [r4]
    ldrb r0, [r4, #4]
    cmp r0, #0
    beq |out|
    bl func_003cc218
    mov r0, #0
    strb r0, [r4, #4]
|out|
    mov r0, r4
    pop {r4, pc}
    ltorg
}
}
