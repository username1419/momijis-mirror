// vtable slot 0x3c: store the visibility flag at +0x6c.
#include <app/ui/UIView.h>

void app::ui::UIView::SetVisible(bool visible)
{
    *(s8*)((u8*)this + 0x6c) = visible;
}
