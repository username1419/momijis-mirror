// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData: one C++ destructor emits the D0/D1 pair. The body only
// re-installs the class vptr (0x0064792c).
namespace gfl2 { namespace renderingengine { namespace scenegraph { namespace resource { class GfBinaryShdData { public: virtual ~GfBinaryShdData(); }; } } } }

gfl2::renderingengine::scenegraph::resource::GfBinaryShdData::~GfBinaryShdData()
{
    *(void**)this = (void*)0x0064792c;
}
