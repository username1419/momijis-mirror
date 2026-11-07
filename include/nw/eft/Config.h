#ifndef MOMIJIS_NW_EFT_CONFIG_H
#define MOMIJIS_NW_EFT_CONFIG_H

#include <nn/types.h>

namespace nw
{
    namespace eft
    {
        class Config;
    }
}

// nw::eft::Config (typeinfo 0x0062457c, vtable 0x00644a10) -- the effect
// library's configuration record: a single pointer at +4 with a virtual
// setter (0x8) and getter (0xc), plus the empty destructor pair.
class nw::eft::Config
{
public:
    virtual ~Config();                  // 0x0 / 0x4
    virtual void vfunc_2(void* pValue); // 0x8
    virtual void* vfunc_3();            // 0xc
};

#endif // MOMIJIS_NW_EFT_CONFIG_H
