// Field::MoveModel::FieldFacialAnimeBase::vfunc_8 @ 0x003ae490 (8-byte retail span, 0x003ae490..0x003ae498).
// Records which key value the playback interpolates towards; the driver reads
// it back from +0x114 every frame.
//
// Image symbol: _ZN5Field9MoveModel20FieldFacialAnimeBase7vfunc_8Ej

#include <Field/MoveModel/FieldFacialAnimeBase.h>

void Field::MoveModel::FieldFacialAnimeBase::vfunc_8(u32 nTarget)
{
    m_target114 = nTarget;
}
