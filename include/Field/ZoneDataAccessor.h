#ifndef MOMIJIS_FIELD_ZONEDATAACCESSOR_H
#define MOMIJIS_FIELD_ZONEDATAACCESSOR_H

#include <nn/types.h>

// Field::ZoneDataAccessor (typeinfo 0x0062683c, vtable 0x00649ed8), no base.
// Interface the zone data objects expose; only the destructor pair is virtual.
//   +0x00 ~ZoneDataAccessor (complete) 0x0039b45c  bare return
//   +0x04 ~ZoneDataAccessor (deleting) 0x0039b458  b operator delete
namespace Field
{
    class ZoneDataAccessor
    {
    public:
        virtual ~ZoneDataAccessor();
    };
}

#endif // MOMIJIS_FIELD_ZONEDATAACCESSOR_H
