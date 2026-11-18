// AllocateHeapMemory @ 0x00108864 (52-byte retail span, 0x00108864..0x00108898)
// and operator new @ 0x00105500 (52-byte retail span, 0x00105500..0x00105534).
//
// The two heap-placement allocation entry points. `new (pHeap) T` calls the
// operator new, which stops when the block comes back null; it forwards size and
// heap to AllocateHeapMemory, which passes the heap's natural alignment and the
// clear flag on to the shared core in src/AllocateHeapMemoryInternal.cpp. Retail
// pins that core directly behind AllocateHeapMemory, so AllocateHeapMemory ends
// in a fallthrough instead of a branch; the adjacent scatter regions keep it one.
//
// Image symbol: _Z18AllocateHeapMemoryPN4gfl24heap11CtrHeapBaseEj
// Image symbol: _ZnwjPN4gfl24heap11CtrHeapBaseE
//
// Retail defines only this two-argument placement operator new; the
// three-argument tag form has no retail body and no caller, so it is not defined
// here.
#include <gfl2/debug/Debug.h>
#include <gfl2/heap/CtrHeapBase.h>

#include <operators.h>

// The shared allocation core (embedded assembler, its own scatter region).
void* AllocateHeapMemoryInternal(gfl2::heap::CtrHeapBase* pHeap, u32 size, s32 alignment, bool isClearMemory);

// Asks the heap for `size` bytes at its natural alignment, zero-filled.
__declspec(noinline) void* AllocateHeapMemory(gfl2::heap::CtrHeapBase* pHeap, u32 size)
{
    return AllocateHeapMemoryInternal(pHeap, size, pHeap->GetHeapAlignment(), true);
}

// Heap-placement operator new: allocates through the heap and stops when the
// allocation fails.
void* operator new(u32 size, gfl2::heap::CtrHeapBase* pHeap)
{
    void* pAddr = AllocateHeapMemory(pHeap, size);
    if (pAddr == NULL)
    {
        gfl2::debug::GFLassertStop(NULL, 0, NULL);
    }
    return pAddr;
}
