#ifndef MOMIJIS_COMMONAPPLICATION_H
#define MOMIJIS_COMMONAPPLICATION_H

#include <nn/types.h>
#include <GameSys/GameManager.h>

// Main::CommonApplication (typeinfo 0x006251b4), 0x8 bytes.
// vtable: _ZTVN4Main17CommonApplicationE @ 0x006473d0, vptr published at +0x8.
namespace Main
{
    class CommonApplication
    {
        // { vptr; GameSys::GameManager* gameManager; }

    public:
        CommonApplication() : gameManager(NULL) {}

        virtual int Initialize();                  // +0x00 0x00328064 (returns 1)
        virtual bool updateApp();                // +0x04 0x00328130
        virtual int Stop();                      // +0x08 0x003280d4
        virtual void vfunc_3();                  // +0x0c 0x00328188 empty
        virtual void vfunc_4();                  // +0x10 0x00328184 deleting destructor (operator_delete)

        static CommonApplication* GetSetCurrentApplication(); // 0x001047dc

        GameSys::GameManager* gameManager; // +0x04
    };

    typedef char __size_check_CommonApplication[(sizeof(CommonApplication) == 0x8) ? 1 : -1];
} // namespace Main

#endif // MOMIJIS_COMMONAPPLICATION_H
