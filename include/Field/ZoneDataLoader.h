#ifndef MOMIJIS_FIELD_ZONEDATALOADER_H
#define MOMIJIS_FIELD_ZONEDATALOADER_H

#include <nn/types.h>

// Field::ZoneDataLoader (typeinfo 0x006267c4, vtable 0x00649d80). Small interface
// whose two slots are trivial in retail.
//   +0x00 ~ZoneDataLoader (complete)  0x00397148  bare return
//   +0x04 ~ZoneDataLoader (deleting)  0x00397144  b operator delete
namespace Field
{
    class ZoneDataLoader
    {
    public:
        virtual ~ZoneDataLoader();
    };
}

#endif // MOMIJIS_FIELD_ZONEDATALOADER_H
