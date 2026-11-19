namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace gfl2 { namespace str {
class D
{
public:
    virtual ~D();
};

class StrWin
{
public:
    virtual ~StrWin();
    void* m_p04;
    D* m_p08;
};
} }

gfl2::str::StrWin::~StrWin()
{
    *(void**)this = (void*)0x00649080;
    if (m_p08 != 0)
    {
        delete m_p08;
    }
    if (m_p04 != 0)
    {
        gfl2::heap::GflHeapFreeMemoryBlock(m_p04);
    }
}
