#include "../../../include/gfl2/proc/Manager.h"

namespace gfl2
{
    namespace proc {

        Manager::Manager(heap::CtrHeapBase* heapBase) {
            this->field7_0x10 = 0x0;
            this->vtable = 0x00649328;
            this->field2_0x8 = 0x0;
            this->field3_0x9 = 0x0;
            this->field4_0xA = 0x0;
            this->field5_0xB = 0x0;
            this->ctrHeapBase = heapBase;
            this->field6_0xC = 0x0;
        }

        // ReSharper disable once CppMemberFunctionMayBeConst
        UNK_TYPE Manager::GetBaseProcess() {
            {
                return this->field7_0x10 ? *reinterpret_cast<int*>(reinterpret_cast<char*>(this->field7_0x10) + 0xc) : 0;
            }
        }

    }
}
