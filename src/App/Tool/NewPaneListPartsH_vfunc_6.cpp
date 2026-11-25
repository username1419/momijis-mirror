// App::Tool::NewPaneListPartsH::vfunc_6 -- vtable slot 0x18.
// Converts the row Y of item `index` back to its scroll offset:
// (itemY - baseY) / pitch, truncated to int.
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH13GetRowOfIndexEi()
{
    ldr r2, [r0, #4]
    rsb r1, r1, r1, lsl #3
    ldr r0, [r0, #4]
    ldr r2, [r2, #8]
    vldr s2, [r0, #28]
    vldr s1, [r0, #36]
    ldr r1, [r2, r1, lsl #2]
    vldr s0, [r1, #28]
    vsub.f32 s0, s0, s2
    vdiv.f32 s2, s0, s1
    vcvt.s32.f32 s0, s2
    vmov r0, s0
    bx lr
}
}
