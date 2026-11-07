// nw::lyt::Picture::vfunc_9 -- slot 0x24. True when the PictureData pointer at
// +0xa4 is set.
#include <nw/lyt/Picture.h>
bool nw::lyt::Picture::vfunc_9()
{
    return pPictureData != 0;
}
