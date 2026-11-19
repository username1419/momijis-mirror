// gfl2::thread::EventAdapter3ds: one C++ destructor emits the D0/D1 pair. The body only
// re-installs the class vptr (0x00649578).
namespace gfl2 { namespace thread { class EventAdapter3ds { public: virtual ~EventAdapter3ds(); }; } }

gfl2::thread::EventAdapter3ds::~EventAdapter3ds()
{
    *(void**)this = (void*)0x00649578;
}
