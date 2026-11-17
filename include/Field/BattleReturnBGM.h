#ifndef MOMIJIS_FIELD_BATTLERETURNBGM_H
#define MOMIJIS_FIELD_BATTLERETURNBGM_H

#include <nn/types.h>

// Field::BattleReturnBGM (typeinfo 0x006267cc, vtable 0x00649d90). Plays the field
// BGM again after a battle; both slots are trivial in retail.
//   +0x00 ~BattleReturnBGM (complete)  0x003973ac  bare return
//   +0x04 ~BattleReturnBGM (deleting)  0x003973a8  b operator delete
namespace Field
{
    class BattleReturnBGM
    {
    public:
        virtual ~BattleReturnBGM();
    };
}

#endif // MOMIJIS_FIELD_BATTLERETURNBGM_H
