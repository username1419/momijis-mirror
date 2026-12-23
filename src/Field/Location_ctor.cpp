// Field::Location::Location @ 0x003a8394 (72-byte retail span,
// 0x003a8394..0x003a83dc).
// Default-initialises a field location: both id halfwords to 0xffff, the six
// coordinate words to zero, the final orientation float to one and the trailing
// word to -1.
//
// Image symbol: _ZN5Field8LocationC1Ev
//
// Lane: semantic. armcc schedules the 1.0f store before the zero coordinates and emits
// separate vstr stores instead of retail's vstmia pair; the compiled section is
// 72 bytes against the 72-byte span.
#include <Field/Location.h>

namespace Field
{
Location::Location()
{
    m_unk0 = 0xffff;
    m_unk2 = 0xffff;
    m_unk4[0] = 0.0f;
    m_unk4[1] = 0.0f;
    m_unk4[2] = 0.0f;
    m_unk4[3] = 0.0f;
    m_unk4[4] = 0.0f;
    m_unk4[5] = 0.0f;
    m_unk4[6] = 1.0f;
    m_unk20 = -1;
}
} // namespace Field
