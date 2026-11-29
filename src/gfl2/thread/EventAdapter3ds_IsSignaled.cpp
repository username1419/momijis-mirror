// gfl2::thread::EventAdapter3ds::IsSignaled @ 0x00107648 (retail span
// 0x00107648..0x00107650, 8 bytes).
// Reports whether the light event this adapter owns at +0x04 is signalled. It is
// the adapter's slot 4, called by the event users that poll instead of waiting.
//
// Image symbol: _ZN4gfl26thread15EventAdapter3ds10IsSignaledEv
//
// Lane: asm. Retail holds only the `add r0, r0, #4` argument adjustment: the
// branch to nn::os::LightEvent::IsSignaled, which is the next function at
// 0x00107650, was relaxed by the ARM linker into the interworking pad
// `mov r0, r0` (0xe1a00000), so the body falls through into it. No C++ statement
// emits that pad, and both words must stay at their retail addresses.
//
// C++ equivalent:
//   bool EventAdapter3ds::IsSignaled() { return lightEvent.IsSignaled(); }
extern "C"
{
__asm void _ZN4gfl26thread15EventAdapter3ds10IsSignaledEv()
{
    add r0, r0, #4
    mov r0, r0
}
}
