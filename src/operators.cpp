#include <cstring.h>
#include <gfl2/debug/Debug.h>
#include <operators.h>

#include <gfl2/heap/CtrHeapBase.h>

void* AllocateHeapMemoryInternal(gfl2::heap::CtrHeapBase* heap, u32 size, int alignment, bool isClearMemory);

__declspec(noinline) void* AllocateHeapMemory(gfl2::heap::CtrHeapBase* heap, u32 size)
{
    return AllocateHeapMemoryInternal(heap, size, heap->GetHeapAlignment(), true);
}

// this function is commented out because i couldn't find a byte match for it
// for now the only differences are that the registers r7-r9 are swapped around for each other
/*
__declspec(noinline) void* AllocateHeapMemoryInternal(gfl2::heap::CtrHeapBase* heap, u32 size, int alignment, bool isClearMemory)
{
    void* buf;
    void* retBuf;

    int adjustSize = 0x20;
    if (adjustSize < (alignment < 0 ? -alignment : alignment))
    {
        adjustSize = (alignment < 0 ? -alignment : alignment);
    }
    else
    {
        GFL_ASSERT((0x20 % alignment) == 0);
    }

    buf = heap->AllocateMemory(size + adjustSize, alignment);
    if (buf != NULL)
    {
        if (isClearMemory)
        {
            __aeabi_memclr(buf, size + adjustSize);
        }

        retBuf = static_cast<u8*>(buf) + adjustSize;
        u8* header = static_cast<u8*>(retBuf) - 0x20;
        *reinterpret_cast<UNK_TYPE*>(header) = heap->vfunc_8();
        *reinterpret_cast<u16*>(header + 4) = static_cast<u16>(adjustSize);
        heap->vfunc_27(header + 6);

        if (adjustSize > 0x20)
        {
            __aeabi_memcpy(buf, header, 0x20);
        }
        heap->IncrementReferenceCount();
        return retBuf;
    }

    heap->vfunc_3();
    GFL_ASSERT(0);
    GFL_ASSERT_STOP(0);
    return NULL;
}
*/
__asm void* AllocateHeapMemoryInternal(gfl2::heap::CtrHeapBase* heap, u32 size, int alignment, bool isClearMemory)
{
    IMPORT __aeabi_idivmod
    IMPORT __aeabi_memclr
    IMPORT __aeabi_memcpy
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_

    push {r4-r10, lr}
    mov r5, r0
    mov r7, r1
    subs r1, r2, #0
    mov r6, r2
    rsb r0, r1, #0
    movge r2, r6
    movlt r2, r0
    cmp r2, #0x20
    mov r9, r3
    mov r4, #0x20
    ble adjust
    cmp r1, #0
    movlt r1, r0
    mov r4, r1
    b alloc
adjust
    mov r0, #0x20
    bl __aeabi_idivmod
    cmp r1, #0
    nop
    beq alloc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
alloc
    ldr r0, [r5]
    add r1, r7, r4
    mov r7, r1
    mov r2, r6
    ldr r3, [r0, #0x60]
    mov r0, r5
    blx r3
    movs r8, r0
    beq fail
    cmp r9, #0
    movne r1, r7
    blne __aeabi_memclr
    ldr r0, [r5]
    add r7, r8, r4
    sub r6, r7, #0x20
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    str r0, [r6]
    strh r4, [r6, #4]
    ldr r0, [r5]
    add r1, r6, #6
    ldr r2, [r0, #0x6c]
    mov r0, r5
    blx r2
    cmp r4, #0x20
    ble after_copy
    mov r2, #0x20
    mov r1, r6
    mov r0, r8
    bl __aeabi_memcpy
after_copy
    ldr r0, [r5]
    ldr r1, [r0, #0x50]
    mov r0, r5
    blx r1
    mov r0, r7
    pop {r4-r10, pc}
fail
    ldr r0, [r5]
    ldr r1, [r0, #0xc]
    mov r0, r5
    blx r1
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
    mov r0, #0
    pop {r4-r10, pc}
}

void* operator new(u32 size, gfl2::heap::CtrHeapBase* heap) {
    void* addr = AllocateHeapMemory(heap, size);
    if (addr == NULL)
    {
        gfl2::debug::GFLassertStop(0, 0, 0);
    }
    return addr;
}

void* operator new(u32 size, gfl2::heap::CtrHeapBase* heap, s32 param_3) {
}
