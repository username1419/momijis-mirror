#ifndef MOMIJIS_IMGDB_JPEGMPBASEENCODER_H
#define MOMIJIS_IMGDB_JPEGMPBASEENCODER_H

#include <nn/types.h>

// imgdb::JpegMpBaseEncoder (typeinfo 0x00626c48, vtable 0x0064ad08), the
// abstract root of the multi-picture JPEG encoders. Both vtable slots are
// __cxa_pure_virtual (0x00103e62), so the class has no ported function.
//   +0x00 pure virtual
//   +0x04 pure virtual
namespace imgdb
{
    class JpegMpBaseEncoder
    {
    public:
        virtual void vfunc_0() = 0;     // +0x0
        virtual void vfunc_1() = 0;     // +0x4
    };
}

#endif // MOMIJIS_IMGDB_JPEGMPBASEENCODER_H
