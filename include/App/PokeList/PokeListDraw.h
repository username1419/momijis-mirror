#ifndef MOMIJIS_APP_POKELIST_POKELISTDRAW_H
#define MOMIJIS_APP_POKELIST_POKELISTDRAW_H

// App::PokeList::PokeListDraw (typeinfo 0x00624c48, vtable 0x00645f98,
// secondary vtable 0x00646024 at +0x80).
//
// Derives from App::PokeList::PokeListBaseDraw (typeinfo 0x00624c6c, 28
// primary slots).  The slots at +0x0..+0x10, +0x1c..+0x30, +0x3c..+0x50 and
// +0x34/+0x38 are that base's implementations (the latter two are shared with
// every PokeList*Draw), so they are not ported here.  Ported slots:
// +0x14/+0x18 (destructor pair), +0x48, +0x54..+0x7c and the secondary
// table's +0x0, +0x8, +0x10, +0x18.
namespace App
{
    namespace PokeList
    {
        class PokeListDraw
        {
        public:
            virtual void CallbackFuncOnButtonSelected();                    // +0x0 inherited
            virtual void CallbackFuncOnButtonLongPressed();                    // +0x4 inherited
            virtual void CallbackFuncOnButtonReleased();                    // +0x8 inherited
            virtual void CallbackFuncOnButtonSelectedBeforeAnime();                    // +0xc inherited
            virtual void CallBackFuncOnButtonTouchTrigger();                    // +0x10 inherited
            virtual ~PokeListDraw();                   // +0x14 complete, +0x18 deleting
            virtual void OnSetInputEnabled(bool bEnabled);       // +0x1c inherited
            virtual bool IsButtonAnimation();                    // +0x20 inherited
            virtual void OnAddChild();                    // +0x24 inherited
            virtual void OnAddedToSuperView();                   // +0x28 inherited
            virtual void OnRemoveChild();                   // +0x2c inherited
            virtual void OnRemovedFromSuperView();                   // +0x30 inherited
            virtual void Update(void* pView);        // +0x34 inherited
            virtual void Draw(int* pArg);          // +0x38 inherited
            virtual void SetVisible(bool bVisible);      // +0x3c inherited
            virtual bool IsVisible();                   // +0x40 inherited
            virtual bool IsDrawing();                   // +0x44 inherited
            virtual void CreateNumFont(int nArg);           // +0x48
            virtual void Initalize2D();                   // +0x4c inherited
            virtual void DoInputAction();                   // +0x50 inherited
            virtual void SetPaneMessages(void* pView);        // +0x54
            virtual int EndFunc(int nArg);            // +0x58
            virtual void UpdateState(void* pResponder);   // +0x5c
            virtual void DrawList(int nArg, int nVal); // +0x60
            virtual void CreateDraws();                   // +0x64
            virtual void SetupButtons(int nArg, void* pButtonManager);// +0x68
            virtual int CreateSubDraws(int nArg);            // +0x6c
            virtual void OnCursorPaneChanged(int nArg, int nVal, void* pfn);// +0x70
            virtual void ResetInputConsumed(int nArg, int nVal); // +0x74
            virtual int TryDispatchPaneAction(int nArg, int nVal, void* pfn);// +0x78
            virtual int OnButtonTrigger(int nArg, void* pButton);// +0x7c

            // secondary base vtable 0x00646024 (+0x80 offset-to-top)
            virtual void vfunc2_0(void* pArg);         // +0x0
            virtual void vfunc2_2(void* pArg);         // +0x8
            virtual void vfunc2_4(void* pArg);         // +0x10
            virtual void vfunc2_6();                   // +0x18
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKELISTDRAW_H
