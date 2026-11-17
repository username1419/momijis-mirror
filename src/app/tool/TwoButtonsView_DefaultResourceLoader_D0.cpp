// app::tool::TwoButtonsView::DefaultResourceLoader::~DefaultResourceLoader,
// deleting variant @ 0x002f79ec (40-byte retail span, 0x002f79ec..0x002f7a14).
// Frees the buffer the loader was given at +0x8 through
// gfl2::heap::GflHeapFreeMemoryBlock (the mangled name takes the pointer alone),
// then frees the loader itself.
//
// Image symbol: _ZN3app4tool14TwoButtonsView21DefaultResourceLoaderD0Ev
//
// Lane: asm. The span ends in `b _ZdlPv`, which no C++ destructor body contains.
// Retail stores the vptr literal 0x00646a88 where C++ stores a _ZTV reference,
// and ~DefaultResourceLoader is the first virtual declared in the nested class in
// include/app/tool/TwoButtonsView.h, so a C++ definition is its key function: it
// would place _ZTVN3app4tool14TwoButtonsView21DefaultResourceLoaderE in this TU,
// which has no scatter region, besides emitting the complete-object variant
// retail keeps at 0x002f7a14.
#include <app/tool/TwoButtonsView.h>

extern "C"
{
__asm void _ZN3app4tool14TwoButtonsView21DefaultResourceLoaderD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00646a88
    str r0, [r4]
    ldr r0, [r4, #8]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
