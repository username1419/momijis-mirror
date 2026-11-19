// NijiOutLinePostSceneRenderPath: one C++ destructor emits the D0/D1 pair.
namespace poke_3d
{
namespace renderer
{
class OutLinePostRenderPath
{
public:
    virtual ~OutLinePostRenderPath();
};
} // namespace renderer
} // namespace poke_3d

namespace System
{
class NijiOutLinePostSceneRenderPath : public poke_3d::renderer::OutLinePostRenderPath
{
public:
    virtual ~NijiOutLinePostSceneRenderPath();
};
} // namespace System


System::NijiOutLinePostSceneRenderPath::~NijiOutLinePostSceneRenderPath()
{
}
