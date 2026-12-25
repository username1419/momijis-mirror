// gfl2::proc::BaseProcess destructor pair @ file offsets 0x151c (D1) and 0x14e4
// (D0). The module-local class mirrors the header's BaseProcess layout so this
// TU can own the raw-vtable destructor symbols separately from the derived
// GameOverProc destructor (which inlines the header's destructor body).
//
// Image symbols:
//   _ZN4gfl24proc11BaseProcessD1Ev / D0Ev
#include <nn/types.h>

namespace gfl2
{
namespace heap
{
    void GflHeapFreeMemoryBlock(void* pBlock);
}
namespace proc
{
    class BaseProcess
    {
    public:
        virtual void vptrAnchor();
        virtual ~BaseProcess();
        virtual void vfunc_2() = 0;
        virtual void vfunc_3() = 0;
        virtual void PreDrawFunc();
        virtual void DrawFunc();
        virtual void vfunc_6() = 0;

    protected:
        u8 m_unk04[0x10]; // 0x04..0x13
        void* m_pData;    // 0x14
    };
} // namespace proc
} // namespace gfl2

namespace gfl2
{
namespace proc
{
    BaseProcess::~BaseProcess()
    {
        if (m_pData != NULL)
        {
            gfl2::heap::GflHeapFreeMemoryBlock(m_pData);
            m_pData = NULL;
        }
    }
} // namespace proc
} // namespace gfl2
