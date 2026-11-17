// imgdb::JpegMpBaseLoader deleting destructor @ 0x003c5af0 (56-byte retail
// span, 0x003c5af0..0x003c5b28; the last word is the vptr literal 0x0064acc0).
// Vtable slot +0x4: stores the class vptr, releases the decoder at +0x1c through
// its own virtual slot 1 (the reload of 0x003c0058 returns the decoder holder),
// then frees `this` with operator delete.
//
// Image symbol: _ZN5imgdb16JpegMpBaseLoaderD0Ev
//
// C++ equivalent:
//   this->vptr = (void*)0x0064acc0;
//   u32* pDecoder = func_003c0058();
//   (*(void***)pDecoder)[1](p->pDecoder1c);
//   operator delete(this);
//
// Embedded asm: retail stores the vtable address as a fixed pool literal, which
// C++ spells as a reference to _ZTV, and a deleting destructor cannot be defined
// in C++: `~JpegMpBaseLoader()` emits both D0 and D1 into one section and the
// class's key function here is the destructor itself.
#include <imgdb/JpegMpBaseLoader.h>

extern "C"
{
__asm void _ZN5imgdb16JpegMpBaseLoaderD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003c0058
    ldr r1, [pc, #44]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_003c0058
    ldr r0, [r0]
    ldr r1, [r4, #28]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064acc0
}
}
