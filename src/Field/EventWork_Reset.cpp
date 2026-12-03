// Field::EventWork::Reset @ 0x003a9160 (retail span 0x003a9160..0x003a91cc,
// 108 bytes).
// Clears the shared 0xe00-byte field-event scratch payload: three byte/halfword
// flags, the two memclr blocks at +0x04 and +0x7d4, the six trailing words, the
// +0xa5a block and the +0xa58 halfword. Runs when an event class reuses the work
// buffer and needs it clean.
//
// Image symbol: _ZN5Field9EventWork7ResetEv
//
// Field offsets are payload-relative; the payload starts at object +0x04.

#include <string.h>

#include <nn/types.h>

#include <Field/EventWork.h>

namespace Field
{
void EventWork::Reset()
{
    m_work.m_b0a38 = 0;
    m_work.m_b0a39 = 0;
    m_work.m_n0a3a = 0;
    memset(m_work.m_block000, 0, sizeof(m_work.m_block000));
    memset(m_work.m_block7d0, 0, sizeof(m_work.m_block7d0));
    m_work.m_dw0a3c = 0;
    m_work.m_dw0a40 = 0;
    m_work.m_dw0a44 = 0;
    m_work.m_dw0a48 = 0;
    m_work.m_dw0a4c = 0;
    m_work.m_dw0a50 = 0;
    memset(m_work.m_block0a56, 0, sizeof(m_work.m_block0a56));
    m_work.m_n0a54 = 0;
}
} // namespace Field
