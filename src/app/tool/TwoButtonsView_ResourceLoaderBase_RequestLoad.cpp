// app::tool::TwoButtonsView::ResourceLoaderBase vtable slot 2: always "not
// ready".  DefaultResourceLoader overrides this slot with its request setter.
//
// Retail span 0x002f7778..0x002f7780 (8 bytes).
// Image symbol: _ZN3app4tool14TwoButtonsView18ResourceLoaderBase11RequestLoadEjj
#include <app/tool/TwoButtonsView.h>

bool app::tool::TwoButtonsView::ResourceLoaderBase::RequestLoad(u32, u32)
{
    return false;
}
