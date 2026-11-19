namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace gfl2 { namespace str { class StrBuf
{
public:
    virtual ~StrBuf();
    void* m_p04;
}; } }

gfl2::str::StrBuf::~StrBuf()
{
    *(void**)this = (void*)0x00649070;
    if (m_p04 != 0)
    {
        gfl2::heap::GflHeapFreeMemoryBlock(m_p04);
    }
}
