// Field::FieldGimmick destructor pair @ file offsets 0x398 (D0) and 0x3a8 (D1).
//
// The base destructor body is kept in this TU: armcc emits the vptr store from
// the base body and still emits both symbol pairs.
//
// Image symbols: _ZN5Field12FieldGimmickD1Ev / D0Ev
#include <Field/FieldGimmick.h>

namespace Field
{
FieldGimmick::~FieldGimmick()
{
    (void)this;
}
} // namespace Field
