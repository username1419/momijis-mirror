// gfl2::heap::CTRExpHeap::FinalizeHeap @ 0x0035ff44 (retail span
// 0x0035ff44..0x0035ff70, 44 bytes).
// vtable slot 23 of gfl2::heap::CTRExpHeap (0x006490e0). Tearing the wrapper down
// invalidates the wrapped exp heap: it stores -1 into that heap's lock count,
// finalizes it (0x0017609c) and then runs the heap's own destructor through slot
// 0 of its table.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap12FinalizeHeapEv
//
// Lane: asm. The last statement is a virtual call through slot 0 of the wrapped
// heap's table, and nn::fnd::ExpHeapBase (libs/3ds_sdk/include/nn/fnd/fnd.h)
// declares that table word as a plain member (`UNK_TYPE vtablePointer`) with no
// virtuals at all, so no C++ expression dispatches through it; the callee it
// locks and finalizes is also still a raw stub (func_0017609c). The pinned name
// carries Ghidra's slot numbering; the recovered identity is FinalizeHeap.

extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap12FinalizeHeapEv()
{
    IMPORT func_0017609c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x1c]
    mvn r1, #0
    str r1, [r0, #0x60]
    bl func_0017609c
    ldr r0, [r4, #0x1c]
    ldr r1, [r0]
    ldr r1, [r1]
    pop {r4, lr}
    bx r1
}
}
