// FieldGimmickBattleFes destructor pair @ file offsets 0x9a0 (D1) and 0x96c
// (D0) plus the shared Field::FieldGimmick destructor pair @ 0x418 and 0x408
// (each 12-byte body followed by its 4-byte vptr literal; the derived rows also
// carry the base-vtable literal).
//
// The base destructor body is kept in this TU: armcc inlines the base vptr
// store into the derived destructor (so the literals resolve to the base and
// derived vtables, as retail) and still emits both symbol pairs.
//
// Image symbols: _ZN5Field12FieldGimmickD1Ev / D0Ev
//                _ZN5Field21FieldGimmickBattleFesD1Ev / D0Ev
#include <Field/FieldGimmickBattleFes.h>

namespace Field
{
FieldGimmick::~FieldGimmick()
{
    (void)this;
}

FieldGimmickBattleFes::~FieldGimmickBattleFes()
{
    m_heap.Delete();
}
} // namespace Field
