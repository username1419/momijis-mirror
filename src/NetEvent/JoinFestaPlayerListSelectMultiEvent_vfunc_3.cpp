// NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent::vfunc_3
// @ 0x0043a5b4 (32-byte retail span, 0x0043a5b4..0x0043a5d4).
// Start slot: builds the selection process from the event's parameter block and
// copies the selection count into it, keeping the process for vfunc_4 to poll.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListSelectMulti35JoinFestaPlayerListSelectMultiEvent7vfunc_3Ev

#include <NetEvent/JoinFestaPlayerListSelectMulti/JoinFestaPlayerListSelectMultiEvent.h>

// Builds the event's game process from the parameter block at +0x20 and returns
// it; the identity of the callee is still unresolved.
extern "C" void* func_00404eb0(void* pParam);

void NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent::vfunc_3()
{
    m_pProcess28 = func_00404eb0(&m_pParam20);
    *(u32*)((u8*)m_pProcess28 + 0x24) = m_dwParam24;
}
