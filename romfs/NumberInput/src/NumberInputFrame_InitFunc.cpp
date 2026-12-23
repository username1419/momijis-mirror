// App::NumberInput::NumberInputFrame::InitFunc @ code offset 0x167c (file 0x17fc,
// 344-byte span including the 5-entry jump table at 0x187c and the 0x103 file
// id literal at 0x1950).
//
// Two-byte state machine: m_stateA8 == 0 creates the embedded app::util::Heap
// at +0x80 on heap 5 and advances to state 1; state 1 steps the asynchronous
// file load of file id 0x103 through m_stepA9 0..4 (open, start load, close,
// done). Each finished step returns 2, waiting returns 0. The fallthrough
// between the inner cases polls the next async step in the same call.
//
// Image symbol: _ZN3App11NumberInput16NumberInputFrame8InitFuncEv
//
// Lane: semantic. The body matches retail instruction for instruction, but
// armcc allocates two local registers differently here (heapBase in r7 instead
// of r5, the NULL out-pointer in r5 instead of r7), and schedules the prologue
// pairs and the state load in r0 rather than r1. The differences are confined
// to the span recorded in semantic.txt.
#include <gfl2/heap/Manager.h>
#include <App/NumberInput.h>
#include <app/util/FileAccessor.h>

namespace App
{
namespace NumberInput
{
    u32 NumberInputFrame::InitFunc()
    {
        switch (m_stateA8)
        {
        case 0:
            {
                gfl2::heap::CtrHeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(5);
                m_heap.Create(pHeap, pHeap, 0x2c, 0x100000, 0x2d, 0x100000);
                m_stateA8++;
                break;
            }
        case 1:
            {
                gfl2::heap::CtrHeapBase* pHeap = m_heap.m_pHeapBase;
                u32 uFileId = 0x103;
                u32* pOut = NULL;
                switch (m_stepA9)
                {
                case 0:
                    app::util::FileAccessor::FileOpen(uFileId, pHeap, false,
                                                      static_cast<gfl2::fs::ToolDefine::ArcLangType::Tag>(0xff));
                    m_stepA9 = 1;
                case 1:
                    if (!app::util::FileAccessor::IsFileOpen(uFileId))
                        break;
                    app::util::FileAccessor::FileLoad(uFileId, 0, &m_pA4, pHeap, true, 0x80,
                                                      static_cast<gfl2::fs::ToolDefine::ArcLangType::Tag>(0xff), pOut,
                                                      pOut);
                    m_stepA9 = 2;
                case 2:
                    if (!app::util::FileAccessor::IsFileLoad(&m_pA4))
                        break;
                    app::util::FileAccessor::FileClose(uFileId, pHeap);
                    m_stepA9 = 3;
                case 3:
                    if (!app::util::FileAccessor::IsFileClose(uFileId))
                        break;
                    m_stepA9 = 4;
                case 4:
                    return 2;
                default:
                    break;
                }
                break;
            }
        default:
            break;
        }
        return 0;
    }
} // namespace NumberInput
} // namespace App
