// NetApp::BattleVideo::SendPlayCompleteRequestSequence: one C++ destructor emits the D0/D1 pair. The second vptr (base + delta)
// is written one subobject down, then handed to the teardown call.
extern "C" void func_003da410(void* p);

namespace NetApp
{
    namespace BattleVideo
    {
        class SendPlayCompleteRequestSequence
        {
        public:
            virtual ~SendPlayCompleteRequestSequence();
        };
    }
}

NetApp::BattleVideo::SendPlayCompleteRequestSequence::~SendPlayCompleteRequestSequence()
{
    void* lit = (void*)0x0064b14c;
    *(void**)this = lit;
    *(void**)((char*)this + 24) = (void*)((char*)lit + 36);
    func_003da410((char*)this + 24);
}
