// gflnet2::nex::NexDispatchThread::~NexDispatchThread @ 0x0040d330 (retail span 0x0040d330..0x0040d374, 68 bytes)
// Complete-object destructor. It re-points the vptr at the class table, releases
// the NEX client it owns through the client's virtual slot 1, clears the client
// word at +0x18 and invalidates the dispatch thread handle at +0x14 with -1.
//
// Image symbol: _ZN7gflnet23nex17NexDispatchThreadD1Ev
//
// Lane: asm. Two constructs are out of reach: the vptr store uses the fixed
// literal 0x0064bcfc (the raw table in the data tail plus 8), which C++ always
// spells as a `_ZTV<Class>` reference with no scatter region, and a C++
// `~NexDispatchThread()` emits the D0/D1/D2 group while retail pins the
// complete-object variant alone (notes/asm_to_cpp.md, "Vtable-carrying
// constructors in C++").
extern "C"
{
__asm void _ZN7gflnet23nex17NexDispatchThreadD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r1, =0x0064bcfc
    cmp r0, #0
    str r1, [r4]
    beq |no_client|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #24]
|no_client|
    mvn r0, #0
    str r0, [r4, #20]
    mov r0, r4
    pop {r4, pc}
}
}
