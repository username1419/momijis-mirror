// gflnet2::nex::CallContextCallback<NetLib::P2P::NexRatingClient>::vfunc_3 @ 0x00579668
// (retail span 0x00579668..0x00579694, 44 bytes).
//
// vtable slot 0xc. It applies the stored member-function pointer to the stored object
// and forwards the one argument. +0x4 holds the object, +0x8 and +0xc the two words of
// the member-function pointer, +0x10 the argument that is passed in r1.
//
// Image symbol: _ZN7gflnet23nex19CallContextCallbackIN6NetLib3P2P15NexRatingClientEE7vfunc_3Ev
//
// Lane: asm. The body resolves the member-function pointer by hand: the adjustor word
// at +0xc is halved into the object pointer with an `asr` add, bit 0 of the same word
// selects the virtual path (`ldr r1,[r3]; ldr r2,[r1,r2]`), and the target is then
// re-entered with `bx r2`, so the body has no prologue at all. The template is
// declared nowhere in this tree, so the member-function pointer cannot be typed.
//
// C++ equivalent (+0x4 object, +0x8/+0xc member-function pointer, +0x10 argument):
//   void CallContextCallback<T>::vfunc_3()
//   {
//       (m_unk04->*m_unk08)(m_unk10);
//   }
extern "C"
{
__asm void _ZN7gflnet23nex19CallContextCallbackIN6NetLib3P2P15NexRatingClientEE7vfunc_3Ev()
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
