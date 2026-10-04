#pragma once
#include </home/dm/projects/rev_eng/pkmn_us/source_repo/include/gfl2/heap/GflHeapBase.h>

namespace nn
{
    namespace fnd
    {
        class ExpHeapBase;
    }
}
namespace gfl2 {

namespace heap {

struct CtrHeapBase : GflHeapBase {
    nn::fnd::ExpHeapBase* startHeapInner;
};

}

}
