#ifndef MOMIJIS_APP_POKELIST_POKELISTWINDOW_H
#define MOMIJIS_APP_POKELIST_POKELISTWINDOW_H

// App::PokeList::PokeListWindow (typeinfo 0x00624c60, vtable 0x006460bc).
//
// Base is app::tool::MenuWindowListener (typeinfo 0x00624f54), which is a
// plain __class_type_info with no virtuals of its own - so the whole
// 3-slot table belongs to this class: one virtual method at +0x0 and the
// destructor pair at +0x4/+0x8.
namespace App
{
    namespace PokeList
    {
        class PokeListWindow
        {
        public:
            virtual bool OnCellAction(void* pArg);   // +0x0
            virtual ~PokeListWindow();          // +0x4 complete, +0x8 deleting
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKELISTWINDOW_H
