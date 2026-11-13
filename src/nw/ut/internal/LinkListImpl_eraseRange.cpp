// nw::ut::internal::LinkListImpl::eraseRange @ 0x00289580 (76-byte retail span,
// 0x00289580..0x002895cc).
//
// Unlinks every node in [pBegin, pEnd), clearing each one's links and
// decrementing the element counter on the way. The walk follows the +0 link
// (the predecessor, per insert()'s store order) and stops at pEnd.
//
// Image symbol: _ZN2nw2ut8internal12LinkListImpl10eraseRangeEPNS0_12LinkListNodeES4_
//
// Lane: semantic. Retail keeps `this` in ip and pEnd in r0, so its prologue
// shuffles both registers first; armcc leaves `this` in r0 and pEnd in r2 and
// the loop comes out 8 bytes tighter (68 of the 76-byte span).
#include <nw/ut/internal/LinkListImpl.h>

namespace nw
{
namespace ut
{
    namespace internal
    {
        void LinkListImpl::eraseRange(LinkListNode* pBegin, LinkListNode* pEnd)
        {
            while (pBegin != pEnd)
            {
                LinkListNode* pPrev = pBegin->m_pPrev;
                LinkListNode* pNext = pBegin->m_pNext;

                pPrev->m_pNext = pNext;
                pNext->m_pPrev = pPrev;
                m_unk0--;
                pBegin->m_pPrev = 0;
                pBegin->m_pNext = 0;
                pBegin = pPrev;
            }
        }
    } // namespace internal
} // namespace ut
} // namespace nw
