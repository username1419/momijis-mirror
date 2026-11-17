#ifndef MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_COMBINERCTRSHADERDRIVER_H
#define MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_COMBINERCTRSHADERDRIVER_H

#include <nn/types.h>

// gfl2::renderingengine::renderer::CombinerCtrShaderDriver (typeinfo 0x00625bcc).
// Primary vtable 0x00648418 holds only {D1, D0, vfunc_2}; the driver-interface
// sub-object at +0x8 has its own vtable at 0x0064842c, whose slots 1 and 2 both
// hold 0x004b0b0c - the default body this header declares as vfunc_2_1, the
// spelling the image pins for it.
//
// Only the slots this batch needs are declared. The destructor and vfunc_2 stay
// asm (0x0033fdb0 / 0x0033fd40 and 0x004b2190), and they are declared here so
// that vfunc_2_1 is not the class's key function and no _ZTV is emitted. The
// object's size is not recovered, so there is no sizeof check.
namespace gfl2
{
namespace renderingengine
{
namespace renderer
{
class CombinerCtrShaderDriver
{
public:
    virtual ~CombinerCtrShaderDriver();   // +0x00 0x0033fdb0 D1 / 0x0033fd40 D0
    virtual void vfunc_2();               // +0x08 0x004b2190

    // Driver-interface default shared by that vtable's slots 1 and 2.
    virtual u32 vfunc_2_1();
};
} // namespace renderer
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_RENDERER_COMBINERCTRSHADERDRIVER_H
