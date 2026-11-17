// gfl2::math::TransLiner<float>::vfunc_2 @ 0x005a3264 (retail span
// 0x005a3264..0x005a3290, 44 bytes).
// vtable slot +0x08 of gfl2::math::TransLiner<float> (0x00649270): loads a new
// interpolation. The scalar at the address in r1 becomes both the `from` endpoint
// at +0x4 and the current value at +0xc, the address in r2 is the `to` endpoint at
// +0x8, and the frame counter at +0x10, the frame budget at +0x14 and the
// finished byte at +0x18 are reset.
//
// Image symbol: _ZN4gfl24math10TransLinerIfE7vfunc_2EPKfPKfi
//
// Lane: asm. The pinned symbol spells both pointer parameters out as `PKf`; any
// C++ declaration repeats one canonical type, so armcc compresses the second to
// `S4_` and emits ...7vfunc_2EPKfS4_i (both a member of the template and an
// explicit `TransLiner<f32>` specialization were tried). No source form reaches
// the pinned name, and the pin cannot be respelled because the vtable slot and the
// scatter entry carry it.
//
// C++ equivalent:
//   void TransLiner<float>::vfunc_2(const f32* pFrom, const f32* pTo, s32 frames)
//   {
//       m_from = *pFrom;
//       m_current = *pFrom;
//       m_to = *pTo;
//       m_frame = 0;
//       m_frames = frames;
//       m_finished = 0;
//   }
extern "C"
{
__asm void _ZN4gfl24math10TransLinerIfE7vfunc_2EPKfPKfi()
{
    ldr ip, [r1]
    str ip, [r0, #4]
    ldr r1, [r1]
    add ip, r0, #0x10
    str r1, [r0, #0xc]
    ldr r2, [r2]
    mov r1, #0
    str r2, [r0, #8]
    stm ip, {r1, r3}
    strb r1, [r0, #0x18]
    bx lr
}
}
