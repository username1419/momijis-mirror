#ifndef MOMIJIS_NETAPPLIB_BATTLEVIDEOPLAYER_VIDEODATAMANAGER_H
#define MOMIJIS_NETAPPLIB_BATTLEVIDEOPLAYER_VIDEODATAMANAGER_H

#include <nn/types.h>

// NetAppLib::BattleVideoPlayer::VideoDataManager (RTTI index 2059, typeinfo 0x00627ed8), 0x4 bytes.
// Base chain: NetApp::BattleVideo::BattleVideoResponseListener
// vtables: 0x0064ddd4
// Ghidra struct extent 0x1, alignment 4.
class MsgData;
class VIDEO_DATA;
class WordSet;

namespace NetAppLib
{
namespace BattleVideoPlayer
{
class VideoDataManager
{
public:
    virtual void vfunc_0(void);                  // +0x00 0x00472ebc _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_0Ev
    virtual void vfunc_1(void);                  // +0x04 0x00471700 _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_1Ev
    virtual void vfunc_2(void);                  // +0x08 0x004717d4 _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_2Ev
    virtual void vfunc_3(void);                  // +0x0c 0x00472770 _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_3Ev
    virtual void vfunc_4(void);                  // +0x10 0x00471868 _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_4Ev
    virtual void vfunc_5(void);                  // +0x14 0x00471830 _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_5Ev
    virtual void vfunc_6(void);                  // +0x18 0x0047218c _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_6Ev
    virtual void vfunc_7(void);                  // +0x1c 0x00472684 _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_7Ev
    virtual void vfunc_8(void);                  // +0x20 0x0047284c _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_8Ev
    virtual void vfunc_9(void);                  // +0x24 0x00472884 _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager7vfunc_9Ev
    virtual void vfunc_10(void);                 // +0x28 0x004734f0 _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager8vfunc_10Ev
    virtual void vfunc_11(void);                 // +0x2c 0x004734e0 _ZN9NetAppLib15BattleVideoPlayer16VideoDataManager8vfunc_11Ev
    void InitOnline(void);                       // 0x00470fec
    void LoadOnline(void);                       // 0x00471088
    void WaitUpload(void);                       // 0x00471098
    void GetListData(u32 param_1);               // 0x004711ec
    void StartUpload(VIDEO_DATA * param_1);      // 0x00471234
    void GetDataDelFlg(u32 param_1);             // 0x0047129c
    void InitVideoData(void);                    // 0x004712f0
    void LoadVideoData(void);                    // 0x00471378
    void SetDataDelFlg(u32 param_1, bool param_2); // 0x0047171c
    void ClearDataDelFlg(void);                  // 0x0047175c
    void UpdateTitleName(MsgData * param_1, WordSet * param_2); // 0x00471884
    void InitSerialNoData(void);                 // 0x0047190c
    void LoadSerialNoData(u64 param_1, MsgData * param_2, WordSet * param_3); // 0x00471954
    void WaitUploadCancel(void);                 // 0x00471be8
    void StartUploadCancel(VIDEO_DATA * param_1); // 0x00472244
    void GetDataDelFlgCount(void);               // 0x0047262c
    void GetVideoDataListIdx(VIDEO_DATA * param_1); // 0x004726ac
    void StartDeleteVideoData(void);             // 0x004727a0
    void StartSendPlayComplete(VIDEO_DATA * param_1); // 0x004728bc
    void UpdateDeleteVideoData(void);            // 0x00472920
    void UpdateSendPlayComplate(void);           // 0x00472b8c
    void StartIncPlayCountVideoData(VIDEO_DATA * param_1); // 0x00472c18
    void UpdateIncPlayCountVideoData(void);      // 0x00472c7c

private:
    // vptr at +0x0
};

typedef char __size_check_VideoDataManager[(sizeof(VideoDataManager) == 0x4) ? 1 : -1];
}
}

#endif // MOMIJIS_NETAPPLIB_BATTLEVIDEOPLAYER_VIDEODATAMANAGER_H
