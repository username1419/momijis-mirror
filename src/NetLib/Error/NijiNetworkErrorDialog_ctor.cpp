// NetLib::Error::NijiNetworkErrorDialog::NijiNetworkErrorDialog @ 0x003f0f74
// (0x124-byte retail span, 0x003f0f74..0x003f1098, all code; retail's two pool
// words - the vptr 0x0064b5f4 and the 0x14-byte list item's constructor
// 0x005a3ba8 - sit at 0x003f1098/0x003f109c, inside the 8-byte FUN_003f1098).
// The section this TU emits keeps two pool words of its own, so its code is
// eight bytes shorter than retail's.
//
// Builds the dialog record: publishes the vptr, opens the language's message
// archive (MsgData, 0x30 bytes, message block 0x3a) from the dialog heap and
// installs the error list - a 0x14-byte head node plus the three 0x14-byte items
// operator new[] builds from the list heap.
//
// Image symbol: _ZN6NetLib5Error22NijiNetworkErrorDialogC1Ev
//
// The class is declared without virtual functions on purpose: retail's vptr is
// a fixed literal, while a C++ constructor of a polymorphic class would store a
// relocatable _ZTV word that has no scatter region. The destructor
// (NijiNetworkErrorDialog_vfunc_0.cpp) frees m_p08 with operator delete[] and
// m_p04 with operator delete, which is where the member roles come from.
//
// Lane: semantic. Same instruction forms, but retail's pool words live outside
// the span (the vptr load points at 0x003f1098) while this section carries two
// pool words of its own, so its code is eight bytes shorter and the section only
// fits because the CSV measures the span to 0x003f1098.
#include <nn/types.h>
#include <gfl2/debug/Debug.h>
#include <gfl2/heap/HeapId.h>
#include <gfl2/heap/Manager.h>
#include <gfl2/str/MsgData.h>
#include <System/Language.h>
#include <print/MessageArcId.h>
#include <operators.h>
#include <new>

// operator new[] (u32, gfl2::heap::CtrHeapBase*) @ 0x004d1b04 and the array
// helper @ 0x00100050.
extern "C" void* _ZnajPN4gfl24heap11CtrHeapBaseE(u32 size, gfl2::heap::CtrHeapBase* pHeap);
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* pDst, void* pCtor, u32 size, u32 count);

namespace NetLib
{
namespace Error
{
    namespace
    {
        // The 0x14-byte node the error list is made of: the head at m_p04 and the three
        // items below are the same type, and 0x005a3ba8 is its constructor.
        struct ListEntry
        {
            ListEntry* pNext; // 0x00
            ListEntry* pPrev; // 0x04
            u32 dwUnk08;      // 0x08
            u32 dwUnk0c;      // 0x0c
            u8 bUnk10;        // 0x10
            u8 aPad11[3];     // 0x11
        };
    } // namespace

    // /NetLib/Error/NijiNetworkErrorDialog, 0x20 bytes.
    class NijiNetworkErrorDialog
    {
    public:
        NijiNetworkErrorDialog(); // 0x003f0f74

    private:
        u32 m_vptr;                // 0x00
        ListEntry* m_p04;          // 0x04 list head
        ListEntry* m_p08;          // 0x08 three items
        u32 m_0c;                  // 0x0c item count
        u32 m_10;                  // 0x10
        u32 m_14;                  // 0x14
        gfl2::str::MsgData* m_p18; // 0x18 message archive
        u32 m_1c;                  // 0x1c
    };

    typedef char __size_check_NijiNetworkErrorDialog[(sizeof(NijiNetworkErrorDialog) == 0x20) ? 1 : -1];
    typedef char __size_check_ListEntry[(sizeof(ListEntry) == 0x14) ? 1 : -1];

    NijiNetworkErrorDialog::NijiNetworkErrorDialog()
    {
        m_vptr = 0x0064b5f4;
        m_p04 = 0;
        m_p08 = 0;
        m_0c = 0;
        m_10 = 0;
        m_14 = 0;
        m_p18 = 0;

        // ---- the message archive ----
        gfl2::heap::CtrHeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_NETWORK_ERROR_DIALOG);
        u32 langIndex = System::GetLanguageIndex(System::Language::GetInstance());

        void* pMemory = operator new(sizeof(gfl2::str::MsgData), pHeap);
        gfl2::str::MsgData* pMsgData = 0;
        if (pMemory != 0)
        {
            // 0x3a is the message block the dialog reads; MsgData's header
            // forward-declares CtrHeapBase in the global namespace, hence the cast.
            pMsgData =
                new (pMemory) gfl2::str::MsgData(print::GetMessageArcId(langIndex), 0x3a, (CtrHeapBase*)pHeap, 1);
        }
        m_p18 = pMsgData;

        // ---- the error list ----
        gfl2::heap::CtrHeapBase* pListHeap =
            gfl2::heap::Manager::GetHeapByHeapId(gfl2::heap::HEAP_ID_NETWORK_ERROR_LIST);
        if (m_p04 != 0)
        {
            gfl2::debug::GFLassertStop(0, 0, 0);
        }

        ListEntry* pHead = (ListEntry*)operator new(sizeof(ListEntry), pListHeap);
        if (pHead != 0)
        {
            // retail zeroes the five fields in this order
            pHead->pNext = 0;
            pHead->dwUnk08 = 0;
            pHead->dwUnk0c = 0;
            pHead->pPrev = 0;
            pHead->bUnk10 = 0;
        }
        m_p04 = pHead;

        ListEntry* pItems = (ListEntry*)_ZnajPN4gfl24heap11CtrHeapBaseE(3 * sizeof(ListEntry), pListHeap);
        if (pItems != 0)
        {
            __aeabi_vec_ctor_nocookie_nodtor(pItems, (void*)0x005a3ba8, sizeof(ListEntry), 3);
        }
        m_p08 = pItems;
        m_0c = 3;

        pHead->pNext = pHead;
        pHead->pPrev = pHead;
    }
} // namespace Error
} // namespace NetLib
