// gflnet2::nex::NexRankingClient::~NexRankingClient @ 0x0040d150 (retail span 0x0040d150..0x0040d174, 36 bytes)
// Complete-object destructor of the ranking client: it re-points the vptr at the
// class table and runs the shared Finalize routine at 0x0040cf8c, which closes
// the NEX ranking session.
//
// Image symbol: _ZN7gflnet23nex16NexRankingClientD1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x0064bcec (the raw table in
// the data tail plus 8), which C++ always spells as a `_ZTV<Class>` reference
// with no scatter region, and a C++ `~NexRankingClient()` emits the D0/D1/D2
// group while retail pins the complete-object variant alone
// (notes/asm_to_cpp.md, "Vtable-carrying constructors in C++").
//
// The C++ it implements:
//   gflnet2::nex::NexRankingClient::~NexRankingClient() { Finalize(); }
extern "C"
{
__asm void _ZN7gflnet23nex16NexRankingClientD1Ev()
{
    IMPORT func_0040cf8c        // Finalize
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    mov r0, r4
    bl func_0040cf8c
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064bcec
}
}
