// App::TownMap::TownMapPartsDraw::Update @ file offset 0x3ff4 (408-byte span
// including its 8-byte literal pool).
//
// Runs the view update, refreshes the map manager and the sixteen pane
// entries of the current map row, then advances the world state machine when
// the selected state changes and dispatches the menu sub-state.
//
// Image symbol: _ZN3App7TownMap16TownMapPartsDraw6UpdateEv
#include <App/TownMap/TownMapPartsDraw.h>

extern "C" s32 func_00003250(App::TownMap::TownMapPartsDraw* pThis);
extern "C" void func_00003488(App::TownMap::TownMapPartsDraw* pThis);
extern "C" void func_00000510(App::TownMap::TownMapPartsDraw* pThis);
extern "C" void func_00001490(App::TownMap::TownMapPartsDraw* pThis);

namespace App
{
namespace TownMap
{
    struct PaneEntry
    {
        u16 id;   // 0x0
        u16 pad;  // 0x2
        u32 pane; // 0x4
        u32 unk;  // 0x8
    };

    struct PaneRow
    {
        PaneEntry aEntries[0x10]; // 0x0..0xbf
        u8 unkC0[0x8];            // 0xc0..0xc7
    };

    extern "C" PaneRow g_aTownMapPartsPaneRows[];
    extern "C" u16 g_aTownMapPartsWorldIds[];

    void TownMapPartsDraw::Update()
    {
        app::ui::UIView::Update();
        m_pMapManagerD8->Update();
        app::util::G2DUtil* pG2DUtil = GetG2DUtil();
        PaneRow* pRow = &g_aTownMapPartsPaneRows[m_unk90];
        for (u32 i = 0; i < 0x10; i++)
            pG2DUtil->SetPaneVisible(1, pRow->aEntries[i].pane, false);

        if (m_bUnkFe == 0 && m_bUnkF4 == 0)
        {
            s32 id = func_00003250(this);
            if (id != 0x17c)
            {
                for (u32 i = 0; i < 0x10; i++)
                {
                    if (pRow->aEntries[i].id == id)
                    {
                        pG2DUtil->SetPaneVisible(1, pRow->aEntries[i].pane, true);
                        break;
                    }
                }
            }
        }

        func_00003488(this);
        s32 state = m_stateF0;
        if (state != 5)
        {
            if (m_bUnkEc != 0)
            {
                if (m_pWorldE8->InitializeWait() == 0)
                    goto after;
                m_bUnkEc = 0;
            }
            m_pWorldE8->Terminate();
            GameSys::GameManager* pGameManager = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
            m_pWorldE8->Initialize(g_aTownMapPartsWorldIds[state], pGameManager->GetAsyncFileManager());
            m_bUnkEc = 1;
            // Retail stores the byte before loading the state constant; the
            // barrier keeps armcc from hoisting both immediates first.
            __schedule_barrier();
            m_stateF0 = 5;
        }
    after:
        if (m_state3d5 != 0)
        {
            if (m_state3d5 == 1)
                func_00001490(this);
            else if (m_state3d5 == 2)
                func_00000510(this);
        }
    }
} // namespace TownMap
} // namespace App
