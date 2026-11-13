// gfl2::lyt::LytShaderResource::SetResourceData @ 0x00358da8 (12-byte retail
// span, 0x00358da8..0x00358db4): publish the loaded resource block and its byte
// size in the two words that follow the vptr.
//
// Image symbol: _ZN4gfl23lyt17LytShaderResource15SetResourceDataEPvj
#include <gfl2/lyt/LytShaderResource.h>

namespace gfl2
{
namespace lyt
{
    void LytShaderResource::SetResourceData(void* pResource, u32 size)
    {
        this->pResource = pResource;
        this->dwSize = size;
    }
} // namespace lyt
} // namespace gfl2
