#ifndef MOMIJIS_GFLNET2_BASE_YIELD_H
#define MOMIJIS_GFLNET2_BASE_YIELD_H

#include <nn/types.h>

// gflnet2::base::Yield (typeinfo 0x006275f8, vtable 0x0064c198).
//
// Empty class: the complete-object destructor is a bare return and the deleting
// destructor only calls operator delete.
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace gflnet2
{
namespace base
{
    class Yield
    {
    public:
        virtual ~Yield();                                    // 0x0041b0f8 complete, 0x0041b0f4 deleting
    };
}
}

#endif // MOMIJIS_GFLNET2_BASE_YIELD_H
