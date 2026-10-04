#ifndef MOMIJIS_DEBUG_H
#define MOMIJIS_DEBUG_H

namespace gfl2
{
    namespace debug
    {
        void GFLassertStop(const char* param_1, unsigned int param_2, const char* param_3);
        char* GFLassert(char* param_1, unsigned int param_2, int param_3, char* param_4);
    }
}

#define GFL_ASSERT(exp) if (!(exp)) { gfl2::debug::GFLassert(0, 0, 0, false); }
#define GFL_ASSERT_STOP(exp) if (!(exp)) { gfl2::debug::GFLassertStop(0, 0, 0); }

#endif // MOMIJIS_DEBUG_H
