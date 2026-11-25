// System::Skybox::PartsBase::vfunc_4 @ 0x003ff2f8 (retail span
// 0x003ff2f8..0x003ff304, 12 bytes).
// Empty virtual of the skybox part base: derived parts that need no per-frame
// work leave this slot alone. The same 12-byte span also carries the
// unreferenced one-byte accessor at 0x003ff2fc (`ldrsb r0, [r0, #16]`, the
// getter of m_nUnk10), which the image has no csv entry for.
//
// Image symbol: _ZN6System6Skybox9PartsBase6UpdateEPv
//
// C++ equivalents: void PartsBase::vfunc_4() {}
//                  s8 PartsBase::GetUnk10() const { return m_nUnk10; }
//
// Lane: asm. The retail span holds two functions: the empty slot and the
// unsplit accessor after it. A C++ section for the empty definition is four
// bytes, so it can never fill a span that also contains an unsplit neighbour;
// notes/asm_to_cpp.md lists that as a blocker, and source_style.md section 1
// carries the second function inside this TU as halfwords.
#include <System/Skybox/PartsBase.h>

extern "C"
{
__asm void _ZN6System6Skybox9PartsBase6UpdateEPv()
{
    bx lr
L_003ff2fc
    ldrsb r0, [r0, #16]
    bx lr
}
}
