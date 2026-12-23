#ifndef MOMIJIS_ROMFS_FIELDDEMO_FIELDDEMOPROC_H
#define MOMIJIS_ROMFS_FIELDDEMO_FIELDDEMOPROC_H

#include <nn/types.h>

#include <gfl2/debug/Debug.h>
#include <gfl2/heap/Manager.h>
#include <System/nijiAllocator.h>
#include <operators.h>

// Manager.h spells HeapType as s32, which mangles the argument as `i`; CROs
// import the enum spelling of the same call.
extern "C" gfl2::heap::CtrHeapBase*
_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc(gfl2::heap::CtrHeapBase* pHeapBase,
                                                                          s32 heapId, s32 heapSize, s32 heapType,
                                                                          bool negativeAlignment, const char* pName);
extern "C" char g_FieldDemoProcName[];

// Polymorphic view of the objects the process owns by pointer.
class FieldDemoObject
{
public:
    virtual bool IsFinished();
    virtual void Update();

    u8 m_pad04[0x494]; // 0x04..0x497
    u32 m_field498;    // 0x498
};

namespace Field
{
namespace Demo
{
    class FieldDemoProcBase
    {
    public:
        virtual void baseAnchor();
        virtual ~FieldDemoProcBase()
        {
            if (m_p14 != 0)
            {
                gfl2::heap::GflHeapFreeMemoryBlock(m_p14);
                m_p14 = 0;
            }
        }

    protected:
        u8 m_unk04[0x10]; // 0x04..0x13
        void* m_p14;      // 0x14
    };

    class FieldDemoProc : public FieldDemoProcBase
    {
    public:
        // Keeps the class's first non-inline virtual undefined so armcc emits no
        // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
        virtual void vptrAnchor();
        virtual ~FieldDemoProc();
        virtual bool InitFunc();                   // create the process heap, allocator and scene object
        virtual bool UpdateFunc();                 // tick the scene object and advance the state machine
        virtual void PreDrawFunc();                // per-frame pre-draw hook once the object is loaded
        virtual void DrawFunc(u32 arg1, u32 arg2); // per-frame draw hook passing the display argument
        virtual bool EndFunc();                    // release the scene object, allocator and heap
        virtual bool IsReady();                    // the process is ready to run
        virtual bool NextFrameMainFunc();          // default next-frame hook: no main work

    private:
        u8 m_unk18[0x8];                    // 0x18..0x1f
        u32 m_state20;                      // 0x20
        u32 m_unk24;                        // 0x24
        gfl2::heap::CtrHeapBase* m_pHeap28; // 0x28
        System::nijiAllocator* m_pAlloc2c;  // 0x2c
        FieldDemoObject* m_pObj30;          // 0x30
        FieldDemoObject* m_pObj34;          // 0x34
        u32 m_unk38;                        // 0x38
        u32 m_unk3c;                        // 0x3c
        void* m_p40;                        // 0x40
        s8 m_s8_44;                         // 0x44
        u8 m_b45;                           // 0x45
        u8 m_pad46[0x2];                    // 0x46..0x47
        u32 m_unk48;                        // 0x48
        u32 m_unk4c;                        // 0x4c
        FieldDemoObject* m_pObj50;          // 0x50
    };
} // namespace Demo
} // namespace Field

extern "C"
{
    void* func_000001a0(void* pObj, u32 arg);
    void func_000001a8(void* pObj, void* pArg, s8 flag);
    bool func_000001b0(void* pObj, u32 arg);
    void func_000001b8(void* pObj);
    void func_000001b8_UNUSED();
    void* func_00000200(void* pObj);
    void func_00000210(void* pObj, u32 arg);
    void* func_00000238(void* pMem, u32 arg);
    void func_00000240(void* pObj, gfl2::heap::CtrHeapBase* pHeap1, gfl2::heap::CtrHeapBase* pHeap2, u32 arg1,
                       u32 arg2);
    void func_00000428(Field::Demo::FieldDemoProc* pThis);
} // extern "C"

#endif // MOMIJIS_ROMFS_FIELDDEMO_FIELDDEMOPROC_H
