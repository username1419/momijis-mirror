#include "../../../include/gfl2/heap/CtrHeapBase.h"

namespace gfl2 {

namespace proc {

class Manager {
    UNK_TYPE vtable;
    heap::CtrHeapBase * ctrHeapBase; // TODO: rename
    UNK_SIZE1 field2_0x8;
    UNK_SIZE1 field3_0x9;
    UNK_SIZE1 field4_0xA;
    UNK_SIZE1 field5_0xB;
    UNK_TYPE field6_0xC; // BaseProcess*
    void* field7_0x10;

public:
    explicit Manager(heap::CtrHeapBase* heapBase);
    UNK_TYPE GetBaseProcess();
};

}

}
