// pml::personal::EvolutionTable: one C++ destructor emits the D0/D1 pair. It
// re-installs the class vptr (0x006472b8) and releases the table buffer at +0x08.
namespace gfl2 { namespace heap { void GflHeapFreeMemoryBlock(void* p); } }

namespace pml { namespace personal { class EvolutionTable
{
public:
    virtual ~EvolutionTable();
}; } }

pml::personal::EvolutionTable::~EvolutionTable()
{
    *(void**)this = (void*)0x006472b8;
    gfl2::heap::GflHeapFreeMemoryBlock(*(void**)((char*)this + 8));
}
