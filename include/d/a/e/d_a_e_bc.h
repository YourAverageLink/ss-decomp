#ifndef D_A_E_BC_H
#define D_A_E_BC_H

#include "d/a/e/d_a_en_base.h"
#include "m/m3d/m_anmtexpat.h"
#include "s/s_State.hpp"

class dAcEbc_c : public dAcEnBase_c {
public:
    dAcEbc_c() : mStateMgr(*this) {}
    virtual ~dAcEbc_c() {}

    STATE_FUNC_DECLARE(dAcEbc_c, Standby);
    STATE_FUNC_DECLARE(dAcEbc_c, Home);
    STATE_FUNC_DECLARE(dAcEbc_c, Normal);
    STATE_FUNC_DECLARE(dAcEbc_c, Lantern);
    STATE_FUNC_DECLARE(dAcEbc_c, Yagura);
    STATE_FUNC_DECLARE(dAcEbc_c, Path);
    STATE_FUNC_DECLARE(dAcEbc_c, LanternPath);
    STATE_FUNC_DECLARE(dAcEbc_c, RopeWalk);
    STATE_FUNC_DECLARE(dAcEbc_c, FightStart);
    STATE_FUNC_DECLARE(dAcEbc_c, FindCall);
    STATE_FUNC_DECLARE(dAcEbc_c, Fight);
    STATE_FUNC_DECLARE(dAcEbc_c, Attack);
    STATE_FUNC_DECLARE(dAcEbc_c, BigAttack);
    STATE_FUNC_DECLARE(dAcEbc_c, StepAttack);
    STATE_FUNC_DECLARE(dAcEbc_c, RockAttack);
    STATE_FUNC_DECLARE(dAcEbc_c, CarryDamage);
    STATE_FUNC_DECLARE(dAcEbc_c, Damage);
    STATE_FUNC_DECLARE(dAcEbc_c, AirDamage);
    STATE_FUNC_DECLARE(dAcEbc_c, Fire);
    STATE_FUNC_DECLARE(dAcEbc_c, Fail);
    STATE_FUNC_DECLARE(dAcEbc_c, Fall);
    STATE_FUNC_DECLARE(dAcEbc_c, BombAction);
    STATE_FUNC_DECLARE(dAcEbc_c, StabGuard);
    STATE_FUNC_DECLARE(dAcEbc_c, Stun);
    STATE_FUNC_DECLARE(dAcEbc_c, BeeDamage);
    STATE_FUNC_DECLARE(dAcEbc_c, WhipCapture);
    STATE_FUNC_DECLARE(dAcEbc_c, WakidasiWait);
    STATE_FUNC_DECLARE(dAcEbc_c, SlopeSlide);
    STATE_FUNC_DECLARE(dAcEbc_c, Drop);
    STATE_FUNC_DECLARE(dAcEbc_c, MastDrop);
    STATE_FUNC_DECLARE(dAcEbc_c, AStandby);
    STATE_FUNC_DECLARE(dAcEbc_c, AFindCall);
    STATE_FUNC_DECLARE(dAcEbc_c, APath);
    STATE_FUNC_DECLARE(dAcEbc_c, AAttack);
    STATE_FUNC_DECLARE(dAcEbc_c, ADamage);

    void setAnimationWithSpeed(const char* animName, f32 speed);

