// Field::FieldGimmickLift::vfunc_6 @ file offset 0x958 (16-byte span).
//
// Resets the lift state through ResetState (file offset 0x8d0) and reports
// success. ResetState shares this translation unit and stays out of line so
// armcc knows its leaf shape and keeps the 4-byte `push {lr}` prologue. The
// file is built at O2 because at O3 armcc hoists the vector-address math over
// the array stores and does not reproduce the retail loop schedule.
//
// Image symbols: _ZN5Field16FieldGimmickLift7vfunc_6Ev
//                _ZN5Field16FieldGimmickLift10ResetStateEv
#include <Field/FieldGimmickLift.h>

#pragma O2

namespace Field
{
__attribute__((noinline)) void FieldGimmickLift::ResetState()
{
    m_state18 = 0;
    m_unk19 = 0;
    m_field20 = -1;
    m_p1c = NULL;
    for (u32 i = 0; i < 5; i++)
    {
        m_pObjs24[i] = NULL;
        m_vals38[i] = 0;
        f32* pVec = &m_vec4c[i][0];
        pVec[0] = 0.0f;
        pVec[1] = 0.0f;
        pVec[2] = 0.0f;
    }
}

bool FieldGimmickLift::vfunc_6()
{
    ResetState();
    return true;
}
} // namespace Field
