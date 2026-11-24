namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace AppLib
{
    namespace Tool
    {
        class PokeCapAccesser
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~PokeCapAccesser();
            void* m_04;
            void* m_08;
            void* m_pData;
        };
    }
}

AppLib::Tool::PokeCapAccesser::~PokeCapAccesser()
{
    if (m_pData != 0)
    {
        gfl2::heap::GflHeapFreeMemoryBlock(m_pData);
        m_pData = 0;
    }
}
