// Field::MoveModel::FieldFacialAnimeEye::~FieldFacialAnimeEye @ 0x003ae188 (retail
// span 0x003ae188..0x003ae18c, 4 bytes).
//
// Complete-object destructor at vtable slot 0x0. The eye channel owns nothing and
// FieldFacialAnimeBase releases nothing either, so the body is a bare return and no
// vptr store appears.
//
// Image symbol: _ZN5Field9MoveModel19FieldFacialAnimeEyeD1Ev
//
// Lane: asm. A destructor, and one whose C++ definition would also emit
// _ZTV<FieldFacialAnimeEye> (its first declared virtual) into the TU, which retail
// keeps in the raw data tail; the empty body itself would be identical, so only the
// vtable emission separates the two lanes.
//
// C++ equivalent:
//   Field::MoveModel::FieldFacialAnimeEye::~FieldFacialAnimeEye()
//   {
//       // nothing to release
//   }

#include <Field/MoveModel/FieldFacialAnimeEye.h>

extern "C"
{
__asm void _ZN5Field9MoveModel19FieldFacialAnimeEyeD1Ev()
{
    bx lr
}
}
