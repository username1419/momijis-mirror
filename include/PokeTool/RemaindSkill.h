#ifndef MOMIJIS_POKETOOL_REMAINDSKILL_H
#define MOMIJIS_POKETOOL_REMAINDSKILL_H

// PokeTool::RemaindSkill (typeinfo 0x00627a98, vtable 0x0064cf2c). No base
// class; the destructor pair deletes the object held at +0x208.
//   +0x00 ~RemaindSkill complete  0x004419e0
//   +0x04 ~RemaindSkill deleting  0x004419a4
namespace PokeTool
{
    class RemaindSkill
    {
    public:
        virtual ~RemaindSkill();   // +0x00 complete, +0x04 deleting
    };
}

#endif // MOMIJIS_POKETOOL_REMAINDSKILL_H
