namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace gfl2
{
    namespace fs
    {
        namespace AsyncFileManager
        {
            class ArcFileNameTableInfo
            {
            public:
                virtual void KeyFunctionAnchor();
                virtual ~ArcFileNameTableInfo();
                void* m_04;
                void* m_08;
                void* m_0c;
                void* m_pData;
            };
        }
    }
}

gfl2::fs::AsyncFileManager::ArcFileNameTableInfo::~ArcFileNameTableInfo()
{
    if (m_pData != 0)
    {
        gfl2::heap::GflHeapFreeMemoryBlock(m_pData);
        m_pData = 0;
    }
}
