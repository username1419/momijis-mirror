// MoLiveReaderCtr virtual functions (slots 0..10). All of them only forward to
// the client callback table at +0x8 or return a constant, so plain C++ matches
// the retail bytes exactly.
#include <MoLiveReaderCtr.h>

void MoLiveReaderCtr::CallDelegate1()
{
    m_pDelegate->pfn1(m_pStream);
}

int MoLiveReaderCtr::ReturnFalse()
{
    return 0;
}

int MoLiveReaderCtr::ReturnTrue()
{
    return 1;
}

void MoLiveReaderCtr::NoOp()
{
}

void MoLiveReaderCtr::GetPosition(u32 param, u32* pOut)
{
    *pOut = (u32)m_pDelegate->pfn1(m_pStream);
    m_pDelegate->pfn2(m_pStream, param);
}

void MoLiveReaderCtr::CallDelegate4()
{
    m_pDelegate->pfn4(m_pStream);
}

void MoLiveReaderCtr::CallDelegate6()
{
    m_pDelegate->pfn6(m_pStream);
}

void MoLiveReaderCtr::CallDelegate5()
{
    m_pDelegate->pfn5(m_pStream);
}

void MoLiveReaderCtr::CallDelegate7()
{
    m_pDelegate->pfn7(m_pStream);
}
