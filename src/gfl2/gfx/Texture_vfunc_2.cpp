// gfl2::gfx::Texture::vfunc_2 @ 0x003548bc (retail span 0x003548bc..0x003548c0,
// 4 bytes).
// vtable slot +0x08 of gfl2::gfx::Texture: empty in retail, a bare `bx lr`. It is
// the placeholder override for the texture back end that has nothing to do.
//
// Image symbol: _ZN4gfl23gfx7Texture7vfunc_2Ev
//
// No header declares gfl2::gfx::Texture, so the class is declared here. The
// destructor comes first so it owns the key-function slot and this TU emits no
// _ZTV.
#include <nn/types.h>

namespace gfl2
{
namespace gfx
{
    class Texture
    {
    public:
        virtual ~Texture(); // +0x00 complete 0x003549f0, +0x04 deleting 0x0035498c

        virtual void vfunc_2(); // +0x08
    };

    void Texture::vfunc_2() {}

} // namespace gfx
} // namespace gfl2
