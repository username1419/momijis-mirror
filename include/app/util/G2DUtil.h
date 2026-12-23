#ifndef MOMIJIS_APP_UTIL_G2DUTIL_H
#define MOMIJIS_APP_UTIL_G2DUTIL_H

#include <nn/types.h>

#include <gfl2/str/MsgData.h>
#include <gfl2/gfx/CtrDisplayNo.h>

// The word set the 2D layer draws words from; no header in this tree defines it.
namespace print
{
    class WordSet;
}

// app::util::G2DUtil (vtable 0x00647134), the 2D layer every app::ui view draws
// through: it owns the message data, the word set, the two temporary string
// buffers and the layout work list.
//
// Only the members the accessors reach are named; nothing proves the rest. The
// deleting destructor (0x0031926c) frees the two objects at +0x2c and +0x30, which
// is the same pair GetTempStrBuf indexes.
namespace app
{
namespace util
{
    class AppRenderingManager;

    class G2DUtil
    {
    public:
        // One entry of the layout work list at +0x14, 8 bytes each.
        struct LayoutWork
        {
            void* pLayout;  // 0x00, GetLayoutWork returns it
            u8 m_unk04;     // 0x04
            u8 bDrawEnable; // 0x05, SetLayoutDrawEnable
            u8 m_unk06[2];  // 0x06
        };

        gfl2::str::MsgData* GetMsgData();
        print::WordSet* GetWordSet();
        void* GetTempStrBuf(u32 index);
        void SetMessageData(gfl2::str::MsgData* pMsgData, print::WordSet* pWordSet);
        void* GetAppLytAccessor();
        void SetLayoutDrawEnable(u32 index, bool bEnable);
        void* GetMsgWin();
        void* GetLayoutWork(u32 index) const;
        void AddDrawableLytWkForOneFrame(AppRenderingManager* pManager, gfl2::gfx::CtrDisplayNo display,
                                         u32 layoutWkId, u8 flag, u32 arg);

    private:
        void* m_pVtable;           // 0x00, the class's vtable (no virtual is declared here)
        u8 m_unk04[0x10];          // 0x04..0x13
        LayoutWork* m_pLayoutWork; // 0x14
        u8 m_unk18[0x8];           // 0x18..0x1f
        gfl2::str::MsgData* m_pMsgData; // 0x20
        u8 m_unk24[4];                  // 0x24
        print::WordSet* m_pWordSet;     // 0x28
        void* m_aTempStrBuf[2];    // 0x2c gfl2::str::StrBuf*, both freed by the destructor
        void* m_pMsgWin;           // 0x34 app::tool::MsgWin*
        u8 m_unk38[4];             // 0x38
        void* m_pAppLytAccessor;   // 0x3c app::util::AppLytAccessor*
        u8 m_bUnk40;               // 0x40, SetMessageData clears it
    };
} // namespace util
} // namespace app

#endif // MOMIJIS_APP_UTIL_G2DUTIL_H
