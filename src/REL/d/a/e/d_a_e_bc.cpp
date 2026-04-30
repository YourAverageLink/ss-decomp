#include "d/a/e/d_a_e_bc.h"

#include "d/d_sc_game.h"
#include "d/d_stage_mgr.h"
#include "d/snd/d_snd_wzsound.h"

// const f32 dAcEbc_c::lbl_165_rodata_F4 = 5.0f;
// const f32 dAcEbc_c::lbl_165_rodata_100 = 15.0f;
// const f32 dAcEbc_c::lbl_165_rodata_200 = 4.0f;
// const char dAcEbc_c::lbl_165_data_380[] = "find";

SPECIAL_ACTOR_PROFILE(E_BC, dAcEbc_c, fProfile::E_BC, 0xD0, 0, 4099);

STATE_DEFINE(dAcEbc_c, Standby);
STATE_DEFINE(dAcEbc_c, Home);
STATE_DEFINE(dAcEbc_c, Normal);
STATE_DEFINE(dAcEbc_c, Lantern);
STATE_DEFINE(dAcEbc_c, Yagura);
STATE_DEFINE(dAcEbc_c, Path);
STATE_DEFINE(dAcEbc_c, LanternPath);
STATE_DEFINE(dAcEbc_c, RopeWalk);
STATE_DEFINE(dAcEbc_c, FightStart);
STATE_DEFINE(dAcEbc_c, FindCall);
STATE_DEFINE(dAcEbc_c, Fight);
STATE_DEFINE(dAcEbc_c, Attack);
STATE_DEFINE(dAcEbc_c, BigAttack);
STATE_DEFINE(dAcEbc_c, StepAttack);
STATE_DEFINE(dAcEbc_c, RockAttack);
STATE_DEFINE(dAcEbc_c, CarryDamage);
STATE_DEFINE(dAcEbc_c, Damage);
STATE_DEFINE(dAcEbc_c, AirDamage);
STATE_DEFINE(dAcEbc_c, Fire);
STATE_DEFINE(dAcEbc_c, Fail);
STATE_DEFINE(dAcEbc_c, Fall);
STATE_DEFINE(dAcEbc_c, BombAction);
STATE_DEFINE(dAcEbc_c, StabGuard);
STATE_DEFINE(dAcEbc_c, Stun);
STATE_DEFINE(dAcEbc_c, BeeDamage);
STATE_DEFINE(dAcEbc_c, WhipCapture);
STATE_DEFINE(dAcEbc_c, WakidasiWait);
STATE_DEFINE(dAcEbc_c, SlopeSlide);
STATE_DEFINE(dAcEbc_c, Drop);
STATE_DEFINE(dAcEbc_c, MastDrop);
STATE_DEFINE(dAcEbc_c, AStandby);
STATE_DEFINE(dAcEbc_c, AFindCall);
STATE_DEFINE(dAcEbc_c, APath);
STATE_DEFINE(dAcEbc_c, AAttack);
STATE_DEFINE(dAcEbc_c, ADamage);

