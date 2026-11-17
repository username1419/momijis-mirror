#ifndef MOMIJIS_PML_LIBRARY_H
#define MOMIJIS_PML_LIBRARY_H

// pml::Library (typeinfo 0x0062511c, vtable 0x00647290).
//
// Base of the pml data tables: the destructor releases the five cached tables
// (0x0031fe14, 0x0032670c, 0x0031e6a4, 0x0031c05c) and frees the memory block
// held in the global at 0x00690720.
namespace pml
{
    class Library
    {
    public:
        virtual ~Library();                       // +0x0 complete, +0x4 deleting
    };
}

#endif // MOMIJIS_PML_LIBRARY_H
