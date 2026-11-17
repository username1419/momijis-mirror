#ifndef MOMIJIS_GFL2_NGC_NGWORDCHECKTHREAD_H
#define MOMIJIS_GFL2_NGC_NGWORDCHECKTHREAD_H

#include <nn/types.h>

// gfl2::ngc::NGWordCheckThread (RTTI 0x0062615c, vtable 0x00649060) and its
// nested thread body gfl2::ngc::NGWordCheckThread::ThreadFunc (RTTI 0x00626150,
// vtable 0x0064904c). The layouts come from the one factory that builds both
// (0x0035c660, inlined into NGWordChecker::CheckFreewordWithRegulationASync) and
// from the field stores of 0x0035c64c.
namespace gfl2
{
namespace thread
{
class Thread;
}
namespace ngc
{
class NGWordChecker;

// gfl2::ngc::NGWordCheckListener (RTTI 0x00626168): the callback the check
// thread reports to. No header survives; retail dispatches slot 0 of its vtable
// with the check result and touches nothing else, so only that slot is declared.
class NGWordCheckListener
{
public:
    virtual void vfunc_0(s32 result); // +0x00
};

class NGWordCheckThread
{
public:
    // The body the owning thread runs. Retail allocates 0x18 bytes for it and
    // hands it to gfl2::thread::Thread as the ThreadInterface.
    class ThreadFunc
    {
    public:
        virtual ~ThreadFunc();  // +0x00, lives in ThreadFunc_D0/D1
        virtual void vfunc_2(); // +0x08

    private:
        friend class NGWordCheckThread;

        // vptr at +0x0
        NGWordCheckThread* m_pOwner;      // 0x4 back-pointer to the 0xc-byte owner
        u8 m_patternList;                 // 0x8 nn::ngc::CTR::ProfanityFilterPatternList
        u8 m_pad09[0x3];
        NGWordCheckListener* m_pListener; // 0xc
        wchar_t* m_pText;                 // 0x10 the string to check
        NGWordChecker* m_pChecker;        // 0x14
    };

    typedef char __size_check_ThreadFunc[(sizeof(ThreadFunc) == 0x18) ? 1 : -1];

    // The owner's own vtable (0x00649060) holds the destructor pair and nothing
    // else; both bodies live in NGWordCheckThread_D0/D1.
    virtual ~NGWordCheckThread(); // +0x00

private:
    friend class ThreadFunc;

    // vptr at +0x0
    ThreadFunc* m_pFunc;       // 0x4
    thread::Thread* m_pThread; // 0x8
};

typedef char __size_check_NGWordCheckThread[(sizeof(NGWordCheckThread) == 0xc) ? 1 : -1];
} // namespace ngc
} // namespace gfl2

#endif // MOMIJIS_GFL2_NGC_NGWORDCHECKTHREAD_H
