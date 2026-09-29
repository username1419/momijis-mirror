#include "../../../libs/3ds_sdk/include/nn/fnd/fnd.h"
#include "../../../libs/3ds_sdk/include/nn/os/os.h"
#include "../../../libs/3ds_sdk/include/non_matchings.h"
namespace gfl2 {

namespace heap {

struct CtrHeapBase {
    UNK_TYPE vtable;
    UNK_TYPE field2_0x4;
    UNK_TYPE field3_0x8;
    CtrHeapBase* nextHeap;
    nn::os::CriticalSection* criticalSection; // what is this used for?
    CtrHeapBase* previousHeap;

public:
    CtrHeapBase* GetNextHeap();
};

}

}
