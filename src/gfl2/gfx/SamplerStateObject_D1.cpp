// gfl2::gfx::SamplerStateObject::~SamplerStateObject (complete) @ 0x0034fcd4
// (4-byte retail span, 0x0034fcd4..0x0034fcd8, `bx lr`). The complete-object
// destructor has no work: the sampler owns nothing past the allocator reference
// the base chain keeps.
//
// Image symbol: _ZN4gfl23gfx18SamplerStateObjectD1Ev
//
// Lane: asm. The class has no header in this tree, and armcc emits a declared
// destructor as the D1/D0 group while retail pins the deleting half separately
// at 0x0034fcbc. Declaring the destructor would also make it the class's key
// function and emit _ZTV<SamplerStateObject>, which retail keeps in the raw
// data tail.
//
// C++ equivalent:
//   SamplerStateObject::~SamplerStateObject()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl23gfx18SamplerStateObjectD1Ev()
{
    bx lr
}
}
