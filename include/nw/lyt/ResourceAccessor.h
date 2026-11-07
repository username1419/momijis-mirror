#ifndef MOMIJIS_NW_LYT_RESOURCEACCESSOR_H
#define MOMIJIS_NW_LYT_RESOURCEACCESSOR_H

#include <nn/types.h>

namespace nw
{
    namespace lyt
    {
        class ResourceAccessor;
    }
}

// nw::lyt::ResourceAccessor (vtable 0x00644a4c) -- the
// layout library's archive accessor interface: four slots are pure (0xc..0x14)
// and the two remaining ones fetch a texture / a font resource by name.
// vfunc_0 returns a pointer to the shared default accessor record.
class nw::lyt::ResourceAccessor
{
public:
    virtual void* vfunc_0();                                     // 0x0
    virtual void vfunc_1();                                      // 0x4
    virtual void vfunc_2();                                      // 0x8
    virtual void* GetResource(u32 resType, u32 resId) = 0;        // 0xc
    virtual u32 GetResourceSize(u32 resType, u32 resId) = 0;      // 0x10
    virtual void* GetResourceData(u32 resType, u32 resId) = 0;    // 0x14
    virtual bool GetTexture(void* pTextureInfo, u32 resId);       // 0x18
    virtual void* GetFont(u32 resId);                            // 0x1c
};

#endif // MOMIJIS_NW_LYT_RESOURCEACCESSOR_H
