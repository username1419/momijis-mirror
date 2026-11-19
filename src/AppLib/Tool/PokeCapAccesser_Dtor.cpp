namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace AppLib
{
    namespace Tool
    {
        class PokeCapAccesser
        {
        public:
            virtual ~PokeCapAccesser();
            void* m_04;
            void* m_08;
            void* m_pData;
        };
    }
}

AppLib::Tool::PokeCapAccesser::~PokeCapAccesser()
{
    *(void**)this = (void*)0x0064afa8;
    if (m_pData != 0)
    {
        gfl2::heap::GflHeapFreeMemoryBlock(m_pData);
        m_pData = 0;
    }
}
