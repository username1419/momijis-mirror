// imgdb::MpLoader::~MpLoader (complete) @ 0x003ccba8 (52-byte retail span,
// 0x003ccba8..0x003ccbdc; the last word is the vptr literal 0x0064acc0).
// Vtable slot +0x0: stores the imgdb::JpegMpBaseLoader vptr that the base class
// destructor chain ends on, then releases the decoder at +0x1c through the
// holder returned by FUN_003c0058 and its virtual slot 1. The 12 bytes that
// follow the span at 0x003ccbdc are a separate function, not part of this body.
//
// Image symbol: _ZN5imgdb8MpLoaderD1Ev
//
// C++ equivalent:
//   this->vptr = (void*)0x0064acc0;
//   (*(void***)func_003c0058())[1](p->pDecoder1c);
//
// Embedded asm: retail stores the vtable address as a fixed pool literal, which
// C++ spells as a reference to _ZTV, and a complete-object destructor has no C++
// definition that leaves out D0: the destructor is also this class's key
// function, so `~MpLoader()` would emit _ZTVN5imgdb8MpLoaderE as well.
#include <imgdb/MpLoader.h>

extern "C"
{
__asm void _ZN5imgdb8MpLoaderD1Ev()
{
    IMPORT func_003c0058
    push     {r4, lr}
    mov      r4, r0
    ldr      r0, [pc, #32]
    str      r0, [r4]
    bl       func_003c0058
    ldr      r0, [r0]
    ldr      r1, [r4, #28]
    ldr      r2, [r0]
    ldr      r2, [r2, #4]
    blx      r2
    mov      r0, r4
    pop      {r4, pc}
    DCD 0x0064acc0
}
}
