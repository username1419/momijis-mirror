#ifndef MOMIJIS_APP_TOOL_POKESIMPLEMODEL_H
#define MOMIJIS_APP_TOOL_POKESIMPLEMODEL_H

#include <nn/types.h>

namespace PokeTool
{
class PokeModel;
}

namespace app
{
    namespace tool
    {
        // app::tool::PokeSimpleModel (typeinfo 0x00624eb4, vtable 0x00646b54,
        // 6 slots): owns one PokeTool::PokeModel created through
        // PokeTool::PokeModelSystem, with a small state machine that survives the
        // async create/delete of the model.
        //
        //   +0x00 ~PokeSimpleModel()            (0x002f884c, empty)
        //   +0x04 ~PokeSimpleModel() deleting   (0x002f8848, operator delete only)
        //   +0x08 vfunc_2()                     (0x002f8718) finish the model
        //   +0x0c vfunc_3() -> bool             (0x002f8524) ready-to-show test
        //   +0x10 vfunc_4(s32 value)            (0x002f813c) forward a value
        //   +0x14 vfunc_5()                     (0x002f81f8) update state machine
        //
        // Layout (retail offsets, see Ghidra /app/tool/PokeSimpleModel):
        //   +0x04 PokeTool::SimpleParam      (u16 id first)
        //   +0x10 PokeTool::SetupOption
        //   +0x20 PokeTool::PokeModelSystem*
        //   +0x24 u8  render slot, +0x28 u32 render param
        //   +0x2c AppRenderingManager*, +0x30 state, +0x31 sub-state,
        //   +0x32 pending id (u16), +0x34 finish flag, +0x35 forwarded value,
        //   +0x36 animation id (0x39 = none), +0x37 loop flag, +0x38 flag,
        //   +0x39 animation frame, +0x3c/+0x40/+0x44 model fields,
        //   +0x48 PokeTool::PokeModel* (NULL while not created)
        class PokeSimpleModel
        {
        public:
            u8 m_unk04[0x2c];              // 0x04..0x2f
            u8 m_state;                    // 0x30
            u8 m_subState;                 // 0x31
            u8 m_unk32[0x2];               // 0x32 pending id, u16
            u8 m_finishFlag;               // 0x34
            u8 m_value;                    // 0x35 forwarded vfunc_4 value
            u8 m_unk36[0x12];              // 0x36..0x47
            PokeTool::PokeModel* m_pModel; // 0x48, NULL while not created

            virtual ~PokeSimpleModel();                  // +0x00
            virtual void Finish();                      // +0x08
            virtual bool IsFinished();                      // +0x0c
            virtual void SetOnDisplay(s32 value);             // +0x10
            virtual void Update();                       // +0x14
        };
    }
}

#endif // MOMIJIS_APP_TOOL_POKESIMPLEMODEL_H
