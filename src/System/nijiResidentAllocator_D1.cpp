// System::nijiResidentAllocator::~nijiResidentAllocator @ 0x003f8b38
// (4-byte retail span, 0x003f8b38..0x003f8b3c; vtable slot 0x00,
// complete-object variant).
// The class adds nothing to nijiAllocator/GLHeapAllocator, so its teardown is
// the base's: retail emits one instruction, a tail branch into the
// GLHeapAllocator complete destructor that restores the vptr and releases the
// allocator's critical section.
//
// Image symbol: _ZN6System21nijiResidentAllocatorD1Ev
//
// C++ equivalent: `~nijiResidentAllocator() {}` (the base destructor only).
//
// Lane: asm. A C++ definition is the class's key function -
// include/System/nijiResidentAllocator.h declares this destructor as the first
// virtual - so armcc would emit the deleting sibling 0x003f8b28 into this TU and
// store the vptr through a _ZTVN6System21nijiResidentAllocatorE reference, where
// retail's four bytes are only the branch and the vptr restore lives inside the
// base body.
#include <System/nijiResidentAllocator.h>

extern "C"
{
__asm void _ZN6System21nijiResidentAllocatorD1Ev()
{
    IMPORT _ZN4gfl24util15GLHeapAllocatorD1Ev
    b _ZN4gfl24util15GLHeapAllocatorD1Ev
}
}
