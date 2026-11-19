// pml::personal::MegaEvolveTable: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x006472d8) and releases the table buffer at +0x08.
namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace pml { namespace personal { class MegaEvolveTable
{
public:
    virtual ~MegaEvolveTable();
}; } }

pml::personal::MegaEvolveTable::~MegaEvolveTable()
{
    *(void**)this = (void*)0x006472d8;
    gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((char*)this + 8));
}
