#ifndef MOMIJIS_DEBUG_H
#define MOMIJIS_DEBUG_H

#include <stddef.h>

#include <nn/types.h>

namespace gfl2
{
    namespace debug
    {
        void GFLassertStop(const char* param_1, u32 param_2, const char* param_3);

        // Called from GFLassertStop's polling loop with (r0, r1) = (&0x001074e0, 1):
        // a fixed code address and a constant, not the file/line strings of
        // GFLassert. The boot handler is the release-build one at 0x003fbfd8.
        typedef void (*AssertStopCallback)(const void* pInfo, u32 param);
        void SetAssertStopCallback(AssertStopCallback pCallback);  // 0x00364678
        char* GFLassert(const char* param_1, u32 param_2, s32 param_3, const char* param_4);
    }
}

#define GFL_ASSERT(exp) if (!(exp)) { gfl2::debug::GFLassert(NULL, 0, 0, NULL); }
#define GFL_ASSERT_STOP(exp) if (!(exp)) { gfl2::debug::GFLassertStop(NULL, 0, NULL); }

#endif // MOMIJIS_DEBUG_H
