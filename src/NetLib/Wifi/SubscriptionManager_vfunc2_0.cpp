// NetLib::Wifi::SubscriptionManager slot 0x0 of the secondary vtable (offset-to-top -4)
// @ 0x004cf184 (retail span 0x004cf184..0x004cf1a0, 28 bytes).
// Runs the primary object's teardown (func_003ed2a8) and releases the object held at primary
// +0x18 through func_005a7cdc.
//
// Image symbol: _ZN6NetLib4Wifi19SubscriptionManager8vfunc2_0Ev
//
// Embedded asm: the entry recovers the primary object with `sub r4, r0, #4` and both calls
// take that pointer, so the body cannot be written against one `this`.

extern "C"
{
// C++ shape: func_003ed2a8(this - 4); func_005a7cdc(m_p18);
__asm void _ZN6NetLib4Wifi19SubscriptionManager8vfunc2_0Ev()
{
    IMPORT func_003ed2a8
    IMPORT func_005a7cdc
    push    {r4, lr}
    sub     r4, r0, #4
    mov     r0, r4
    bl      func_003ed2a8
    ldr     r0, [r4, #24]
    bl      func_005a7cdc
    pop     {r4, pc}
}
}