    // static const char lbl_165_data_380[];
    // static const f32 lbl_165_rodata_0;
    // static const f32 lbl_165_rodata_200;
    // static const f32 lbl_165_rodata_F4;
    // static const f32 lbl_165_rodata_100;

private:
    /* 0x0378 */ d3d::AnmMdlWrapper mAnimModelWrapper;
    /* 0x03E8 */ m3d::anmTexPat_c mAnimTexPat;
    /* 0x0414 */ m3d::mdlAnmChr mMonsterHornModel;
    /* 0x047C */ m3d::smdl_c mSmallKeyModel;
    /* 0x0498 */ m3d::mdlAnmChr mLanternModel;
    /* 0x0500 */ m3d::smdl_c mHeadclothModel;
    /* 0x051C */ m3d::smdl_c mBoneModel;
    /* 0x0538 */ m3d::mdlAnmChr mBowModel;
    /* 0x05A0 */ m3d::smdl_c mArrowModelMaybe;
    /* 0x05BC */ u8 _0x05BC[0x600 - 0x5BC];
    /* 0x0600 */ dBgS_AcchCir mAcchCir;
    /* 0x065C */ dBgS_Acch mObjAcch;
    /* 0x0A0C */ u8 mUnkCollider[0x150]; // TODO - give type
    /* 0x0B5C */ u8 _0x0B5C[0xCCC - 0xB5C];
    /* 0x0CCC */ m3d::smdl_c mWeaponModel;
    /* 0x0CE8 */ u8 _0x0CE8[0x1208 - 0xCE8];
    /* 0x1208 */ STATE_MGR_DECLARE(dAcEbc_c);
    /* 0x1244 */ dColliderLinkedList mColliderList;
    /* 0x1250 */ u8 _0x1250[0x1254 - 0x1250];
    /* 0x1254 */ bool mHasSmallKey;
    /* 0x1255 */ u8 _0x1245[0x130A - 0x1255];
    /* 0x130A */ bool mHasHeadCloth;
    /* 0x130B */ bool mHasMonsterHorn;
    /* 0x130C */ bool mIsArcher;
    /* 0x130D */ bool mCantAttackMaybe;
    /* 0x130E */ u8 _0x130e[0x1317 - 0x130e];
    /* 0x1317 */ s8 field_0x1317;
    /* 0x1318 */ u8 field_0x1318;
    /* 0x1319 */ u8 shift0_0x3;
    /* 0x131A */ u8 _0x131a[0x131d - 0x131a];
    /* 0x131D */ s8 field_0x131d;
    /* 0x131E */ u8 _0x131e[0x1320 - 0x131e];
    /* 0x1320 */ u8 field_0x1320;
    /* 0x1321 */ u8 _0x1321[0x1323 - 0x1321];
    /* 0x1323 */ u8 mUnkTimer6;
    /* 0x1324 */ u8 _0x1324[0x133b - 0x1324];
    /* 0x133B */ s8 field_0x133b;
    /* 0x133C */ u8 _0x133c[0x1344 - 0x133c];
    /* 0x1344 */ s8 field_0x1344;
    /* 0x1345 */ u8 _0x1345[0x1347 - 0x1345];
    /* 0x1347 */ s8 field_0x1347;
    /* 0x1348 */ u8 _0x1348[0x134b - 0x1348];
    /* 0x134B */ s8 field_0x134b;
    /* 0x134C */ u8 _0x134c[0x134e - 0x134c];
    /* 0x134E */ u16 field_0x134e;
    /* 0x1350 */ u8 _0x1350[0x1352 - 0x1350];
    /* 0x1352 */ s16 mUnkTimer3;
    /* 0x1354 */ u8 _0x1354[0x135C - 0x1354];
    /* 0x135C */ s16 mPathIdx;
    /* 0x135E */ u16 mInternalFrame;
    /* 0x1360 */ u16 field_0x1360;
    /* 0x1362 */ u8 _0x1362[0x13AC - 0x1362];
    /* 0x13AC */ f32 field_0x13ac;
    /* 0x13B0 */ f32 field_0x13b0;
    /* 0x13B4 */ u8 _0x13b4[0x13b8 - 0x13b4];
    /* 0x13B8 */ f32 field_0x13b8;
    /* 0x13BC */ u8 _0x13bc[0x13c0 - 0x13bc];
    /* 0x13C0 */ f32 mVelocityX;
    /* 0x13C4 */ f32 mVelocityZ;
    /* 0x13C8 */ u8 _0x13c8[0x13dc - 0x13c8];
    /* 0x13DC */ f32 field_0x13dc;
    /* 0x13E0 */ u8 _0x13e0[0x16c4 - 0x13e0];
};

#endif
