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
            virtual void vfunc_0();                    // +0x0 inherited
            virtual void vfunc_1();                    // +0x4 inherited
            virtual void vfunc_2();                    // +0x8 inherited
            virtual void vfunc_3();                    // +0xc inherited
            virtual void vfunc_4();                    // +0x10 inherited
            virtual ~PokeListDraw();                   // +0x14 complete, +0x18 deleting
            virtual void vfunc_7(bool bEnabled);       // +0x1c inherited
            virtual bool vfunc_8();                    // +0x20 inherited
            virtual void vfunc_9();                    // +0x24 inherited
            virtual void vfunc_10();                   // +0x28 inherited
            virtual void vfunc_11();                   // +0x2c inherited
            virtual void vfunc_12();                   // +0x30 inherited
            virtual void vfunc_13(void* pView);        // +0x34 inherited
            virtual void vfunc_14(int* pArg);          // +0x38 inherited
            virtual void vfunc_15(bool bVisible);      // +0x3c inherited
            virtual bool vfunc_16();                   // +0x40 inherited
            virtual bool vfunc_17();                   // +0x44 inherited
            virtual void vfunc_18(int nArg);           // +0x48
            virtual void vfunc_19();                   // +0x4c inherited
            virtual void vfunc_20();                   // +0x50 inherited
            virtual void vfunc_21(void* pView);        // +0x54
            virtual int vfunc_22(int nArg);            // +0x58
            virtual void vfunc_23(void* pResponder);   // +0x5c
            virtual void vfunc_24(int nArg, int nVal); // +0x60
            virtual void vfunc_25();                   // +0x64
            virtual void vfunc_26(int nArg, void* pButtonManager);// +0x68
            virtual int vfunc_27(int nArg);            // +0x6c
            virtual void vfunc_28(int nArg, int nVal, void* pfn);// +0x70
            virtual void vfunc_29(int nArg, int nVal); // +0x74
            virtual int vfunc_30(int nArg, int nVal, void* pfn);// +0x78
            virtual int vfunc_31(int nArg, void* pButton);// +0x7c

            // secondary base vtable 0x00646024 (+0x80 offset-to-top)
            virtual void vfunc2_0(void* pArg);         // +0x0
            virtual void vfunc2_2(void* pArg);         // +0x8
            virtual void vfunc2_4(void* pArg);         // +0x10
            virtual void vfunc2_6();                   // +0x18
        };
    }
}

#endif // MOMIJIS_APP_POKELIST_POKELISTDRAW_H
