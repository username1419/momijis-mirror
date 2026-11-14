#ifndef MOMIJIS_DEBUG_H
#define MOMIJIS_DEBUG_H

namespace gfl2
{
    namespace debug
    {
        void GFLassertStop(const char* param_1, unsigned int param_2, const char* param_3);

        // Called from GFLassertStop's polling loop with (r0, r1) = (&0x001074e0, 1):
        // a fixed code address and a constant, not the file/line strings of
        // GFLassert. The boot handler is the release-build one at 0x003fbfd8.
        typedef void (*AssertStopCallback)(const void* pInfo, unsigned int param);
        void SetAssertStopCallback(AssertStopCallback pCallback);  // 0x00364678
        char* GFLassert(char* param_1, unsigned int param_2, int param_3, char* param_4);
    }
}

#define GFL_ASSERT(exp) if (!(exp)) { gfl2::debug::GFLassert(0, 0, 0, false); }
#define GFL_ASSERT_STOP(exp) if (!(exp)) { gfl2::debug::GFLassertStop(0, 0, 0); }

#endif // MOMIJIS_DEBUG_H
