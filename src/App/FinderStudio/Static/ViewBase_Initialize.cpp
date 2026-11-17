// App::FinderStudio::Static::ViewBase::Initialize @ 0x002cc560 (4-byte retail
// span, 0x002cc560..0x002cc564).
// Vtable slot 0x54: the default "nothing to initialize" hook. It returns its
// first argument, and callers pass `this`, so the override hands the view back
// unchanged and the view keeps the argument as its result object.
//
// Image symbol: _ZN3App12FinderStudio6Static8ViewBase10InitializeEPvS3_S3_
#include <App/FinderStudio/Static/ViewBase.h>

void* App::FinderStudio::Static::ViewBase::Initialize(void* pArg, void* pMsgData, void* pWordSet)
{
    return this;
}
