// app::tool::PokeSimpleModelInFrame::~PokeSimpleModelInFrame @ 0x00304e50
// (52-byte retail span, 0x00304e50..0x00304e84; the last word is the vptr pool
// literal at 0x00304e80).
// Deleting destructor, vtable slot 1: publishes the class vptr, hands the three
// owned handles at +0x24/+0x28/+0x2c to func_00310434 (the model slot release),
// then frees the object. The `mov r0,r0` before the epilogue is retail's
// interworking pad.
//
// Image symbol: _ZN3app4tool22PokeSimpleModelInFrameD0Ev
//
// Embedded asm: the destructor stores the fixed vptr literal 0x00646ed0, which is
// vtable+8; a C++ destructor references _ZTV<Class> instead, and that table has no
// scatter region. The pad word cannot be emitted from source either.
extern "C"
{
// C++ shape: vptr = 0x00646ed0; func_00310434(this->+0x2c, this->+0x24, this->+0x28);
//            operator delete(this);
__asm void _ZN3app4tool22PokeSimpleModelInFrameD0Ev()
{
    IMPORT func_00301810
    IMPORT func_00310434
    ldr r1, =0x00646ed0
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r2, [r0, #40]
    ldrb r1, [r0, #36]
    ldr r0, [r0, #44]
    bl func_00310434
    mov r0, r4
    mov r0, r0
    pop {r4, lr}
    b func_00301810
}
}
