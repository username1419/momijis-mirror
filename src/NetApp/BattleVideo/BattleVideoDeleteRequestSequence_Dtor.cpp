// NetApp::BattleVideo::BattleVideoDeleteRequestSequence: one C++ destructor emits the D0/D1 pair. The second vptr (base + delta)
// is written one subobject down, then handed to the teardown call.
extern "C" void func_003da410(void* p);

namespace NetApp
{
    namespace BattleVideo
    {
        class BattleVideoDeleteRequestSequence
        {
        public:
            virtual ~BattleVideoDeleteRequestSequence();
        };
    }
}

NetApp::BattleVideo::BattleVideoDeleteRequestSequence::~BattleVideoDeleteRequestSequence()
{
    void* lit = (void*)0x0064b1b0;
    *(void**)this = lit;
    *(void**)((char*)this + 24) = (void*)((char*)lit + 36);
    func_003da410((char*)this + 24);
}
