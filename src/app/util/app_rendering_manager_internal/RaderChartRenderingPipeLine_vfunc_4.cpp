// app::util::app_rendering_manager_internal::RaderChartRenderingPipeLine::vfunc_4
// @ 0x00316934 (retail span 0x00316934..0x00316950, 28 bytes, no literal pool).
//
// Vtable slot 0x10. It advances the counter at +0x84 and answers whether the
// value it just wrote is not 1, so the first call reports 0 and every later call
// reports 1.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal27RaderChartRenderingPipeLine7vfunc_4Ev
//
// Lane: asm. The class has no header in this tree (include/AppRenderingPipeLine.h
// declares AppRenderingPipeLine only), so +0x84 has no field name and the slot
// has no declaration to define.
//
// C++ equivalent:
//   bool RaderChartRenderingPipeLine::vfunc_4()    // vtable slot 0x10
//   {
//       dwUnk84 = dwUnk84 + 1;                     // +0x84
//       return dwUnk84 != 1;
//   }
extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal27RaderChartRenderingPipeLine7vfunc_4Ev()
{
    ldr r1, [r0, #132]
    add r1, r1, #1
    cmp r1, #1
    str r1, [r0, #132]
    moveq r0, #0
    movne r0, #1
    bx lr
}
}
