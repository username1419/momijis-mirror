// app::tool::GeneralLowerView::IsDrawing @ 0x004a9fac (52-byte retail span,
// 0x004a9fac..0x004a9fe0).
// Reports whether the view is drawing anything: it first asks the cursor
// controller at +0xac whether the cursor still holds layout work, and only then
// defers to the base view's IsDrawing.
//
// Image symbol: _ZNK3app4tool16GeneralLowerView8IsDrawingEv
//
// The two tests are one expression on purpose: written as two separate early
// returns armcc drops the shared `mov r0,#0` exit arm (44 bytes against retail's
// 52), because it can see that r0 already holds zero on the first failure path.
#include <app/tool/GeneralLowerView.h>

// The base slot's image symbol is non-const (_ZN3app2ui6UIView9IsDrawingEv), while
// this override is const, so the call names the pinned symbol directly.
extern "C" bool _ZN3app2ui6UIView9IsDrawingEv(const app::ui::UIView*);

bool app::tool::GeneralLowerView::IsDrawing() const
{
    bool bDrawing = m_cursor.Cleanup() != 0 && _ZN3app2ui6UIView9IsDrawingEv(this);
    return bDrawing;
}
