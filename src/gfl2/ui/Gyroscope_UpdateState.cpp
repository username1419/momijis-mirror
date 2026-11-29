// gfl2::ui::Gyroscope::UpdateState @ 0x004b51d0 (28-byte retail span,
// 0x004b51d0..0x004b51ec)
// Copies the raw gyroscope record the device just sampled (sixteen floats, two
// eight-float blocks) into the caller's state buffer unchanged: the device
// already reports floating point samples, so nothing is remapped. r3 (the
// previous record) is not read here.
//
// Image symbol: _ZN4gfl22ui9Gyroscope7UpdateStateEPfPKfS4_
// (pin record respelled: was _ZN4gfl22ui9Gyroscope7vfunc_4Ev)
//
// The pin spells the slot with no parameters while retail reads r1..r3, so the
// definition below carries retail's three pointers and is respelled with them
// (see .batches/batch_44.repin).
#include <gfl2/ui/Gyroscope.h>

namespace
{
// One raw gyroscope record: sixteen floats, the two eight-float blocks the
// device appends. The record has no named fields in the image, so it is copied
// as the aggregate retail copies.
struct GyroscopeRawRecord
{
    f32 aValue[16];
};
} // namespace

namespace gfl2
{
namespace ui
{
void Gyroscope::UpdateState(f32* pState, const f32* pRawCurrent, const f32* pRawPrevious)
{
    // Byte view of the caller's state buffer: retail copies the record as two
    // 32-byte aggregate moves, so the buffer is the record here.
    *(GyroscopeRawRecord*)pState = *(const GyroscopeRawRecord*)pRawCurrent;
}
} // namespace ui
} // namespace gfl2
