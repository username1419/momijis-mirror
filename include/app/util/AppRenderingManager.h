#ifndef MOMIJIS_APP_UTIL_APPRENDERINGMANAGER_H
#define MOMIJIS_APP_UTIL_APPRENDERINGMANAGER_H

#include <nn/types.h>

// app::util::AppRenderingManager (RTTI index 1130, typeinfo 0x00625008), 0x4 bytes.
// vtables: 0x00646fd4
class AppCamera;
class AsyncFileManager;
class BaseCamera;
class BaseModel;
class CharaModel;
class Config;
class Description;
class DrawEnvNode;
class DressUpModel;
class Heap;
class PokeModel;
class RaderChart;
class nijiAllocator;

namespace app
{
namespace util
{
class AppRenderingManager
{
public:
    virtual ~AppRenderingManager();              // +0x00 0x00313610 _ZN3app4util19AppRenderingManagerD1Ev
    void AddDrawEnv(u8, DrawEnvNode * param_2, u8); // 0x0030ec98
    void SyncCreate(Description * param_1, Heap * param_2, nijiAllocator * param_3, AsyncFileManager * param_4); // 0x0030ed7c
    void RemoveModel(u8, BaseModel * param_2, u8); // 0x0030f410
    void UnsetCamera(u8, u8);                    // 0x0030f4bc
    void AddPokeModel(u8, PokeModel * param_2, u8); // 0x0030f534
    void AddCharaModel(u8, CharaModel * param_2, u8); // 0x0030f6e4
    void RemoveDrawEnv(u8, DrawEnvNode * param_2, u8); // 0x0030f790
    void SetRaderChart(u8, RaderChart * param_2); // 0x0030f874
    void AddDressUpModel(u8, DressUpModel * param_2, u8); // 0x0030f8e8
    void RemovePokeModel(u8, PokeModel * param_2, u8); // 0x0030fa20
    void SetEffectCamera(u8, BaseCamera * param_2, u8); // 0x0030fbb0
    void UnsetRaderChart(u8);                    // 0x0030fc34
    void RemoveCharaModel(u8, CharaModel * param_2, u8); // 0x0030fc90
    void StartAsyncCreate(Description * param_1, Heap * param_2, nijiAllocator * param_3, AsyncFileManager * param_4); // 0x0030fdc4
    void UnsetEffectCamera(u8, u8);              // 0x003101a0
    void RemoveDressUpModel(u8, DressUpModel * param_2, u8); // 0x00310214
    void SetEffectAppCamera(u8, AppCamera * param_2, u8); // 0x0031034c
    void CreateDefaultCamera(Heap * param_1, void * param_2, void * param_3, u8); // 0x003104ac
    void CreateDefaultDrawEnv(Heap * param_1, u8, u8); // 0x00310ae4
    void UnsetEffectAppCamera(u8, u8);           // 0x00310e74
    void SetEffectRenderPathConfig(u8, Config * param_2, u8); // 0x00310f48
    void UnsetEffectRenderPathConfig(u8, u8);    // 0x0031166c
    void Draw(u8);                               // 0x003124cc
    void Update(void);                           // 0x003130d8
    void PreDraw(void);                          // 0x003132cc
    void AddModel(u8, BaseModel * param_2, u8, u8); // 0x003132e4
    void SetCamera(u8, BaseCamera * param_2, u8); // 0x003133fc
    void CanDestroy(void);                       // 0x004aa6fc
    void IsCreated(void);                        // 0x004aa714

private:
    // vptr at +0x0
};

typedef char __size_check_AppRenderingManager[(sizeof(AppRenderingManager) == 0x4) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_UTIL_APPRENDERINGMANAGER_H
