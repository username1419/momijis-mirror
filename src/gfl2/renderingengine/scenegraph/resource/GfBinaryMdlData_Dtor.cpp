// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData: one C++ destructor emits the D0/D1 pair. The body only
// re-installs the class vptr (0x006478d4).
namespace gfl2 { namespace renderingengine { namespace scenegraph { namespace resource { class GfBinaryMdlData { public: virtual ~GfBinaryMdlData(); }; } } } }

gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData::~GfBinaryMdlData()
{
    *(void**)this = (void*)0x006478d4;
}
