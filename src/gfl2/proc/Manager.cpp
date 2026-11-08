#include "../../../include/gfl2/proc/Manager.h"

namespace gfl2
{

namespace proc
{

Manager::Manager(heap::CtrHeapBase* pHeapBase)
{
    this->pState = 0;
    this->m_vptr = 0x00649328;
    this->m_unk08 = 0;
    this->m_unk09 = 0;
    this->m_unk0A = 0;
    this->m_unk0B = 0;
    this->pHeapBase = pHeapBase;
    this->m_unk0C = 0;
}

BaseProcess* Manager::GetBaseProcess()
{
    return this->pState ? this->pState->pProcess : 0;
}

} // namespace proc

} // namespace gfl2
