// Field::FieldGimmickTriggerPos destructor pair @ file offsets 0x994 (D1) and
// 0x984 (D0), the shared Field::FieldGimmick destructor pair @ 0x268 and 0x258,
// and Field::FieldGimmickUb01 destructor pair @ 0x3c0 (D1) and 0x370 (D0).
//
// The base destructor body is kept in this TU: armcc inlines its vptr store
// into the empty FieldGimmickTriggerPos destructor (so that literal resolves
// to the base vtable, exactly as retail) and still emits both symbol pairs.
// The Ub01 destructor has a member body, so armcc publishes the Ub01 vtable
// before deleting m_pAllocator1c and then stores the base vtable.
//
// Image symbols:
//   _ZN5Field12FieldGimmickD1Ev / D0Ev
//   _ZN5Field16FieldGimmickUb01D1Ev / D0Ev
//   _ZN5Field22FieldGimmickTriggerPosD1Ev / D0Ev
#include <Field/FieldGimmickTriggerPos.h>
#include <Field/FieldGimmickUb01.h>
#include <System/nijiAllocator.h>

namespace Field
{
FieldGimmick::~FieldGimmick()
{
    (void)this;
}

FieldGimmickUb01::~FieldGimmickUb01()
{
    if (m_pAllocator1c != NULL)
    {
        delete m_pAllocator1c;
        m_pAllocator1c = NULL;
    }
}

FieldGimmickTriggerPos::~FieldGimmickTriggerPos() {}
} // namespace Field
