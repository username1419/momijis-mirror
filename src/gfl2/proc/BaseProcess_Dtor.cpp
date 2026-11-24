namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace gfl2
{
    namespace proc
    {
        class BaseProcess
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~BaseProcess();
            void* m_04;
            void* m_08;
            void* m_0c;
            void* m_10;
            void* m_pData;
        };
    }
}

gfl2::proc::BaseProcess::~BaseProcess()
{
    if (m_pData != 0)
    {
        gfl2::heap::GflHeapFreeMemoryBlock(m_pData);
        m_pData = 0;
    }
}
