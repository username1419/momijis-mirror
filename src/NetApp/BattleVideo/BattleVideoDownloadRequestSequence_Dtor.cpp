// NetApp::BattleVideo::BattleVideoDownloadRequestSequence: one C++ destructor emits the D0/D1 pair. The second vptr (base + delta)
// is written one subobject down, then handed to the teardown call.
extern "C" void func_003da410(void* p);

namespace NetApp
{
    namespace BattleVideo
    {
        class BattleVideoDownloadRequestSequence
        {
        public:
            virtual ~BattleVideoDownloadRequestSequence();
        };
    }
}

NetApp::BattleVideo::BattleVideoDownloadRequestSequence::~BattleVideoDownloadRequestSequence()
{
    void* lit = (void*)0x0064b2a4;
    *(void**)this = lit;
    *(void**)((char*)this + 24) = (void*)((char*)lit + 40);
    func_003da410((char*)this + 24);
}
