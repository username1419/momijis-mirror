#ifndef MOMIJIS_JOBEXECUTEDELAYEDRMC_H
#define MOMIJIS_JOBEXECUTEDELAYEDRMC_H

#include <nn/types.h>

// Delayed nex (RMC) job: derives from nn::nex::Job (base typeinfo 0x00623c88,
// base vtable 0x00643b10) and only overrides the pure virtual slot 3; slots 2
// and 4..11 are nn::nex::Job's own implementations and are not redeclared here.
// Own vtable 0x0063d894 (typeinfo 0x0062173c).
class JobExecuteDelayedRMC
{
    u8 m_reserved[0x38];   // 0x4..0x3b, nn::nex::Job state (base is 0x3c bytes)
    void* m_pJobObject;    // 0x3c, deleted through its virtual destructor
    void* m_pJobBuffer;    // 0x40, deleted through its virtual destructor

public:
    virtual ~JobExecuteDelayedRMC();
    virtual void Execute();   // slot 2 (inherited from nn::nex::Job)
    virtual void DoProcess(); // slot 3, pure virtual in nn::nex::Job
};

#endif // MOMIJIS_JOBEXECUTEDELAYEDRMC_H
