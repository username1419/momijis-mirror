// App::NumberInput::NumberInputFrame::EndFunc @ code offset 0x1634 (file 0x17b4,
// 48-byte span).
//
// Frees the +0xa4 block when present, tears down the embedded app::util::Heap
// at +0x80 and returns 2 (handshake done).
//
// Image symbol: _ZN3App11NumberInput16NumberInputFrame7EndFuncEv
#include <gfl2/heap/CtrHeapBase.h>
#include <App/NumberInput.h>

namespace App
{
namespace NumberInput
{
    u32 NumberInputFrame::EndFunc()
    {
        if (m_pA4 != NULL)
        {
            gfl2::heap::GflHeapFreeMemoryBlock(m_pA4);
            m_pA4 = NULL;
        }
        m_heap.Delete();
        return 2;
    }
} // namespace NumberInput
} // namespace App
