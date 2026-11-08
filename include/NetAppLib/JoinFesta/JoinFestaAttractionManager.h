#ifndef MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAATTRACTIONMANAGER_H
#define MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAATTRACTIONMANAGER_H

#include <nn/types.h>

// NetAppLib::JoinFesta::JoinFestaAttractionManager (vtable 0x0064e5b8).
// Festival Plaza attraction state (the current attraction at +0x10, the
// per-attraction buffer at +0x38).
//   +0x00 vfunc_0  0x00486594  open an attraction (asks the packet manager)
//   +0x04 vfunc_1  0x0048c644  close it
//   +0x08 vfunc_2  0x0048c7ac  open an attraction
//   +0x0c vfunc_3  0x0048c658  close it
//   +0x10 vfunc_4  0x0048c684  run the attraction
//   +0x14 vfunc_5  0x0048da58  destructor
//   +0x18 vfunc_6  0x0048d9cc  deleting destructor
//   +0x1c vfunc_7  0x0048cf70  empty body
//   +0x20 vfunc_8  0x0048d4f4  tail call to 0x0048cf74
namespace NetAppLib
{
    namespace JoinFesta
    {
        class JoinFestaAttractionManager
        {
        public:
            virtual void vfunc_0();   // +0x0
            virtual void vfunc_1();   // +0x4
            virtual void vfunc_2();   // +0x8
            virtual void vfunc_3();   // +0xc
            virtual void vfunc_4();   // +0x10
            virtual ~JoinFestaAttractionManager();  // +0x14/+0x18
            virtual void vfunc_7();   // +0x1c
            virtual void vfunc_8();   // +0x20

            u8 m_unk04[0x4];          // 0x04
            u8 bAttractionState;      // 0x08  vfunc_1/vfunc_3 (close): 2
            u8 bCloseFlag;            // 0x09  vfunc_1/vfunc_3 (close): 1
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAATTRACTIONMANAGER_H
