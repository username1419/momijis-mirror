#ifndef MOMIJIS_FIELD_POKEMONSEARCH_H
#define MOMIJIS_FIELD_POKEMONSEARCH_H

#include <nn/types.h>

// Field::PokemonSearch::DataAccessor (typeinfo 0x00626780, vtable 0x00649ca4).
// Interface used by the pokemon search machine to read the field pokemon data;
// both slots are trivial in the retail implementation.
//   +0x00 ~DataAccessor (complete)    0x00393f18  bare return
//   +0x04 ~DataAccessor (deleting)    0x00393f14  b operator delete
namespace Field
{
    namespace PokemonSearch
    {
        class DataAccessor
        {
        public:
            virtual ~DataAccessor();
        };
    }
}

#endif // MOMIJIS_FIELD_POKEMONSEARCH_H
