#ifndef MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATA_H
#define MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATA_H

#include <nn/types.h>

// NetAppLib::JoinFesta::JoinFestaPersonalData (vtable 0x0064e524). Per-friend
// Festival Plaza record; a plain polymorphic value type.
//   +0x00 vfunc_0  0x00484f30  destructor
//   +0x04 vfunc_1  0x00484f0c  deleting destructor
namespace NetAppLib
{
    namespace JoinFesta
    {
        // The two enumerated parameter types retail's symbols name. No header in
        // this tree defines either enum and no ported body reads a value.
        namespace JoinFestaDefine
        {
            enum E_JOIN_FESTA_RELATION
            {
                JOIN_FESTA_RELATION_NONE = 0
            };
        }

        namespace JoinFestaAttractionDefine
        {
            enum AppearanceState
            {
                APPEARANCE_STATE_NONE = 0
            };
        }

        class JoinFestaPersonalData
        {
        public:
            virtual ~JoinFestaPersonalData();  // +0x0/+0x4

            JoinFestaPersonalData();           // 0x00484ea0
            void Reset();                      // 0x00484b28

            void SetRelation(JoinFestaDefine::E_JOIN_FESTA_RELATION relation); // 0x00481af0
            void SetNewPhotoOff();                                    // 0x00482518
            void ResetPersonalEvent();                                // 0x00483704
            void SetScriptListSelected(bool selected);                // 0x004839dc
            void SetLastP2PPersonalEvent();                           // 0x00483db8
            void SetAttractionAppearanceState(JoinFestaAttractionDefine::AppearanceState state); // 0x004844ec
            void UnLock();                                            // 0x00484c3c
            u8 GetRelation() const;                                  // 0x004c7584
            u32 IsRelatonMe() const;                                  // 0x004c760c
            u8 GetCommRoute() const;                                  // 0x004c7620
            u32 IsRelatonVip() const;                                 // 0x004c7628
            u8 GetLanguageId() const;                                 // 0x004c763c
            u32 GetUpdateDate() const;                                // 0x004c7904
            u8 GetPresetNpcId() const;                                // 0x004c7914
            u32 IsPresetNpcData() const;                              // 0x004c7934
            u32 IsOpenAttraction() const;                             // 0x004c7a90
            u32 GetPacketDataSize() const;                            // 0x004c7b6c
            u8 GetRequestCommand() const;                             // 0x004c7b74
            u32 IsAttractionDummyData() const;                        // 0x004c7e9c
            u32 IsPersonalEventEnable() const;                        // 0x004c7eac
            const void* GetPacketBattleRecieve() const;               // 0x004c7ebc
            u8 GetAttractionAppearanceState() const;                  // 0x004c82f4
            u32 IsDressUpParamRomVersionNiji() const;                 // 0x004c82fc
            u8 GetAttractionPersonalEventFake() const;                // 0x004c830c
            u32 IsAttractionPersonalEventEnable() const;              // 0x004c8380
            u32 GetSex() const;                                       // 0x004c83a0
            u32 IsOnline() const;                                     // 0x004c83fc

        private:
            u8 m_unk04[0x5];                  // 0x04..0x08
            u8 m_requestCommand;              // 0x09, GetRequestCommand, IsOpenAttraction
            u8 m_unk0a[0x20];                 // 0x0a..0x29
            u16 m_sex;                        // 0x2a, GetSex (three bits)
            u8 m_unk2c[0x2c];                 // 0x2c..0x57
            u32 m_dressUpFlags;               // 0x58, IsDressUpParamRomVersionNiji tests bit 30
            u8 m_unk5c[0x16];                 // 0x5c..0x71
            u8 m_languageId;                  // 0x72, GetLanguageId
            u8 m_unk73[0x185];                // 0x73..0x1f7
            u32 m_updateDate;                 // 0x1f8, GetUpdateDate
            u8 m_unk1fc[4];                   // 0x1fc..0x1ff
            u8 m_personalEvent;               // 0x200, Reset/SetLastP2PPersonalEvent, IsPersonalEventEnable
            u8 m_unk201;                      // 0x201, ResetPersonalEvent
            u8 m_commRoute;                   // 0x202, GetCommRoute
            u8 m_scriptListSelected;          // 0x203, SetScriptListSelected
            u8 m_unk204[3];                   // 0x204..0x206
            u8 m_newPhotoFlags;               // 0x207, SetNewPhotoOff clears bit 1
            u8 m_aPacketData[0x31];           // 0x208..0x238, GetPacketBattleRecieve
            u8 m_relation;                    // 0x239, Get/SetRelation, IsRelatonMe/Vip
            u8 m_unk23a;                      // 0x23a, UnLock
            u8 m_isOnline;                    // 0x23b, IsOnline
            u8 m_unk23c;                      // 0x23c
            u8 m_attractionAppearanceState;   // 0x23d, Get/SetAttractionAppearanceState
            u8 m_isAttractionDummyData;       // 0x23e, IsAttractionDummyData
            u8 m_isAttractionPersonalEventFake; // 0x23f, GetAttractionPersonalEventFake, IsAttractionPersonalEventEnable
            u8 m_unk240[4];                   // 0x240..0x243
            u8 m_isPresetNpcData;             // 0x244, IsPresetNpcData
            u8 m_presetNpcId;                 // 0x245, GetPresetNpcId
        };
    }
}

#endif // MOMIJIS_NETAPPLIB_JOINFESTA_JOINFESTAPERSONALDATA_H
