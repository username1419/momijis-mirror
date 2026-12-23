// Field::FieldGimmickJoinFesta destructor pair @ file offsets 0x918 and 0x8e4
// plus the shared Field::FieldGimmick destructor pair @ 0x330 and 0x320
// (each 12-byte body followed by its 4-byte vptr literal; derived rows also
// carry the base-vtable literal at +0x18).
//
// The base destructor body is kept in this TU: armcc inlines the base vptr
// store into the derived destructor (so the derived literal resolves to the
// base vtable, as retail) and still emits both symbol pairs. The non-empty base
// body is what makes armcc emit the store at all.
//
// Image symbols: _ZN5Field12FieldGimmickD1Ev / D0Ev
//                _ZN5Field21FieldGimmickJoinFestaD1Ev / D0Ev
#include <Field/FieldGimmickJoinFesta.h>

namespace Field
{
FieldGimmick::~FieldGimmick()
{
    (void)this;
}

FieldGimmickJoinFesta::~FieldGimmickJoinFesta()
{
    m_heap.Delete();
}
} // namespace Field
