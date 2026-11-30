#ifndef MOMIJIS_POKETOOL_POKEMODEL_H
#define MOMIJIS_POKETOOL_POKEMODEL_H

// PokeTool::PokeModel (typeinfo 0x00627ab8, vtable 0x0064cf80), a
// poke_3d::model::PokemonModel (poke_3d::model::BaseModel). Only slots 0..5 are
// overridden here; slots +0x18..+0x68 are the inherited BaseModel /
// CharaModel / PokemonModel implementations.
//   +0x00 ~PokeModel complete  0x0044a314
//   +0x04 ~PokeModel deleting  0x0044a2d4
//   +0x08 Destroy (inherited)  0x0042360c  PokemonModel
//   +0x0c IsUnreferenced              0x004c3230  ready when both extra models are
//   +0x10 SetDrawCheckListener              0x004493c8  forward to the extra models
//   +0x14 SetVisible              0x00446670  SetVisible + extra model
//   +0x18..+0x68 inherited from poke_3d::model::*
//
// Layout (ctor 0x0044a0f0, allocated 0x1c00 = 7168 bytes by CreateModelSimple
// 0x00443650). The object is the PokemonModel (0x1218 bytes) followed by the
// PokeModel members in cast-ordered field order:
//   0x1218 pColorShaderPool  0x121c pSubModelHeap 0x1224 pAllocHeap
//   0x1228 bNoAutoMarking    0x122a bHasSubModel  0x122c nModelKind (u16)
//   0x122e cFormId           0x1230 bHasMarkingData 0x1234 dwMarkingFrames
//   0x1238 pResourceHeap    0x1248/0x1250 model-data blocks
//   0x1254 BinLinkerAccessor aModelData[6] (mdl, tex, marking-material,
//          marking-trait, motion, ...) destroyed by ~PokeModel via
//          __aeabi_vec_dtor(...,0x10,6)
//   0x1270 apAsyncLoadWork[6]  0x1288..0x12b0 resource/sub-model/anim slots
//   0x12bc apMotionResourceNodes[10]  0x12e4 fLoop1AnimFrame[3]
//   0x12f0 apFreeJointAnimSlots[6]   0x1308 abMarkingRegionEnabled[4]
//   0x1314 anEyeState[6]             0x1334 aEffectNodeWork[19][8]
//   0x1594 shader color, 0x15a4 anim-trait blob (nAnimTraitCount, fModelScale,
//          fAnimTraitMin/Max/Range100/Default100/Tail, asFaceEyeFrames[8],
//          asFaceMouthFrames[8])       0x1684..0x169c color-node pool
//          bookkeeping, 0x17c0 aColorNodeStorage[0x30], 0x1ac0 active slots
//   0x1b80 bTransformDirty, transform cache through 0x1bb0 fHeightScaleTarget
// The Ghidra struct /PokeTool/PokeModel carries these names; it covers the whole
// flattened object (inherited region 0x0..0x1218 stays undefined because that is
// /poke_3d/model/PokemonModel's layout).
#include <nn/types.h>

namespace PokeTool
{
    class PokeModel
    {
    public:
        virtual ~PokeModel();          // +0x00 complete, +0x04 deleting
        virtual void Destroy();        // +0x08 (inherited)
        virtual bool IsUnreferenced();        // +0x0c
        virtual void SetDrawCheckListener(void* pArg);  // +0x10
        // Takes the value unmodified in r1 (PokeSimpleModel::SetDrawCheckListener passes it
        // through), so the slot is not a bool visibility flag.
        virtual void SetVisible(s32 value);   // +0x14
    };
}

#endif // MOMIJIS_POKETOOL_POKEMODEL_H
