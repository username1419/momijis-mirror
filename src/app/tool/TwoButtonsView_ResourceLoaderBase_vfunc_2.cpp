// app::tool::TwoButtonsView::ResourceLoaderBase vtable slot 2: always "not
// ready".  DefaultResourceLoader overrides this slot with its request setter.
//
// Retail span 0x002f7778..0x002f7780 (8 bytes).
#include <app/tool/TwoButtonsView.h>

bool app::tool::TwoButtonsView::ResourceLoaderBase::vfunc_2(u32 fileId, u32 dst)
{
    return false;
}
