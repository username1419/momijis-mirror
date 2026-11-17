#ifndef MOMIJIS_APP_POKELIST_POKEICONANIM_H
#define MOMIJIS_APP_POKELIST_POKEICONANIM_H

// App::PokeList::PokeIconAnim (typeinfo 0x00624c38, vtable 0x00645f78).
//
// Only a virtual destructor pair; the complete destructor is empty (bare
// bx lr) and the deleting one tail-calls operator delete.  The class owns
// nothing, its animations are torn down by the owner.
namespace App
{
    namespace PokeList
    {
        class PokeIconAnim
        {
        public:
            virtual ~PokeIconAnim();// +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKEICONANIM_H
