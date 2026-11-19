// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData: one C++ destructor emits the D0/D1 pair. The body only
// re-installs the class vptr (0x00647d08).
namespace gfl2 { namespace renderingengine { namespace scenegraph { namespace resource { class GfBinaryCollisionMdlData { public: virtual ~GfBinaryCollisionMdlData(); }; } } } }

gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData::~GfBinaryCollisionMdlData()
{
    *(void**)this = (void*)0x00647d08;
}
