#ifndef MOMIJIS_GFLNET2_NEX_NEXMATCHMAKINGRULE_H
#define MOMIJIS_GFLNET2_NEX_NEXMATCHMAKINGRULE_H

#include <nn/types.h>

// gflnet2::nex::NexMatchMakingRule (Ghidra struct /gflnet2/nex/NexMatchMakingRule), 0x1c bytes, not polymorphic.
namespace gflnet2
{
namespace nex
{
class NexMatchMakingRule
{
public:

private:
    u8 m_unk0[0x1c];                             // 0x0
};

typedef char __size_check_NexMatchMakingRule[(sizeof(NexMatchMakingRule) == 0x1c) ? 1 : -1];
}
}

#endif // MOMIJIS_GFLNET2_NEX_NEXMATCHMAKINGRULE_H
