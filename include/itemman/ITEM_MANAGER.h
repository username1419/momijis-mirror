#ifndef MOMIJIS_ITEMMAN_ITEM_MANAGER_H
#define MOMIJIS_ITEMMAN_ITEM_MANAGER_H

#include <nn/types.h>

// itemman::ITEM_MANAGER (typeinfo 0x006276b8, vtable 0x0064c2a8).
//
// +0x4  void *m_p4      archive file closed by the destructor
// +0xc  bool  m_bOpen
// The archive id and file handle come from the statics at 0x00690720 / 0x00690724.
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace itemman
{
    class ITEM_MANAGER
    {
    public:
        virtual ~ITEM_MANAGER();                             // 0x0041f968 complete, 0x0041f8d4 deleting
    };
}

#endif // MOMIJIS_ITEMMAN_ITEM_MANAGER_H
