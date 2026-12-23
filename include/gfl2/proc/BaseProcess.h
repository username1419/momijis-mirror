#ifndef MOMIJIS_GFL2_PROC_BASEPROCESS_H
#define MOMIJIS_GFL2_PROC_BASEPROCESS_H

#include <nn/types.h>

// gfl2::proc::BaseProcess (RTTI typeinfo 0x00626298, vtable 0x006492fc), 0x18 bytes.
namespace gfl2
{
namespace proc
{
    class BaseProcess
    {
    public:
        virtual ~BaseProcess();         // +0x00 0x00362e50 _ZN4gfl24proc11BaseProcessD1Ev
        virtual void vfunc_2() = 0;     // +0x08 __cxa_pure_virtual
        virtual void vfunc_3() = 0;     // +0x0c __cxa_pure_virtual
        virtual void PreDrawFunc(void); // +0x10 0x00362da0 _ZN4gfl24proc11BaseProcess7PreDrawFuncEv
        virtual void DrawFunc(void);    // +0x14 0x00362e14 _ZN4gfl24proc11BaseProcess8DrawFuncEv
        virtual void vfunc_6() = 0;     // +0x18 __cxa_pure_virtual

    private:
        u8 m_unk04[0x10]; // 0x04..0x13
        void* m_pData;    // 0x14
    };

    typedef char __size_check_BaseProcess[(sizeof(BaseProcess) == 0x18) ? 1 : -1];
} // namespace proc
} // namespace gfl2

#endif // MOMIJIS_GFL2_PROC_BASEPROCESS_H
