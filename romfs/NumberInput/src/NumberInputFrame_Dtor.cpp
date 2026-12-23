// App::NumberInput::NumberInputFrame destructor pair @ code offsets 0x1830 and
// 0x1810 (file 0x19b0 and 0x1990).
//
// Installs the class vtable and destroys the embedded app::util::Heap at +0x80;
// the deleting destructor then calls operator delete. One C++ destructor emits
// the D1/D0 pair byte-identically. The vptr literal is an internal relocation
// site, so the loader patches it and the file keeps the word zero.
//
// Image symbols: _ZN3App11NumberInput16NumberInputFrameD1Ev (slot 0)
//                _ZN3App11NumberInput16NumberInputFrameD0Ev (slot 1)
#include <App/NumberInput.h>

namespace App
{
namespace NumberInput
{
    NumberInputFrame::~NumberInputFrame() {}
} // namespace NumberInput
} // namespace App
