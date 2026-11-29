// Field::MoveModel::FieldSubobject::GetClassDescriptorSubobject (second-vtable spelling vfunc_2_1) @
// 0x004d1090 (retail span 0x004d1090..0x004d109c, 12 bytes).
// Secondary vtable slot 0x08: returns the class descriptor 0x006a37dc, the same
// value primary slot GetClassDescriptorSubobject returns.
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobject27GetClassDescriptorSubobjectEv
//
// Lane: assembly, arity. `vfunc_2_1` is the slot alias the image carries; the
// class header names this virtual `GetClassDescriptorSubobject(void*)`, and C++ cannot declare a second
// member with that symbol, so no source definition produces the pinned name. The
// body is also a bare pool-word return (`ldr r0, [pc]` / `DCD 0x006a37dc`), which a
// C++ `return (void*)0x006a37dc` places in `.constdata` instead.
//
// C++ equivalent: void* FieldSubobject::GetClassDescriptorSubobject() { return (void*)0x006a37dc; }

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldSubobject27GetClassDescriptorSubobjectEv()
{
    ldr r0, [pc]
    bx lr
    DCD 0x006a37dc
}
}
