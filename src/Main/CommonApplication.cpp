#include <Main/CommonApplication.h>
#include <static_variables.h>
#include <operators.h>
#include <gfl2/heap/Manager.h>

namespace Main
{
    CommonApplication* CommonApplication::GetSetCurrentApplication()
    {
        CommonApplication* application = var_0066ecb8;
        if (application == NULL)
        {
            gfl2::heap::CtrHeapBase* heap = gfl2::heap::Manager::GetHeapByHeapId(1);
            application = new(heap) CommonApplication();
            var_0066ecb8 = application;
        }
        return application;
    }
}
