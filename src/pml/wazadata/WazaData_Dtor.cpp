// pml::wazadata::WazaData: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x006473a4) and releases the data buffer at +0x08.
namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace pml { namespace wazadata { class WazaData
{
public:
    virtual ~WazaData();
}; } }

pml::wazadata::WazaData::~WazaData()
{
    *(void**)this = (void*)0x006473a4;
    gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((char*)this + 8));
}
