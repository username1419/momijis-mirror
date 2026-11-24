namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace app
{
    namespace util
    {
        class AppUtilFileControlState
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~AppUtilFileControlState();
            void* m_04;
            void* m_08;
            void* m_0c;
            void* m_pData;
        };
    }
}

app::util::AppUtilFileControlState::~AppUtilFileControlState()
{
    if (m_pData != 0)
    {
        gfl2::heap::GflHeapFreeMemoryBlock(m_pData);
        m_pData = 0;
    }
}
