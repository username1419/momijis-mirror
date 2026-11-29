// gfl2::animation::JointAnimationSlot::ReleaseWorkData @ 0x0036baa0 (36-byte retail span,
// 0x0036baa0..0x0036bac4).
//
// Releases the per-joint animation records allocated by vfunc_3 and clears the
// pointer; with no records it only returns.
//
// Image symbol: _ZN4gfl29animation18JointAnimationSlot7ReleaseWorkDataEv
#include <gfl2/animation/JointAnimationSlot.h>

void gfl2::animation::JointAnimationSlot::ReleaseWorkData()
{
    if (m_unk34 != NULL)
    {
        delete[] m_unk34;
        m_unk34 = NULL;
    }
}
