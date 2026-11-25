// gfl2::animation::KeyAnimationSlot::vfunc_5 @ 0x00369808 (retail span
// 0x00369808..0x00369824, 28 bytes; vtable slot 5).
// With a resource present at +0x2c, it invalidates the cached key frame index at +0x3c (-1) and
// tail-calls the key-frame updater at 0x00369830; a slot with no resource returns unchanged.
//
// Image symbol: _ZN4gfl29animation16KeyAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE
//
// Embedded asm: the call into the updater is a `b` tail call after the -1 store, so the updater
// returns through vfunc_5's caller.

extern "C"
{
// C++ shape: return when +0x2c is null; otherwise store -1 at +0x3c and hand the slot to the
// updater at 0x00369830.
__asm void _ZN4gfl29animation16KeyAnimationSlot18BuildAnimationDataEPNS_4heap11CtrHeapBaseE()
{
    IMPORT func_00369830
    ldr r1, [r0, #44]
    cmp r1, #0
    beq L_00369820
    mvn r1, #0
    str r1, [r0, #60]
    b func_00369830
L_00369820
    bx lr
}
}
