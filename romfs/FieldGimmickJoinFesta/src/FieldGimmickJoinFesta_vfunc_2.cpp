// Field::FieldGimmickJoinFesta::vfunc_2 @ file offset 0x478 (392-byte span
// including the two inline file-name strings at 0x5e0/0x5f0).
//
// Creates the subsystem object, loads and starts KisekaeData.cro and
// JoinFesta.cro, constructs the four owned objects and runs the initial state.
#include <Field/FieldGimmickJoinFesta.h>
#include <operators.h>

namespace Field
{
void FieldGimmickJoinFesta::vfunc_2()
{
    void* pv = operator new(0x48, m_pHeap);
    if (pv != NULL)
        pv = func_000001e0(pv, m_p04);
    func_000001e8(m_p04->m_pC0, pv);
    func_000001f0(m_p04->m_pC4, 1);

    void* pRoManager = _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv();
    void* pGameManager = m_p04->m_pGameManager;
    void* pFileManager = _ZNK7GameSys11GameManager19GetAsyncFileManagerEv(pGameManager);
    void* pModule =
        _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE(
            pRoManager, pFileManager, "KisekaeData.cro", NULL, 1);
    m_p24 = pModule;
    _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb(pRoManager, pModule, true);

    pFileManager = _ZNK7GameSys11GameManager19GetAsyncFileManagerEv(pGameManager);
    pModule = _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE(
        pRoManager, pFileManager, "JoinFesta.cro", NULL, 1);
    m_p20 = pModule;
    _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb(pRoManager, pModule, true);

    gfl2::heap::CtrHeapBase* pHeap = m_pHeap;
    pv = operator new(0x2c, pHeap);
    if (pv != NULL)
        pv = func_00000218(pv, pHeap, m_p04);
    m_p10 = pv;

    pv = operator new(0x28c, pHeap);
    if (pv != NULL)
        pv = func_00000220(pv, &m_heap);
    m_p18 = pv;

    pv = operator new(0x40, pHeap);
    if (pv != NULL)
        pv = func_00000228(pv, pHeap, m_p18);
    m_p14 = pv;

    pv = operator new(0xa0, pHeap);
    if (pv != NULL)
        pv = func_00000230(pv, pHeap, 0);
    m_p1c = pv;

    func_00000238(m_p18);
    func_000001a0(m_p18);
}
} // namespace Field
