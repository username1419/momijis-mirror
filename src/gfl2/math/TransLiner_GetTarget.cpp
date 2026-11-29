// gfl2::math::TransLiner<float>::GetTarget @ 0x005ad910 (retail span
// 0x005ad910..0x005ad918, 8 bytes).
// vtable slot +0x18 of gfl2::math::TransLiner<float> (0x00649270): hands out the
// address of the interpolation's `to` endpoint at +0x8.
//
// Image symbol: _ZN4gfl24math10TransLinerIfE7GetTargetEv
//
// No header declares the template, so the view class is declared here. The
// destructor is declared first so it owns the key-function slot and this TU emits
// no _ZTV.
#include <nn/types.h>

namespace gfl2
{
namespace math
{
    template <typename T>
    class TransLiner
    {
    public:
        virtual ~TransLiner(); // +0x00/+0x04, image symbols 0x005a279c / 0x005a2798
        virtual void vfunc_2(const T* pFrom, const T* pTo, s32 frames); // +0x08
        virtual void vfunc_3();                                         // +0x0c
        virtual const T* vfunc_4();                                     // +0x10
        virtual const T* vfunc_5();                                     // +0x14
        virtual const T* GetTarget();                                   // +0x18

    private:
        T m_from;      // 0x4
        T m_to;        // 0x8
        T m_current;   // 0xc
        s32 m_frame;   // 0x10
        s32 m_frames;  // 0x14
        u8 m_finished; // 0x18
    };

    template <>
    const f32* TransLiner<f32>::GetTarget()
    {
        return &m_to;
    }

} // namespace math
} // namespace gfl2
