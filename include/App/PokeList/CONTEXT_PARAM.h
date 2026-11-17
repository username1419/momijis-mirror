#ifndef MOMIJIS_APP_POKELIST_CONTEXT_PARAM_H
#define MOMIJIS_APP_POKELIST_CONTEXT_PARAM_H

#include <nn/types.h>

// App::PokeList::CONTEXT_PARAM (Ghidra struct /App/PokeList/CONTEXT_PARAM), 0x4c bytes, not polymorphic.
namespace App
{
namespace PokeList
{
class CONTEXT_PARAM
{
public:

private:
    u8 m_unk0[0x4c];                             // 0x0
};

typedef char __size_check_CONTEXT_PARAM[(sizeof(CONTEXT_PARAM) == 0x4c) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_POKELIST_CONTEXT_PARAM_H
