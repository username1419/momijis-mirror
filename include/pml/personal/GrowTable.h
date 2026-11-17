#ifndef MOMIJIS_PML_PERSONAL_GROWTABLE_H
#define MOMIJIS_PML_PERSONAL_GROWTABLE_H

// pml::personal::GrowTable (typeinfo 0x00625164, vtable 0x00647320).
//
// One growth-rate table: a heap buffer with a virtual destructor.
namespace pml
{
    namespace personal
    {
        class GrowTable
        {
        public:
            virtual ~GrowTable();   // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_PML_PERSONAL_GROWTABLE_H
