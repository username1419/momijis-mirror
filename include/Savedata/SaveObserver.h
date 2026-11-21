#ifndef MOMIJIS_SAVEDATA_SAVE_OBSERVER_H
#define MOMIJIS_SAVEDATA_SAVE_OBSERVER_H

#include <nn/types.h>

// The object Savedata::CTRSaveLoadControl holds at +0x20 and arms, seen only
// through the slots its save-control requests call. Savedata::CTRSaveLoadControl
// vfunc_8 (+0x20) stores the caller's pointer there and calls +0x1c and +0x24;
// no header declares the real class yet, so this view names the slots and leaves
// every other entry as the placeholder it is.
namespace Savedata
{
namespace detail
{
    class SaveObserver
    {
    public:
        virtual void vfunc_0(); // +0x00
        virtual void vfunc_1(); // +0x04
        virtual void vfunc_2(); // +0x08
        virtual void vfunc_3(); // +0x0c
        virtual void vfunc_4(); // +0x10
        virtual void vfunc_5(); // +0x14
        virtual void vfunc_6(); // +0x18
        virtual void vfunc_7(); // +0x1c, called by vfunc_8
        virtual void vfunc_8(); // +0x20
        virtual void vfunc_9(); // +0x24, called by vfunc_8
    };
} // namespace detail
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_SAVE_OBSERVER_H
