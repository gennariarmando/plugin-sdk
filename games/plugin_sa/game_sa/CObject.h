/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CPhysical.h"
#include "CObjectInfo.h"
#include "CPtrNodeDoubleLink.h"

enum eObjectType {
    OBJECT_UNKNOWN,
    OBJECT_MISSION = 2,
    OBJECT_TEMPORARY = 3,
    OBJECT_MISSION2 = 6
};

class CDummyObject;

class CObject : public CPhysical {
public:
    struct CObjectFlags {
        UInt32 bIsPickUp : 1;
        UInt32 bNoPickUpEffects : 1;
        UInt32 bPickUpCostsMoney : 1;
        UInt32 bPickUpOutOfStock : 1;
        UInt32 bGlassShattered : 1;
        UInt32 bGlassBrokenAltogether : 1;
        UInt32 bHasExploded : 1;
        UInt32 bParentIsACar : 1;
        UInt32 bLampPostCollision : 1;
        UInt32 bCanBeTargettedByPlayer : 1;
        UInt32 bHasBeenShattered : 1;
        UInt32 bTrainNearby : 1;
        UInt32 bHasBeenPhotographed : 1;
        UInt32 bIsStealable : 1;
        UInt32 bWasDoorLocked : 1;
        UInt32 bDoorOpenedEnough : 1;
        UInt32 bReferencedCollision : 1;
        UInt32 bScaled : 1;
        UInt32 bWinchCanPickMeUp : 1;
        UInt32 bLandedOnMovingCol : 1;
        UInt32 ScriptBrainStatus : 2;
        UInt32 bFadeOut : 1;
        UInt32 bCalculateLighting : 1;
        UInt32 bEnableDisabledAttractors : 1;
        UInt32 bDoPreRenderButDontRender : 1;
    };

    CPtrNodeDoubleLink* m_pControlListNode;
    UInt8 ObjectCreatedBy;
    UInt8 ObjectMessage;
    UInt16 ObjectMessageAmount;
    CObjectFlags m_nObjectFlags;
    UInt8 m_nCollisionDamageEffect;
    UInt8 m_nStoredCollisionDamageEffect;
    Int8 KeepieUppyCounter;
    Int8 m_Garage;
    Int8 LastDamagedWeaponType;

    UInt8 m_storedCollisionLighting;

    Int16 m_nParentModelIndex;

    UInt8 m_colour1;
    UInt8 m_colour2;
    UInt8 m_colour3;
    UInt8 m_colour4;

    Int32 m_nEndOfLifeTime; // time when this object must be deleted

    float m_fHealth;
    float m_fOriginalAngle; // this is used for door objects
    float m_fScale;
    CObjectInfo* m_pObjectInfo;
    class CFire* m_pFire; // CFire *
    Int16 StreamedScriptBrainToLoad;
    Int16 m_remapTxdName; // this is used for detached car parts
    RwTexture* m_pRemapTexture; // this is used for detached car parts
    CDummyObject* m_pRelatedDummy; // used for dynamic objects like garage doors, train crossings etc.
    Int32 m_burnTimer; // time when particles must be stopped
    float m_burnMult;

public:
    static void* operator new(unsigned int size);
    static void* operator new(unsigned int size, int poolRef);
    static void operator delete(void* data);
    CObject();
    CObject(int32_t modelId, bool bCreate);
    CObject(CDummyObject* dummyObj);
    ~CObject();
    void SetIsStatic(bool isStatic);
    void ProcessGarageDoorBehaviour();
    bool CanBeDeleted();
    void SetRelatedDummy(CDummyObject* relatedDummy);
    bool TryToExplode();
    void SetObjectTargettable(unsigned char targetable);
    bool CanBeTargetted();
    void RefModelInfo(int modelIndex);
    void SetRemapTexture(RwTexture* remapTexture, short txdIndex);
    float GetRopeHeight();
    void SetRopeHeight(float height);
    CEntity* GetObjectCarriedWithRope();
    void ReleaseObjectCarriedWithRope();
    void AddToControlCodeList();
    void RemoveFromControlCodeList();
    void ResetDoorAngle();
    void LockDoor();
    void Init();
    void DoBurnEffect();
    unsigned char GetLightingFromCollisionBelow();
    void ProcessSamSiteBehaviour();
    void ProcessTrainCrossingBehaviour();
    void ObjectDamage(float damage, CVector* fxOrigin, CVector* fxDirection, CEntity* damager, eWeaponType weaponType);
    void Explode();
    void ObjectFireDamage(float damage, CEntity* damager);

    void GrabObjectToCarryWithRope(CPhysical* attachTo);
    bool CanBeUsedToTakeCoverBehind();
    static class CObject* Create(int modelIndex);
    static class CObject* Create(CDummyObject* dummyObject);
    void ProcessControlLogic();

    // static functions

    static void SetMatrixForTrainCrossing(CMatrix* matrix, float arg1);
    static void TryToFreeUpTempObjects(int numObjects);
    static void DeleteAllTempObjects();
    static void DeleteAllMissionObjects();
    static void DeleteAllTempObjectsInArea(CVector point, float radius);
};
VALIDATE_OFFSET(CObject, m_pControlListNode, 0x138);
VALIDATE_OFFSET(CObject, ObjectCreatedBy, 0x13C);
VALIDATE_OFFSET(CObject, ObjectMessage, 0x13D);
VALIDATE_OFFSET(CObject, ObjectMessageAmount, 0x13E);
VALIDATE_OFFSET(CObject, m_nObjectFlags, 0x140);
VALIDATE_OFFSET(CObject, m_nCollisionDamageEffect, 0x144);
VALIDATE_OFFSET(CObject, m_nStoredCollisionDamageEffect, 0x145);
VALIDATE_OFFSET(CObject, KeepieUppyCounter, 0x146);
VALIDATE_OFFSET(CObject, m_Garage, 0x147);
VALIDATE_OFFSET(CObject, LastDamagedWeaponType, 0x148);
VALIDATE_OFFSET(CObject, m_storedCollisionLighting, 0x149);
VALIDATE_OFFSET(CObject, m_nParentModelIndex, 0x14A);
VALIDATE_OFFSET(CObject, m_colour1, 0x14C);
VALIDATE_OFFSET(CObject, m_colour2, 0x14D);
VALIDATE_OFFSET(CObject, m_colour3, 0x14E);
VALIDATE_OFFSET(CObject, m_colour4, 0x14F);
VALIDATE_OFFSET(CObject, m_nEndOfLifeTime, 0x150);
VALIDATE_OFFSET(CObject, m_fHealth, 0x154);
VALIDATE_OFFSET(CObject, m_fOriginalAngle, 0x158);
VALIDATE_OFFSET(CObject, m_fScale, 0x15C);
VALIDATE_OFFSET(CObject, m_pObjectInfo, 0x160);
VALIDATE_OFFSET(CObject, m_pFire, 0x164);
VALIDATE_OFFSET(CObject, StreamedScriptBrainToLoad, 0x168);
VALIDATE_OFFSET(CObject, m_remapTxdName, 0x16A);
VALIDATE_OFFSET(CObject, m_pRemapTexture, 0x16C);
VALIDATE_OFFSET(CObject, m_pRelatedDummy, 0x170);
VALIDATE_OFFSET(CObject, m_burnTimer, 0x174);
VALIDATE_OFFSET(CObject, m_burnMult, 0x178);
VALIDATE_SIZE(CObject, 0x17C);

bool IsObjectPointerValid_NotInWorld(CObject* object);
bool IsObjectPointerValid(CObject* object);