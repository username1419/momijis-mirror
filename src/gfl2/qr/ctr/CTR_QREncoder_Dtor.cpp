namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace gfl2 { namespace qr { namespace ctr {
class D
{
public:
    virtual ~D();
};

class CTR_QREncoder
{
public:
    virtual ~CTR_QREncoder();
    void* m_04;
    void* m_08;
    D* m_p12;
    D* m_p16;
    void* m_20;
    void* m_24;
    void* m_p28;
};
} } }

gfl2::qr::ctr::CTR_QREncoder::~CTR_QREncoder()
{
    *(void**)this = (void*)0x00648804;
    if (m_p28 != 0)
    {
        gfl2::heap::GflHeapFreeMemoryBlock(m_p28);
    }
    if (m_p12 != 0)
    {
        delete m_p12;
        m_p12 = 0;
    }
    if (m_p16 != 0)
    {
        delete m_p16;
        m_p16 = 0;
    }
}
