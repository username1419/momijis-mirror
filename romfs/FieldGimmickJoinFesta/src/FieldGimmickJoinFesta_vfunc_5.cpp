// Field::FieldGimmickJoinFesta::vfunc_5 @ file offset 0x600 (180-byte span).
//
// Destroys the four subsystem objects, clears the field hook, and disposes the
// two loaded CRO modules through the RoManager singleton.
#include <Field/FieldGimmickJoinFesta.h>

namespace Field
{
class JoinFestaVirtualObject
{
public:
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
};

void FieldGimmickJoinFesta::vfunc_5()
{
    if (m_p1c != NULL)
    {
        static_cast<JoinFestaVirtualObject*>(m_p1c)->vfunc3();
        m_p1c = NULL;
    }
    if (m_p10 != NULL)
    {
        static_cast<JoinFestaVirtualObject*>(m_p10)->vfunc1();
        m_p10 = NULL;
    }
    if (m_p14 != NULL)
    {
        static_cast<JoinFestaVirtualObject*>(m_p14)->vfunc2();
        m_p14 = NULL;
    }
    if (m_p18 != NULL)
    {
        static_cast<JoinFestaVirtualObject*>(m_p18)->vfunc1();
        m_p18 = NULL;
    }
    func_000001e8(m_p04->m_pC0, NULL);
    void* pRoManager = _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv();
    _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE(pRoManager, m_p20);
    _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE(pRoManager, m_p24);
}
} // namespace Field
