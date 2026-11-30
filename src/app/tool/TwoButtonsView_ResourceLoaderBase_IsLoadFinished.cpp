// app::tool::TwoButtonsView::ResourceLoaderBase vtable slot 3: always "not
// finished".  DefaultResourceLoader overrides this slot with its state machine.
//
// Retail span 0x002f7770..0x002f7778 (8 bytes).
// Image symbol: _ZN3app4tool14TwoButtonsView18ResourceLoaderBase14IsLoadFinishedEv
#include <app/tool/TwoButtonsView.h>

bool app::tool::TwoButtonsView::ResourceLoaderBase::IsLoadFinished()
{
    return false;
}
