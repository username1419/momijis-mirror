// gfl2::ngc::NGWordCheckThread::ThreadFunc::vfunc_2 @ 0x0035c5f0 (76-byte retail span,
// 0x0035c5f0..0x0035c63c).
// The thread body of an asynchronous profanity check: if a checker has been
// bound it runs the check on the stored string and hands the result code to the
// listener, then asks the owning thread object to kill itself. Runs on the
// check thread, once per check request.
//
// Image symbol: _ZN4gfl23ngc17NGWordCheckThread10ThreadFunc7vfunc_2Ev
#include <gfl2/ngc/NGWordCheckThread.h>

// Checks one string against the profanity filter and returns the result code
// (0 clean, 1-3 the kind of hit); 0x0035c1e4, still an asm stub.
extern "C" s32 func_0035c1e4(gfl2::ngc::NGWordChecker* pChecker, u8 patternList, wchar_t* pText);
// gfl2::thread::Thread::Kill, 0x00367acc.
extern "C" void func_00367acc(void* pThread);

void gfl2::ngc::NGWordCheckThread::ThreadFunc::vfunc_2()
{
    if (m_pChecker != NULL)
    {
        s32 result = func_0035c1e4(m_pChecker, m_patternList, m_pText);
        if (m_pListener != NULL)
        {
            m_pListener->vfunc_0(result);
        }
    }
    func_00367acc(m_pOwner->m_pThread);
}
