// Field::FieldGimmick destructor pair @ file offsets 0x268 and 0x258.
//
// The base destructor body is kept in this TU: armcc inlines its vptr store
// into the empty derived destructors and still emits both symbol pairs.
//
// Image symbols:
//   _ZN5Field12FieldGimmickD1Ev / D0Ev
#include <Field/FieldGimmick.h>

namespace Field
{
FieldGimmick::~FieldGimmick()
{
    (void)this;
}
} // namespace Field
