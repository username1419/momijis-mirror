// Field::EventWork::~EventWork (deleting) @ 0x003a9250 (4-byte retail span,
// 0x003a9250..0x003a9254).
//
// Deleting destructor of the field script work item. The complete destructor at
// 0x003a9254 is a bare return, so the span is the tail branch into operator
// delete alone.
//
// Image symbol: _ZN5Field9EventWorkD0Ev
//
// Lane: the whole span is `b _ZdlPv`. include/Field/EventWork.h declares
// `virtual ~EventWork()`, so a C++ definition is the class's key function and
// would emit the empty D1 body plus _ZTVN5Field9EventWorkE in this TU, neither
// of which has a scatter region.

#include <Field/EventWork.h>

extern "C"
{
__asm void _ZN5Field9EventWorkD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
