// app::tool::TimerIconUIView: one C++ destructor emits the D0/D1 pair. The members at
// their retail offsets are destroyed after the vptr store.
extern "C" void func_002edd88(void* p);
extern "C" void func_002eec24(void* p);

namespace app
{
    namespace ui
    {
        class UIView { public: virtual ~UIView(); };
    }
}

namespace app
{
    namespace tool
    {
        class TimerIconUIView : public ::app::ui::UIView
        {
        public:
            virtual ~TimerIconUIView();
        };
    }
}

app::tool::TimerIconUIView::~TimerIconUIView()
{
    void* v = (void*)0x00646b7c;
    *(void**)this = v;
    func_002edd88(this);
    func_002eec24(this);
}
