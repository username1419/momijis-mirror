// Field::TextureResourceNodeGetter destructor pair @ file offsets 0xfa8 (D1)
// and 0xfa4 (D0). Empty complete destructor; deleting destructor tail-calls
// operator delete.
//
// Image symbols: _ZN5Field25TextureResourceNodeGetterD1Ev / D0Ev
#include <Field/TextureResourceNodeGetter.h>

namespace Field
{
TextureResourceNodeGetter::~TextureResourceNodeGetter() {}
} // namespace Field
