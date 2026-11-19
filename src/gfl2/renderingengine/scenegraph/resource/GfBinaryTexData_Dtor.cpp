// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData: one C++ destructor emits the D0/D1 pair. The body only
// re-installs the class vptr (0x00647958).
namespace gfl2 { namespace renderingengine { namespace scenegraph { namespace resource { class GfBinaryTexData { public: virtual ~GfBinaryTexData(); }; } } } }

gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::~GfBinaryTexData()
{
    *(void**)this = (void*)0x00647958;
}
