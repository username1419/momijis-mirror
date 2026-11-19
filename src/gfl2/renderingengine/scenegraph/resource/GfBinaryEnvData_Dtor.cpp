// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData: one C++ destructor emits the D0/D1 pair. The body only
// re-installs the class vptr (0x006478a8).
namespace gfl2 { namespace renderingengine { namespace scenegraph { namespace resource { class GfBinaryEnvData { public: virtual ~GfBinaryEnvData(); }; } } } }

gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData::~GfBinaryEnvData()
{
    *(void**)this = (void*)0x006478a8;
}
