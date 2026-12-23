#ifndef MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTA_FIELD_FIELDGIMMICKJOINFESTA_H
#define MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTA_FIELD_FIELDGIMMICKJOINFESTA_H

#include <nn/types.h>

#include <gfl2/heap/CtrHeapBase.h>
#include <Field/FieldGimmick.h>
#include <app/util/Heap.h>

// Field::FieldGimmickJoinFesta (RTTI Field::FieldGimmickJoinFesta, 0x50 bytes).
// Derives from Field::FieldGimmick and owns the JoinFesta / KisekaeData module
// handles, four subsystem objects and an embedded app::util::Heap at +0x28.
struct FieldGimmickJoinFestaContext
{
    u8 m_unk00[0x6c];     // 0x00..0x6b
    void* m_pGameManager; // 0x6c
    u8 m_unk70[0x50];     // 0x70..0xbf
    void* m_pC0;          // 0xc0
    void* m_pC4;          // 0xc4
};

namespace Field
{
class FieldGimmickJoinFesta : public FieldGimmick
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~FieldGimmickJoinFesta(); // slots 0/1
    virtual void vfunc_2();           // slot 2
    virtual void vfunc_3();           // slot 3
    virtual bool vfunc_4();           // slot 4
    virtual void vfunc_5();           // slot 5
    virtual bool vfunc_6();           // slot 6
    virtual void vfunc_7();           // slot 7
    virtual void vfunc_9();           // slot 9
    virtual void vfunc_10();          // slot 10
    virtual void vfunc_11();          // slot 11
    virtual void vfunc_12();          // slot 12
    virtual bool vfunc_13();          // slot 13
    virtual bool vfunc_14();          // slot 14

private:
    FieldGimmickJoinFestaContext* m_p04; // 0x04
    void* m_p08;                         // 0x08
    gfl2::heap::CtrHeapBase* m_pHeap;    // 0x0c
    void* m_p10;                         // 0x10
    void* m_p14;                         // 0x14
    void* m_p18;                         // 0x18
    void* m_p1c;                         // 0x1c
    void* m_p20;                         // 0x20
    void* m_p24;                         // 0x24
    app::util::Heap m_heap;              // 0x28..0x4b
    u8 m_state4c;                        // 0x4c
    u8 m_state4d;                        // 0x4d
    u8 m_state4e;                        // 0x4e
    u8 m_pad4f;                          // 0x4f
};
} // namespace Field

extern "C"
{
    int func_000001a0(void* pObject);
    int func_000001a8(void* pObject, void* pArg);
    int func_000001b0(void* pObject);
    int func_000001b8(void* pObject);
    int func_00000188(void* pObject);
    int func_00000190(void* pObject);
    int func_00000198(void* pObject);
    int func_000001d0(void* pObject);
    void* func_000001e0(void* pMem, void* pArg);
    void func_000001e8(void* pObject, void* pArg);
    void func_000001f0(void* pObject, int arg);
    void* func_00000218(void* pMem, void* pHeap, void* pArg);
    void* func_00000220(void* pMem, void* pArg);
    void* func_00000228(void* pMem, void* pHeap, void* pArg);
    void* func_00000230(void* pMem, void* pHeap, int arg);
    void func_00000238(void* pObject);
    int func_00000248(void* pObject);
    int func_00000250(void* pObject);
    int func_00000258(void* pObject);
    void func_00000260(void* pObject);
    int func_00000798(void* pThis);

    void* _ZN4gfl24base17SingletonAccessorINS_2ro9RoManagerEE11GetInstanceEv();
    void* _ZNK7GameSys11GameManager19GetAsyncFileManagerEv(const void* pThis);
    void* _ZN4gfl22ro9RoManager10LoadModuleEPNS_2fs16AsyncFileManagerEPKcPNS_4heap11CtrHeapBaseENS0_8FixLevelE(
        void* pThis, void* pFileManager, const char* pPath, void* pHeap, int fixLevel);
    void _ZN4gfl22ro9RoManager11StartModuleEPN2nn2ro6ModuleEb(void* pThis, void* pModule, bool flag);
    void _ZN4gfl22ro9RoManager13DisposeModuleEPN2nn2ro6ModuleE(void* pThis, void* pModule);
    void* _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv();
    int _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager30GetScriptTalkFieldPersonalDataEv(void* pThis);
}

#endif // MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTA_FIELD_FIELDGIMMICKJOINFESTA_H