void dAcEbc_c::initializeState_Standby() {}
void dAcEbc_c::executeState_Standby() {}
void dAcEbc_c::finalizeState_Standby() {}
void dAcEbc_c::initializeState_Home() {}
void dAcEbc_c::executeState_Home() {}
void dAcEbc_c::finalizeState_Home() {}
void dAcEbc_c::initializeState_Normal() {}
void dAcEbc_c::executeState_Normal() {}
void dAcEbc_c::finalizeState_Normal() {}
void dAcEbc_c::initializeState_Lantern() {}
void dAcEbc_c::executeState_Lantern() {}
void dAcEbc_c::finalizeState_Lantern() {}
void dAcEbc_c::initializeState_Yagura() {}
void dAcEbc_c::executeState_Yagura() {}
void dAcEbc_c::finalizeState_Yagura() {}
void dAcEbc_c::initializeState_Path() {}
void dAcEbc_c::executeState_Path() {}
void dAcEbc_c::finalizeState_Path() {}
void dAcEbc_c::initializeState_LanternPath() {}
void dAcEbc_c::executeState_LanternPath() {}
void dAcEbc_c::finalizeState_LanternPath() {}
void dAcEbc_c::initializeState_RopeWalk() {}
void dAcEbc_c::executeState_RopeWalk() {}
void dAcEbc_c::finalizeState_RopeWalk() {}
void dAcEbc_c::initializeState_FightStart() {}
void dAcEbc_c::executeState_FightStart() {}
void dAcEbc_c::finalizeState_FightStart() {}
void dAcEbc_c::initializeState_FindCall() {
    setAnimationWithSpeed("find", 4.0f);
    field_0x134e = static_cast<u16>(15.0f + cM::rndF(5.0f));
    field_0x1360 = 0;
    startSound(SE_EBc_V_FIND);
    mColliderList.CoSet();
    unsetActorProperty(AC_PROP_0x1);
    /*
    setAnimationWithSpeed(lbl_165_data_380, lbl_165_rodata_200);
    field_0x134e = static_cast<u16>(lbl_165_rodata_100 + cM::rndF(lbl_165_rodata_F4));
    field_0x1360 = 0;
    startSound(0x6f8);
    mColliderList.CoSet();
    mActorProperties &= ~(0x1);
     */
}
void dAcEbc_c::executeState_FindCall() {}
void dAcEbc_c::finalizeState_FindCall() {
    setActorProperty(AC_PROP_0x1);
}
void dAcEbc_c::initializeState_Fight() {
    field_0x1360 = 0;
    if (mIsArcher) {
        mStateMgr.changeState(StateID_AAttack);
        if (mHasMonsterHorn) {
            mMonsterHornModel.setRate(0.0f);
            mMonsterHornModel.setFrame(0.0f);
        }
    } else {
        setAnimationWithSpeed("walk_Bt", 8.0f);
        field_0x13ac = 200.0f;
        if (shift0_0x3 == 1) {
            mUnkTimer3 = static_cast<s16>(40.0f + cM::rndF(40.0f));
        } else if (shift0_0x3 == 2) {
            mUnkTimer3 = static_cast<s16>(20.0f + cM::rndF(20.0f));
        } else {
            mUnkTimer3 = static_cast<s16>(50.0f + cM::rndF(50.0f));
        }
        field_0x1320 = 1;
        if (field_0x1347 > -1) {
            field_0x1347 = static_cast<s8>(60.0f + cM::rndF(30.0f));
        }

        field_0x13b0 = 0.0f;
        field_0x13dc = 5.0f;
        mColliderList.CoSet();
        mRotationCopy.x = 0;
        field_0x1317 = 1;
        if (field_0x1344 == 0 && field_0x133b == 0) {
            if (dStageMgr_c::GetInstance()->isSTIFAreaEldin()) {
                if (!dScGame_c::isCurrentStage("D200") || mStartingPos.squareDistanceToXZ(mVec3_c(600.0f, 0.0f, -10455.0f)) < 1000000.0f) {
                    if (dScGame_c::isCurrentStage("F200")) {
                        field_0x134b = 1;
                    } else {
                        field_0x134b = 2;
                    }
                } else {
                    field_0x134b = 4;
                }
            } else if (dScGame_c::isCurrentStage("F103") || dScGame_c::isCurrentStage("D100")) {
                field_0x134b = 2;
            }
        } else {
            field_0x134b = 3;
            field_0x13b8 = 100000.0f;
        }
    }
}
void dAcEbc_c::executeState_Fight() {
    if (field_0x133b < 3) {
        field_0x1318 = 1;
    }
    field_0x131d = 1;
    if (mUnkTimer6 != 0) {
        mUnkTimer3 = static_cast<s16>(40.0f + cM::rndF(20.0f));
    }
}
void dAcEbc_c::finalizeState_Fight() {}
void dAcEbc_c::initializeState_Attack() {}
void dAcEbc_c::executeState_Attack() {}
void dAcEbc_c::finalizeState_Attack() {}
void dAcEbc_c::initializeState_BigAttack() {}
void dAcEbc_c::executeState_BigAttack() {}
void dAcEbc_c::finalizeState_BigAttack() {}
void dAcEbc_c::initializeState_StepAttack() {}
void dAcEbc_c::executeState_StepAttack() {}
void dAcEbc_c::finalizeState_StepAttack() {}
void dAcEbc_c::initializeState_RockAttack() {}
void dAcEbc_c::executeState_RockAttack() {}
void dAcEbc_c::finalizeState_RockAttack() {}
void dAcEbc_c::initializeState_CarryDamage() {}
void dAcEbc_c::executeState_CarryDamage() {}
void dAcEbc_c::finalizeState_CarryDamage() {}
void dAcEbc_c::initializeState_Damage() {}
void dAcEbc_c::executeState_Damage() {}
void dAcEbc_c::finalizeState_Damage() {}
void dAcEbc_c::initializeState_AirDamage() {}
void dAcEbc_c::executeState_AirDamage() {}
void dAcEbc_c::finalizeState_AirDamage() {}
void dAcEbc_c::initializeState_Fire() {}
void dAcEbc_c::executeState_Fire() {}
void dAcEbc_c::finalizeState_Fire() {}
void dAcEbc_c::initializeState_Fail() {}
void dAcEbc_c::executeState_Fail() {}
void dAcEbc_c::finalizeState_Fail() {}
void dAcEbc_c::initializeState_Fall() {}
void dAcEbc_c::executeState_Fall() {}
void dAcEbc_c::finalizeState_Fall() {}
void dAcEbc_c::initializeState_BombAction() {}
void dAcEbc_c::executeState_BombAction() {}
void dAcEbc_c::finalizeState_BombAction() {}
void dAcEbc_c::initializeState_StabGuard() {}
void dAcEbc_c::executeState_StabGuard() {}
void dAcEbc_c::finalizeState_StabGuard() {}
void dAcEbc_c::initializeState_Stun() {}
void dAcEbc_c::executeState_Stun() {}
void dAcEbc_c::finalizeState_Stun() {}
void dAcEbc_c::initializeState_BeeDamage() {}
void dAcEbc_c::executeState_BeeDamage() {}
void dAcEbc_c::finalizeState_BeeDamage() {}
void dAcEbc_c::initializeState_WhipCapture() {}
void dAcEbc_c::executeState_WhipCapture() {}
void dAcEbc_c::finalizeState_WhipCapture() {}
void dAcEbc_c::initializeState_WakidasiWait() {}
void dAcEbc_c::executeState_WakidasiWait() {}
void dAcEbc_c::finalizeState_WakidasiWait() {}
void dAcEbc_c::initializeState_SlopeSlide() {}
void dAcEbc_c::executeState_SlopeSlide() {}
void dAcEbc_c::finalizeState_SlopeSlide() {}
void dAcEbc_c::initializeState_Drop() {}
void dAcEbc_c::executeState_Drop() {}
void dAcEbc_c::finalizeState_Drop() {}
void dAcEbc_c::initializeState_MastDrop() {}
void dAcEbc_c::executeState_MastDrop() {}
void dAcEbc_c::finalizeState_MastDrop() {}
void dAcEbc_c::initializeState_AStandby() {}
void dAcEbc_c::executeState_AStandby() {}
void dAcEbc_c::finalizeState_AStandby() {}
void dAcEbc_c::initializeState_AFindCall() {}
void dAcEbc_c::executeState_AFindCall() {}
void dAcEbc_c::finalizeState_AFindCall() {}
void dAcEbc_c::initializeState_APath() {}
void dAcEbc_c::executeState_APath() {}
void dAcEbc_c::finalizeState_APath() {}
void dAcEbc_c::initializeState_AAttack() {}
void dAcEbc_c::executeState_AAttack() {}
void dAcEbc_c::finalizeState_AAttack() {}
void dAcEbc_c::initializeState_ADamage() {}
void dAcEbc_c::executeState_ADamage() {}
void dAcEbc_c::finalizeState_ADamage() {}
