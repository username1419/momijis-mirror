// Field::FieldGimmickJoinFestaRoom destructor pair @ file offsets 0xb50 and
// 0x180 plus the shared Field::FieldGimmick destructor pair @ 0x3a8 and 0x398.
//
// The base destructor body is kept in this TU: armcc inlines the base vptr
// store into the derived destructor (the derived literal resolves to the base
// vtable, as retail) and still emits both symbol pairs. The derived D1 frees
// the capture accesser, the three resource nodes, the three pixel buffers and
// the three material records, then deletes the embedded app::util::Heap.
//
// Image symbols: _ZN5Field12FieldGimmickD1Ev / D0Ev
//                _ZN5Field25FieldGimmickJoinFestaRoomD1Ev / D0Ev
#include <Field/FieldGimmickJoinFestaRoom.h>
#include <Field/FieldGimmickJoinFestaRoomInternal.h>

namespace Field
{
FieldGimmick::~FieldGimmick()
{
    (void)this;
}

FieldGimmickJoinFestaRoom::~FieldGimmickJoinFestaRoom()
{
    if (m_p50 != NULL)
    {
        m_p50->vfunc1();
        m_p50 = NULL;
        for (u32 i = 0; i < 3; i++)
        {
            _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv(m_p60[i]);
            if (m_p54[i] != NULL)
            {
                m_p54[i]->vfunc1();
                m_p54[i] = NULL;
            }
            poke_3d::model::BaseModelMaterial* pMaterial = m_p74[i];
            if (pMaterial != NULL)
            {
                u32 dwZero = 0;
                pMaterial->m_field3c = dwZero;
                m_p74[i] = NULL;
            }
        }
    }
    if (m_p4c != NULL)
    {
        m_p4c->vfunc1();
        m_p4c = NULL;
    }
    m_heap.Delete();
}
} // namespace Field
