#pragma once
#include <gfl2/heap/GflHeapBase.h>

namespace gfl2 {

namespace heap {

struct CtrHeapBase : GflHeapBase {
    CtrHeapBase* previousHeap;
};

}

}
