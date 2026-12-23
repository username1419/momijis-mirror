#ifndef MOMIJIS_ROMFS_RADERCHART_RADERCHART_H
#define MOMIJIS_ROMFS_RADERCHART_RADERCHART_H

#include <nn/types.h>

#include <app/util/FileAccessor.h>
#include <gfl2/debug/Debug.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/thread/ThreadStatic.h>

#include <RaderChart/RaderChartBase.h>

namespace poke_3d
{
namespace model
{
    class BaseModel
    {
    public:
        virtual ~BaseModel();   // slots 0/1
        virtual void vfunc_2(); // slot 2
        virtual bool vfunc_3(); // slot 3
        void SetMaterialColorConstant(s32 nIndex0, s32 nIndex1, const gfl2::math::Vector4& color);
    };
} // namespace model
} // namespace poke_3d

namespace app
{
namespace tool
{
    class RaderChartObject
    {
    public:
        virtual ~RaderChartObject();
    };

    class RaderChart
    {
    public:
        virtual void vptrAnchor();
        virtual ~RaderChart();
        virtual void SetScale(f32 fScale0, f32 fScale1);
        virtual void SetMaterialColors(const gfl2::math::Vector4& color0, const gfl2::math::Vector4& color1);
        virtual void SetParameter(u32 nRow, u32 nCol, f32 fValue);
        virtual f32 EvaluateScale(const f32* pTable, u32 nRow, u32 nIndex);

    protected:
        u8 m_nState04;              // 0x04
        u8 m_pad05[3];              // 0x05..0x07
        s32 m_field08;              // 0x08
        s32 m_field0c;              // 0x0c
        void* m_pHeap10;            // 0x10
        RaderChartObject* m_pObj14; // 0x14
        poke_3d::model::BaseModel* m_pModel18;      // 0x18
        u8 m_pad1c[0x8];            // 0x1c..0x23
        f32 m_fScale24;             // 0x24
        f32 m_fScale28;             // 0x28
        f32 m_aParams2c[2][6];      // 0x2c..0x5b
        s32 m_nMaterial5c;          // 0x5c
        s32 m_nMaterial60;          // 0x60
        u8 m_bFlag64;               // 0x64
    };

    class StatusRaderChart : public RaderChart
    {
    public:
        virtual void vptrAnchor();
        virtual ~StatusRaderChart();
        virtual void SetScale(f32 fScale0, f32 fScale1);
        virtual void SetMaterialColors(const gfl2::math::Vector4& color0, const gfl2::math::Vector4& color1);
        virtual void SetParameter(u32 nRow, u32 nCol, f32 fValue);
        virtual f32 EvaluateScale(const f32* pTable, u32 nRow, u32 nIndex);
    };

    class RaderChartRenderPath : public gfl2::renderingengine::renderer::RenderingPipeLine::SceneRenderPath
    {
    public:
        virtual void vptrAnchor();
        virtual ~RaderChartRenderPath();
        virtual void Execute(const DrawContext& context);
        virtual void* DrawableNodeOverride();
        virtual void ClearRenderTargetOverride(const gfl2::gfx::Surface* pColor,
                                               const gfl2::gfx::Surface* pDepth);
        virtual void* GetCamera();

    private:
        u8 m_container[0x2c]; // 0x38..0x63
        u8 m_unk64[0x70]; // 0x64..0xd3
        u8 m_bFlagD4;     // 0xd4
        u8 m_padD5[3];    // 0xd5..0xd7
        u32 m_unkD8;      // 0xd8
    };
} // namespace tool
} // namespace app


extern "C" void func_00001348(app::tool::RaderChart* pThis);


#endif // MOMIJIS_ROMFS_RADERCHART_RADERCHART_H
