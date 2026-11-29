#ifndef MOMIJIS_APP_POKELIST_POKELISTFRAME_H
#define MOMIJIS_APP_POKELIST_POKELISTFRAME_H

// App::PokeList::PokeListFrame (typeinfo 0x00624c54, vtable 0x00646044,
// secondary vtable 0x00646098 at +0x18).
//
// Derives from App::PokeList::PokeListBaseFrame (typeinfo 0x00624c98, 18
// primary slots) - the slots at +0x8..+0x18 and +0x38..+0x44 are that base's
// implementations and are shared with the other *Frame classes, so they are
// not ported here.  The slots ported here are the destructor pair at
// +0x0/+0x4 and +0x1c..+0x34.
namespace App
{
    namespace PokeList
    {
        class PokeListFrame
        {
        public:
            virtual ~PokeListFrame();                  // +0x0 complete, +0x4 deleting
            virtual void InitFunc();                    // +0x8 inherited
            virtual void UpdateFunc();                    // +0xc inherited
            virtual void DrawFunc();                    // +0x10 inherited
            virtual void EndFunc();                    // +0x14 inherited
            virtual void VFunc6();                    // +0x18 inherited
            virtual void IsFinished();                    // +0x1c
            virtual void CreateDraws(void* pArg);          // +0x20
            virtual int ExitFrame(int nArg);             // +0x24
            virtual void UpdateDraws();                   // +0x28
            virtual void DrawDraws(int nArg);           // +0x2c
            virtual void NotifyDrawClosed(int nArg);           // +0x30
            virtual void NotifyCursorPaneChanged();                   // +0x34
            virtual void VFunc14(int* pArg);          // +0x38 inherited
            virtual void VFunc15(int nArg, int nVal); // +0x3c inherited
            virtual void VFunc16(int nArg, int nVal); // +0x40 inherited
            virtual void VFunc17(int nArg);           // +0x44 inherited

            // secondary base vtable 0x00646098 (+0x18 offset-to-top)
            virtual void vfunc2_0();                   // +0x0
            virtual void vfunc2_1(int nArg);           // +0x4
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKELISTFRAME_H
