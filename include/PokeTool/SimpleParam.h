#ifndef MOMIJIS_POKETOOL_SIMPLEPARAM_H
#define MOMIJIS_POKETOOL_SIMPLEPARAM_H

#include <nn/types.h>

// PokeTool::SimpleParam (Ghidra struct /PokeTool/SimpleParam), 0xc bytes, not polymorphic.
namespace PokeTool
{
class SimpleParam
{
public:

private:
    s16 monsNo;    // 0x0
    u8 formNo;    // 0x2
    u8 sex;    // 0x3
    bool isRare;    // 0x4
    bool isEgg;    // 0x5
    u8 m_unk6[0x2];                              // 0x6
    u32 personalRandom;    // 0x8
};

typedef char __size_check_SimpleParam[(sizeof(SimpleParam) == 0xc) ? 1 : -1];
}

#endif // MOMIJIS_POKETOOL_SIMPLEPARAM_H
