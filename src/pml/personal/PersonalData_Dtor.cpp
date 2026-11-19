// pml::personal::PersonalData: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x006472a8) and releases the data buffer at +0x08.
namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace pml { namespace personal { class PersonalData
{
public:
    virtual ~PersonalData();
}; } }

pml::personal::PersonalData::~PersonalData()
{
    *(void**)this = (void*)0x006472a8;
    gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((char*)this + 8));
}
