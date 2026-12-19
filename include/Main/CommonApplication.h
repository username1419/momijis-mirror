#ifndef MOMIJIS_COMMONAPPLICATION_H
#define MOMIJIS_COMMONAPPLICATION_H

#include <nn/types.h>

namespace GameSys
{
class AppInit_Unkown;
}

// Main::CommonApplication (typeinfo 0x006251b4), 0x8 bytes.
// Layout from Ghidra struct /Main/CommonApplication and vtable
// /Main/CommonApplication_vtblinner (20 bytes, 5 slots). vtable:
// _ZTVN4Main17CommonApplicationE @ 0x006473d0, the object's vtable pointer
// published at +0x8. Initialize is non-inline and is the class's key function,
// so the TU that defines it uses a private layout view instead of this header
// and emits no _ZTV (the table is the raw one at 0x006473d0).
namespace Main
{
    class CommonApplication
    {
    public:
        CommonApplication() : pAppInit(NULL) {}

        virtual s32 Initialize();              // +0x00 0x00328064
        virtual bool Update();                 // +0x04 0x00328130
        virtual int Stop();                    // +0x08 0x003280d4
        virtual void vfunc_3();                // +0x0c 0x00328188 empty
        virtual void operator_delete();        // +0x10 0x00328184 deleting destructor

        static CommonApplication* GetSetCurrentApplication(); // 0x001047dc

        GameSys::AppInit_Unkown* pAppInit; // +0x04 the 0xb4-byte AppInit block
        // the vptr is implicit at +0x00
    };

    typedef char __size_check_CommonApplication[(sizeof(CommonApplication) == 0x8) ? 1 : -1];
} // namespace Main

#endif // MOMIJIS_COMMONAPPLICATION_H
