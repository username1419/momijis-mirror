#ifndef MOMIJIS_GFL2_MATH_TRANSLINER_H
#define MOMIJIS_GFL2_MATH_TRANSLINER_H

#include <nn/types.h>

// gfl2::math::TransLiner<T> (RTTI index 1502, typeinfo 0x00649268), 0x1c bytes.
// vtables: 0x00649270 (slot 0 D1, slot 1 D0). A scalar interpolator over one
// value: vfunc_2 (re)starts the ramp, vfunc_3 advances one frame, and the three
// address getters expose the endpoints and the running value.
//
// include/gfl2/math/TransLiner_float_.h is the Ghidra-derived placeholder for
// the same object (0x4 bytes, no members, not polymorphic) and is kept for the
// TUs that still read the instance through raw offsets.
namespace gfl2
{
namespace math
{
    template <typename T>
    class TransLiner
    {
    public:
        virtual ~TransLiner();                                              // slot 0 +0x00 0x005a279c
        virtual void vfunc_2(const f32* pFrom, const f32* pTo, s32 frames); // slot 2 +0x08 0x005a3264
        virtual const T* vfunc_3();                                         // slot 3 +0x0c 0x005a272c
        virtual const T* vfunc_4();                                         // slot 4 +0x10 0x005ad920
        virtual const T* vfunc_5();                                         // slot 5 +0x14 0x005ad918
        virtual const T* vfunc_6();                                         // slot 6 +0x18 0x005ad910

        T from;     // +0x04 start endpoint, vfunc_5's address
        T to;       // +0x08 end endpoint, vfunc_6's address
        T current;  // +0x0c value vfunc_3 published last, vfunc_4's address
        s32 frame;  // +0x10 frames elapsed
        s32 frames; // +0x14 frames the ramp was given
        bool done;  // +0x18 set once the ramp reached `to`
    };

    typedef char __size_check_TransLiner_f32[(sizeof(TransLiner<f32>) == 0x1c) ? 1 : -1];
} // namespace math
} // namespace gfl2

#endif // MOMIJIS_GFL2_MATH_TRANSLINER_H
