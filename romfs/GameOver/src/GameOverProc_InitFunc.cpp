// app::GameOver::GameOverProc::InitFunc @ file offset 0x9bc (192-byte span
// including the 0x7f800 literal at 0xa78).
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    bool GameOverProc::InitFunc()
    {
        if (m_pImpl30 == NULL)
        {
            gfl2::heap::CtrHeapBase* pHeapBase = gfl2::heap::Manager::GetHeapByHeapId(5);
            m_pHeap28 = _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc(
                pHeapBase, -2, 0x1000000, 0, false, NULL);
            m_pHeap2c = new (m_pHeap28) app::util::Heap();
            m_pHeap2c->LocalHeapCreate(m_pHeap28, m_pHeap28, 0x7f800, 0xf80000);
            void* pMemory = operator new(0x34, m_pHeap28);
            if (pMemory != NULL)
            {
                void* pGameManager = reinterpret_cast<GameSys::GameProc*>(this)->GetGameManager();
                pMemory = func_000008d0(pMemory, &m_unk20, m_pHeap2c, pGameManager);
            }
            m_pImpl30 = static_cast<GameOverImpl*>(pMemory);
        }
        return func_000008b8(m_pImpl30);
    }
} // namespace GameOver
} // namespace app
