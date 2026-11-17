#ifndef MOMIJIS_GFLNET2_INITPARAM_H
#define MOMIJIS_GFLNET2_INITPARAM_H

#include <nn/types.h>

// gflnet2::InitParam (typeinfo 0x006276b0, vtable 0x0064c298).
//
// Trivially destructible: the complete-object destructor is a bare return and the
// deleting destructor only calls operator delete.
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
    class InitParam
    {
    public:
        virtual ~InitParam();                                // 0x0041f3ac complete, 0x0041f3a8 deleting
    };
}

#endif // MOMIJIS_GFLNET2_INITPARAM_H
