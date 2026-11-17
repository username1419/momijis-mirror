// gflnet2::nex::CallContextCallback<gflnet2::nex::NexRankingClient>::vfunc_3
// @ 0x00579744 (retail span 0x00579744..0x00579770, 44 bytes).
//
// Table slot 0xc: invokes the NEX context callback. The pointer-to-member-function at
// +0xc is adjusted onto the object at +0x4 (its low bit selecting the virtual half
// through the table index at +0x8) and called with the single argument at +0x10.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackINS0_16NexRankingClientEE7vfunc_3Ev
//
// Embedded asm: the member-pointer adjustment is retail's own `tst`/`add` pair with
// the asr-shifted offset folded in before the branch, which armcc does not lay out from
// a member-pointer call.
//
// C++ shape: (pObject->*pfn)(arg), with pfn at +0xc, pObject at +0x4 and arg at +0x10.
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackINS0_16NexRankingClientEE7vfunc_3Ev()
{
    ldr r1, [r0, #12]
    ldr r3, [r0, #4]
    ldr r2, [r0, #8]
    tst r1, #1
    add r3, r3, r1, asr #1
    beq |ptr_ready|
    ldr r1, [r3]
    ldr r2, [r1, r2]
|ptr_ready|
    ldr r1, [r0, #16]
    mov r0, r3
    bx r2
}
}
