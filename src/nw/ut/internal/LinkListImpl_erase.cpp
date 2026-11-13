// nw::ut::internal::LinkListImpl::erase @ 0x002895d4 (44-byte retail span,
// 0x002895d4..0x00289600).
//
// Unlinks one node from the list, clears its two links and decrements the
// element counter. insert() stores `pos` in node+0x0 and the successor in
// node+0x4, so the returned link is the node that preceded the erased one.
//
// Image symbol: _ZN2nw2ut8internal12LinkListImpl5eraseEPNS0_12LinkListNodeE
#include <nw/ut/internal/LinkListImpl.h>

namespace nw
{
namespace ut
{
    namespace internal
    {
        LinkListNode* LinkListImpl::erase(LinkListNode* pNode)
        {
            LinkListNode* pPrev = pNode->m_pPrev;
            LinkListNode* pNext = pNode->m_pNext;

            pPrev->m_pNext = pNext;
            pNext->m_pPrev = pPrev;
            m_unk0--;
            pNode->m_pPrev = 0;
            pNode->m_pNext = 0;
            return pPrev;
        }
    } // namespace internal
} // namespace ut
} // namespace nw
