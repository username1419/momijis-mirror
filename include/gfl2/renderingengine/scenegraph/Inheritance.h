#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INHERITANCE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INHERITANCE_H

#include <nn/types.h>

// gfl2::renderingengine::scenegraph::Inheritance (Ghidra struct /gfl2/renderingengine/scenegraph/Inheritance), 0x8 bytes, not polymorphic.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
class Inheritance
{
public:
    void Generate(Inheritance * param_1, u8);    // 0x0032b134

private:
    u8 m_unk0[0x8];                              // 0x0
};

typedef char __size_check_Inheritance[(sizeof(Inheritance) == 0x8) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INHERITANCE_H
