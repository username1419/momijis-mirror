// gfl2::devicecamera::Y2RBuffer::vfunc_0 (destructor) @ 0x0032a598 (retail span
// 0x0032a598..0x0032a5b0, 24 bytes).
// Virtual destructor: stores the vptr literal 0x00647434 and resets the converted
// image handle at +0xc to -1.
//
// Image symbol: _ZN4gfl212devicecamera9Y2RBuffer7vfunc_0Ev
//
// Lane: asm-dtor. The body is a destructor at vtable slot 0, so its vptr store is
// the fixed literal 0x00647434 with no relocatable _ZTV, and a C++ definition of
// the key slot would emit _ZTV<Y2RBuffer> plus the D0/D1/D2 trio. The `ltorg` keeps
// the pool word inside the 24-byte span.
//
// C++ shape: ~Y2RBuffer() { m_handle = -1; }   // handle at +0xc

extern "C"
{
__asm void _ZN4gfl212devicecamera9Y2RBuffer7vfunc_0Ev()
{
    ldr r1, =0x00647434
    mvn r2, #0
    str r1, [r0]
    str r2, [r0, #12]
    bx lr
    ltorg
}
}
