// App::TrainerPass::PlayData::~PlayData(): one C++ destructor emits the D0/D1 pair.
// The leading virtual keeps the destructor off the key-function path (no _ZTV).
namespace App { namespace TrainerPass { class PlayData
{
public:
    virtual void vfunc_0();
    virtual ~PlayData();
}; } }

App::TrainerPass::PlayData::~PlayData()
{
}
