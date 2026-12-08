## Unreleased

- **Repository layout**
	- The game libraries moved to `games/` (`games/plugin_sa`, `games/plugin_vc`, `games/plugin_III`, `games/plugin_II`, `games/plugin_IV`, `games/plugin_sa_unreal`, `games/plugin_vc_unreal`, `games/plugin_iii_unreal`). Update include paths from `$(PLUGIN_SDK_DIR)/plugin_sa/...` to `$(PLUGIN_SDK_DIR)/games/plugin_sa/...`.
	- Third-party code moved to `vendor/`: `hooking`, `injector`, `modutils`, `safetyhook`, `stb`, and `bass`, `dxsdk`, `rwd3d9` (previously under `shared/`). Add `$(PLUGIN_SDK_DIR)/vendor/` to include paths so `bass/bass.h`, `dxsdk/d3dx9.h` and `rwd3d9/rwd3d9.h` keep resolving, and use `$(PLUGIN_SDK_DIR)/vendor/bass` for `bass.lib`/`bass.dll`.
	- Removed: the examples, the Code::Blocks/MinGW/clang project generation, the `newplugin` generator, the installer, wizard and IDA tools, the source generator, the GitHub workflows and `shared/ObjectInstance`. Only the Visual Studio (premake `vs2026`) solution remains.

- **SA layout and name fixes (offsets checked against the PC 1.0 executable)**
	- **ListItem_c** / **List_c**: the fields were swapped. `ListItem_c` is now `m_prev` (0x0) and `m_next` (0x4), previously `next` (0x0) and `prev` (0x4). `List_c` is now `m_head` (0x0), `m_tail` (0x4), `m_numItems` (0x8), previously `last`, `first`, `count`. Added `RemoveAll`, `GetNumItems`, `AppendItem`, `InsertAfterItem`, `InsertBeforeItem`, `RemoveTail`, `GetTail`. Fields are public.
	- **CColPoint**: `m_nSurfaceTypeB`, `m_nPieceTypeB` and `m_nLightingB` are at 0x23, 0x24 and 0x25 (they were declared one byte too far). Size is unchanged.
	- **CObject** (offsets and size unchanged): `m_pControlCodeList` is `m_pControlListNode`, `m_nObjectType` is `ObjectCreatedBy`, `m_nBonusValue` is `ObjectMessage`, `m_wCostValue` is `ObjectMessageAmount`, `m_nColDamageEffect` is `m_nCollisionDamageEffect`, `m_nStoredColDamageEffect` is `m_nStoredCollisionDamageEffect`, `m_nGarageDoorGarageIndex` is `m_Garage`, `m_nLastWeaponDamage` is `LastDamagedWeaponType`, `m_nRefModelIndex` is `m_nParentModelIndex`, `m_nCarColor` is `m_colour1`..`m_colour4`, `m_dwRemovalTime` is `m_nEndOfLifeTime`, `m_fDoorStartAngle` is `m_fOriginalAngle`, `m_wScriptTriggerIndex` is `StreamedScriptBrainToLoad`, `m_wRemapTxd` is `m_remapTxdName`, `m_pDummyObject` is `m_pRelatedDummy`, `m_dwBurnTime` is `m_burnTimer`, `m_fBurnDamage` is `m_burnMult`. The flag struct is now `CObjectFlags` with the Android flag names (for example `bIsExploded` is `bHasExploded`, `bGlassBroken` is `bGlassShattered`, `bDoNotRender` is `bDoPreRenderButDontRender`).
	- **CAEAudioEntity**: `m_pEntity` is `m_pGameEntity`, `m_tempSound` is `ScratchSound`. **CAEPedAudioEntity** members are named (`m_bInitialised`, `m_pParentPed`, `m_pJetPackThrustSound`, `m_ShirtFlapTwinLoopSound`, ...).
	- **CWaterLevel**: `CRenPar` members are `m_Z`, `m_BigWaves`, `m_SmallWaves`, `m_FlowX`, `m_FlowY`; `CWaterVertex` members are `m_X`, `m_Y`, `m_P`. Added `CWaterTriangle`, `CWaterQuad`, `m_aQuads`, `m_aTriangles`, `m_nWaterTimeOffset`, the current and desired flow floats. `DETAILEDWATERDIST` is now a `CWaterLevel` static.
	- **CPed** attach fields: `m_fTurretAngleA` (0x778) is `unsigned short m_nTurretLookDirection` (quarter turns added to the attached-to entity's heading by `PositionAttachedPed`, 0..3) followed by two bytes of padding, and `m_fTurretAngleB` (0x77C) is `m_fTurretHeadingLimit` (the most the ped may turn away from that heading). `AttachPedToEntity` names its parameters `lookDirection` and `headingLimit`.
	- **ePedBones**: the constants are now the dff bone tags they hold (Root 0, Pelvis 1, Spine 2, Spine1 3, Neck 4, Head 5, brows 6/7, Jaw 8, clavicle/upper arm/forearm/hand/fingers 21-26 and 31-36, thigh/calf/foot/toe 41-44 and 51-54, belly 201, breasts 301/302). The old names described the joint each bone starts at and were off by one bone: `BONE_HEAD` was 8 (the jaw, which VC-shaped rigs do not have) and is now 5, `BONE_NECK` was 5 and is now 4, `BONE_PELVIS` was 2 and is now 1. Every other old name is gone (for example `BONE_RIGHTWRIST` is `BONE_R_HAND`, `BONE_LEFTKNEE` is `BONE_L_CALF`).
	- **eStatModAbilities**: `STAT_MOD_*` constants are now `STAT_MODIFIER_*` (Android names).
	- **RwTextureRead** calls 0x7F3AC0 (it called 0x4C7510, a vehicle texture search that never touched the reference count).
	- New headers: `CGarage` (size 0xD8), `CTaskComplexUseSwatRope`, `CTaskComplexSmartFleeEntity`, `CTaskComplexSmartFleePoint`, `CTaskComplexGoToPointAndStandStill`; `CSprite::RenderBufferedOneXLUSprite`; shared `ObjectInstance`.
- **Cross-game UI names follow the SA Android symbols**
	- III and VC `CMenuManager`, `CHud` and `CRadar` members that mean the same as an SA member now use the SA (Android) name. There are no aliases.
	- **CMenuManager** (III/VC): `m_nCurrScreen` is now `CurrentScreen`, `m_nPrevScreen` is `PreviousScreen`, `m_nCurrOption` is `CurrentOption`, `m_nCurrSaveSlot` is `CurrentSaveSlot`, `m_nPreviousPage` is `m_PreviousPage`, `m_nParentEntry` is `m_ParentEntry`, `m_nAction` is `m_Action`, `m_nSaveSlot` is `m_SaveSlot`, `m_nTargetMenu` is `m_TargetMenu`, `m_aFrontEndSprites` is `FrontEndSprites`, `m_bFrontEnd_ReloadObrTxtGxt` is `bFrontEnd_ReloadObrTxtGxt`, `m_nMousePosX/Y` is `MousePosX/Y`, `m_nMouseOldPosX/Y` is `oldMousePosX/Y`, `m_bShowMouse` is `DisplayTheMouse`, `m_bSpritesLoaded` is `TexturesLoaded`, `m_bLanguageLoaded` is `LoadedLanguage`, `m_nHelperTextMsgId` is `CurrentHelperMessage`, `m_nPrefsVideoMode` is `m_PrefsResolution`, `m_nDisplayVideoMode` is `m_PrefsResolutionDisp`.
	- **CMenuManager** (VC only): `m_nX/m_nY/m_nAlign` are `m_X/m_Y/m_Align`, `m_bMenuMapActive` is `m_bDrawRadarOrMap`, `m_fMapSize` is `m_fMapZoom`, `m_fMapCenterX/Y` is `m_fMapBaseX/Y`, `m_AllowNavigation` is `m_bAllowNavigation`, `m_bActivateSaveMenu` is `m_bSaveMenuActive`, `m_OnlySaveMenu` is `m_bOnlySaveMenu`, `m_PrefsShowLegends` is `m_PrefsShowLegend`.
	- **CMenuManager** (SA): `m_PrefsShowHud` is now `m_PrefsDisplayHud` (VC too), `m_bMenuAccessWidescreen` is `bPauseWhenInWidescreen`, `m_CurrentGallerySelected`, `m_CurrentMaxGalleryImages`, `m_CurrentMaxRealPhotos`, `m_CurrentSelectedRealPhoto` and `m_ReloadImageTime` lose the `m_` prefix.
	- **CHud** (SA): `m_fHelpMessageTime` is `HelpMessageDisplayTime`, `m_bHelpMessagePermanent` is `HelpMessagePermanence`, `m_bHelpMessageSound` is `HelpMessageSound`, `HelpMessageDisplayed()` is `HelpMessageShown()`.
	- **CHud** (III/VC): `m_VehicleName` is `m_pVehicleName`, `m_HelpMessageDisplayTime` is `HelpMessageDisplayTime`, III `m_ItemToFlash` is now `Int16`, and the members use the shared types.
	- **CRadar** blip struct (`tRadarTrace`, all games): `m_nColour` is `nColour`, `m_nEntityHandle` is `PoolIndex`, `m_vecPos` is `position`, `m_nCounter`/`m_nBlipIndex` is `ReferenceIndex`, `m_fSphereRadius` is `fBlipMarkerScale`, `m_nBlipSize` is `nBlipScale`, `m_pEntryExit` is `pEntryExit`, `m_nRadarSprite` is `nBlipSprite`, `m_bBright` is `bBright`, `m_bInUse` is `bTrackingBlip`, `m_bShortRange` is `bShortRange`, `m_bFriendly` is `bFriendly`, `m_bBlipRemain` is `bBlipRemain`, `m_bBlipFade` is `bBlipFade`, `m_nCoordBlipAppearance` is `nCoordBlipAppearance`, `m_nBlipDisplay` is `nBlipDisplayFlag`, `m_nBlipType` is `BlipType`.
	- **CFontDetails** (III/VC): members follow the SA names: `m_Color` is `Color`, `m_vScale`/`m_vecScale` is `ScaleX` and `ScaleY`, `m_fSlant` is `Slope`, `m_vSlantRefPoint`/`m_vecSlantRefPoint` is `SlopeRefX` and `SlopeRefY`, `m_bJustify` is `Justify`, `m_bCentre` is `Centre`, `m_bRightJustify` is `RightJustify`, `m_bBackground` is `Background`, `m_bBackGroundOnlyText` is `BackgroundOutline`, `m_bProp`/`m_bPropOn` is `Proportional`, `m_fAlphaFade`/`m_fAlpha` is `AlphaFade`, `m_BackgroundColor` is `BGColor`, `m_fWrapX` is `WrapEnd`, `m_fCentreSize` is `Centrex`, `m_fRightJustifyWrap` is `RightJustifyWrap`, `m_nStyle`/`m_FontStyle` is `Style`, `m_nDropShadowPosition`/`m_nShadowPos` is `DropAmount`, `m_DropColor` is `DropColor`. `CFont` uses the shared types. The III/VC `CFont` function set stays as the games define it (for example `SetCentreOn`).
	- **CText** (III/VC): `CKeyArray::m_pEntries`/`entries` is `pBuffer`, `m_nNumEntries`/`numEntries` is `Count`, `CData::chars` is `pBuffer`, `numChars` is `Count`, `CText::keyArray` is `KeyArray`, `data` is `Data`, `encoding` is `LanguageCode`. VC also: `mission_keyArray` is `MissionTextKeyArray`, `mission_data` is `MissionTextData`, `bHasMissionTextOffsets` is `bUsesMultipleTextChunks`, `bIsMissionTextLoaded` is `bMissionTextIsLoaded`, `szMissionTableName` is `LoadedMissionTextName`, `CMissionTextOffsets::data` is `OffsetEntries`, `size` is `NumberOfEntries`, `Entry::szMissionName` is `KeyStem`, `offset` is `Offset`.
	- **CMessages** (III/VC): `tMessage` is `CQueuedMessage` (`m_pText` is `pMessage`, `m_nFlag` is `Colour`, `m_nTime` is `Duration`, `m_nStartTime` is `WhenStarted`, `m_nNumber[6]` is `NumberToInsert`..`NumberToInsert6`, `m_pString` is `pShortMessage`), `tPreviousBrief` is `CPreviousMessage`, `GetWideStringLength` is `GetGxtStringLength`, `WideStringCopy` is `GxtStringCopy`, `WideStringCompare` is `GxtStringCompare`.
	- **CControllerConfigManager** (III/VC): `CControllerKey` is `CControllerConfig` (`keyCode` is `m_uiActionInitiator`, `priority` is `m_uiSetOrder`), `m_bFirstCapture` is `m_bJoyJustInitialised`, `m_OldState`/`m_NewState` are `m_OldJoyState`/`m_NewJoyState`, `m_aActionNames` is `m_arrControllerActionName`, `m_aButtonStates` is `m_arrJoyButtonState`, `m_actions` is `ConfigurationForAction`, `m_aSimCheckers[4][4]` is split into `m_bStickL_X_Rgh_Lft_MovementBothDown[4]`, `m_bStickL_Up_Dwn_MovementBothDown[4]`, `m_bStickR_X_Rgh_Lft_MovementBothDown[4]`, `m_bStickR_Up_Dwn_MovementBothDown[4]`, `m_bMouseAssociated` is `MouseFoundInitSet`.

- SA **CMenuManager** refactor
	- Member names now follow the Android debug symbols and the layout was re-verified against the PC 1.0 executable (offsets and size unchanged).
	- Method signatures use the shared types (**Int8**, **UInt8**, **Int32**, **Bool8**, ...) and match the PC calling conventions.
	- `field_XX` members that were only padding are now `pad_XX`. Members still unidentified keep their `field_XX` name: `field_8`, `field_28`, `field_35`, `field_1B38`, `field_1B40`, `field_1B48`, `field_1B4C`, `field_1B51`, `field_1B54`, `field_1B5C`, `field_1B60`, `field_1B64`, `field_1B70`, `field_1B74`.

*   **Structure: `CMenuManager` renamed members**
    *   `m_nStatsScrollDir` renamed to `m_StatsScrollDirection`
    *   `m_fStatsScrollSpeed` renamed to `m_StatsScrollSpeed`
    *   `m_bPrefsUseVibration` renamed to `m_PrefsUseVibration`
    *   `m_bPrefsShowHud` renamed to `m_PrefsDisplayHud`
    *   `m_nPrefsRadarMode` renamed to `m_PrefsRadarMode`
    *   `m_nTargetBlipIndex` renamed to `waypoint_blip`
    *   `n_nMenuSystemPanelId` renamed to `CurrentMenuSystem`
    *   `field_31` renamed to `m_DisplayControllerOnFoot`
    *   `m_nKeyPressedCode` renamed to `m_KeyPressedCode`
    *   `m_nPrefsBrightness` renamed to `m_PrefsBrightness`
    *   `m_fPrefsLOD` renamed to `m_PrefsLOD`
    *   `m_bPrefsShowSubtitles` renamed to `m_PrefsShowSubtitles`
    *   `m_bPrefsShowLocations` renamed to `m_PrefsShowLocations`
    *   `m_bPrefsShowContacts` renamed to `m_PrefsShowContacts`
    *   `m_bPrefsShowMission` renamed to `m_PrefsShowMission`
    *   `m_bPrefsShowOther` renamed to `m_PrefsShowOther`
    *   `m_bPrefsShowGangArea` renamed to `m_PrefsShowGangArea`
    *   `m_bPrefsShowLegends` renamed to `m_PrefsShowLegend`
    *   `m_bPrefsUseWideScreen` renamed to `m_PrefsUseWideScreen`
    *   `m_bPrefsVsync` renamed to `m_PrefsFrameLimiter`
    *   `m_bPrefsRadioAutoSelect` renamed to `m_PrefsAutoRetune`
    *   `field_4E` renamed to `m_PrefsAudioOutputMode`
    *   `m_nPrefsSfxVolume` renamed to `m_PrefsSfxVolume`
    *   `m_nPrefsMusicVolume` renamed to `m_PrefsMusicVolume`
    *   `m_bPrefsRadioEq` renamed to `m_PrefsUseBass`
    *   `m_nPrefsRadioStation` renamed to `m_PrefsRadioStation`
    *   `m_bRecheckNumPhotos` renamed to `recheckNumPhotos`
    *   `m_nCurrentMenuEntry` renamed to `CurrentOption`
    *   `m_bQuitGameNoCD` renamed to `ExitToOS`
    *   `m_nTitleLanguage` renamed to `OS_Language`
    *   `m_nTextLanguage` renamed to `m_PrefsKeyboardLanguage`
    *   `m_nPrefsLanguage` renamed to `m_PrefsLanguage`
    *   `m_nPrefsPrevLanguage` renamed to `m_previousLanguage`
    *   `field_88` renamed to `m_SystemLanguage`
    *   `m_bLanguageLoaded` renamed to `LoadedLanguage`
    *   `field_90` renamed to `ListSelection`
    *   `field_94` renamed to `RenderScreenOnce`
    *   `m_pJPegBuffer` renamed to `gallery_image_buffer`
    *   `field_9C` renamed to `gpJpgTex`
    *   `field_AC` renamed to `m_PrefsLastUserTrackID`
    *   `m_nPrefsRadioMode` renamed to `m_PrefsPlayMode`
    *   `m_bPrefsInvertPadX1` renamed to `m_PrefsJoyLeftXInvert`
    *   `m_bPrefsInvertPadY1` renamed to `m_PrefsJoyLeftYInvert`
    *   `m_bPrefsInvertPadX2` renamed to `m_PrefsJoyRightXInvert`
    *   `m_bPrefsInvertPadY2` renamed to `m_PrefsJoyRightYInvert`
    *   `m_bPrefsSwapPadAxis1` renamed to `m_PrefsJoyLeftAxisInvert`
    *   `m_bPrefsSwapPadAxis2` renamed to `m_PrefsJoyRightAxisInvert`
    *   `m_bInVehicleControlsScreen` renamed to `RedefiningControls`
    *   `m_bShowMouse` renamed to `DisplayTheMouse`
    *   `m_nMousePosX` renamed to `MousePosX`
    *   `m_nMousePosY` renamed to `MousePosY`
    *   `m_bPrefsMipMapping` renamed to `m_PrefsMipMap`
    *   `m_bPrefsTracksAutoScan` renamed to `m_PrefsAutoMediaScan`
    *   `m_nPrefsAntiAliasing` renamed to `m_PrefsAntiAliasing`
    *   `m_nPrefsAntiAliasingDisp` renamed to `m_PrefsAntiAliasingDisp`
    *   `m_nController` renamed to `m_ControlMethod`
    *   `m_nPrefsVideoMode` renamed to `m_PrefsResolution`
    *   `m_nDisplayVideoMode` renamed to `m_PrefsResolutionDisp`
    *   `field_DC` renamed to `m_PrefsSubSystem`
    *   `m_nMouseTempPosX` renamed to `WinMousePosX`
    *   `m_nMouseTempPosY` renamed to `WinMousePosY`
    *   `m_bPrefsSavePhotos` renamed to `m_PrefsSavePhotosToGallery`
    *   `m_bGameNotLoaded` renamed to `m_MainMenu`
    *   `m_nPlayerNumber` renamed to `CurrentPadInUse`
    *   `m_bReinitLanguageSettings` renamed to `bFrontEnd_ReloadObrTxtGxt`
    *   `field_EC` renamed to `pEditString`
    *   `m_bTexturesLoaded` renamed to `TexturesLoaded`
    *   `m_nCurrentMenuPage` renamed to `CurrentScreen`
    *   `m_nPreviousMenuPage` renamed to `PreviousScreen`
    *   `m_nSelectedSaveGame` renamed to `CurrentSaveSlot`
    *   `m_nSelectedMissionPack` renamed to `CurrentSelectedMissionPack`
    *   `m_MissionPacks` renamed to `MissionPack`
    *   `m_bChangeVideoMode` renamed to `m_ChangeVideoMode`
    *   `field_1AE0` renamed to `MouseButtonJustClicked`
    *   `field_1AE4` renamed to `JoyButtonJustClicked`
    *   `field_1AE8` renamed to `DisplayComboButtonErrMsg`
    *   `field_1AEA` renamed to `DisplayWarningScreenForUnboundControls`
    *   `m_bScanningUserTracks` renamed to `DisplayWarningScreenForUserTrackScanning`
    *   `m_nHelperTextFadingAlpha` renamed to `DefaultsFadeCounter`
    *   `field_1AF0` renamed to `key_pressed`
    *   `m_nMouseOldPosX` renamed to `oldMousePosX`
    *   `m_nMouseOldPosY` renamed to `oldMousePosY`
    *   `m_nHoverOption` renamed to `CurrentMouseOption`
    *   `field_1B04` renamed to `MouseInBounds`
    *   `field_1B08` renamed to `m_bJustEnteredOption`
    *   `field_1B09` renamed to `m_EditingControlOptions`
    *   `field_1B0A` renamed to `m_DeleteAllBoundControls`
    *   `field_1B0B` renamed to `m_DeleteAllNextDefine`
    *   `field_1B0C` renamed to `OptionToChange`
    *   `field_1B10` renamed to `OptionProcessing`
    *   `field_1B14` renamed to `CanBeDefined`
    *   `field_1B15` renamed to `JustExitedRedefine`
    *   `m_nHelperTextIndex` renamed to `CurrentHelperMessage`
    *   `field_1B1C` renamed to `TimeToStopPadShaking`
    *   `m_nTexturesRound` renamed to `m_TexturesRound`
    *   `m_nNumberOfMenuOptions` renamed to `m_NumberOfMenuOptions`
    *   `m_nStatBarPerformanceTimer` renamed to `m_StatBarPerformanceTimer`
    *   `m_bUpdateMap` renamed to `m_UpdateMap`
    *   `m_nMapTimer` renamed to `m_MapTimer`
    *   `m_nBriefHistoryTimer` renamed to `m_BriefHistoryTimer`
    *   `m_nSavedPlayerControlsDisabledFlag` renamed to `m_SavedPlayerControlsDisabledFlag`
    *   `field_1B3C` renamed to `m_CurrentlyLoading`
    *   `field_1B3D` renamed to `m_CurrentlyDeleting`
    *   `field_1B3E` renamed to `m_CurrentlySaving`
    *   `m_bExitMenu` renamed to `m_ExitMenu`
    *   `m_nBackgroundSprite` renamed to `m_BackgroundSprite`
    *   `m_nHelperTextFadingTimer` renamed to `m_HelperTextFadingTimer`
    *   `m_nTimeSlideLeftMove` renamed to `m_TimeSlideLeftMove`
    *   `m_nTimeSlideRightMove` renamed to `m_TimeSlideRightMove`
    *   `field_1AF0`..`field_1AF4` replaced with `key_pressed[5]`, `field_1B10`..`field_1B13` replaced with `OptionProcessing`

*   **Structure: `CMenuManager` members added or split out of padding**
    *   `m_bStartUpFrontEndRequestedForPads`, `ScreenXOffset`, `ScreenYOffset` (were `field_A0[12]`)
    *   `CurrentGallerySelected`, `CurrentMaxGalleryImages`, `CurrentMaxRealPhotos`, `CurrentSelectedRealPhoto`, `ReloadImageTime`, `m_nSelectedRow`

*   **Structure: `CMenuEntry` and `CMenuScreen`**
    *   `CMenuScreen::CMenuEntry` moved out of `CMenuScreen` to the global `CMenuEntry`
    *   `m_nAction` renamed to `m_Action`, `m_nSaveSlot` to `m_SaveSlot`, `m_nTargetMenu` to `m_TargetMenu`, `m_nX` to `m_X`, `m_nY` to `m_Y`, `m_nAlign` to `m_Align`
    *   `CMenuScreen::m_nPreviousPage` renamed to `m_PreviousPage`, `m_nParentEntry` to `m_ParentEntry`

*   **Functions: `CMenuManager`**
    *   `DrawStandardMenu` renamed to `DrawStandardMenus`, `PrintBriefs` to `PrintBrief`, `DrawControllerScreenExtraText` to `DrawContollerScreenExtraText` (spelling of the symbol)
    *   `DrawQuitGameScreen` no longer takes a parameter (the extra argument unbalanced the stack)
    *   `DrawWindowedText` is now static and takes `(float x, float y, float width, char* title, char* key, UInt8 align)`
    *   `CheckHover` takes four `Int32`, `CheckSliderMovement` takes `Int8`, `DisplaySlider` takes an `Int32` as last parameter instead of `CRGBA`
    *   `MessageScreen` is now `(char*, Bool8 blackBackground, Bool8 withinFrame)`
    *   `AdditionalOptionInput` and `RedefineScreenUserInput` take two `UInt8*`
    *   `ProcessMenuOptions`, `ProcessPCMenuOptions`, `ProcessUserInput`, `SwitchToNewScreen`, `SetDefaultPreferences`, `ScrollRadioStations`, `JumpToGenericMessageScreen` use `Int8`/`UInt8` for the byte parameters
    *   return types corrected: `void` for `AdditionalOptionInput`, `CheckCodesForControls`, `DoSettingsBeforeStartingAGame`, `DrawBackground`, `DrawContollerScreenExtraText`, `DrawControllerSetupScreen`, `PrintMap`, `Process`, `RedefineScreenUserInput`, `SaveStatsToFile`, `SwitchToNewScreen`; `Bool8` for the `CheckFrontEnd*Input`, `CheckMissionPackValidMenu`, `CheckRedefineControlInput`, `HasLanguageChanged`, `ProcessPCMenuOptions`
    *   added `DrawControllerBound`
    *   `nLastMenuPage`, `bInvertMouseX`, `bInvertMouseY` and `bBriefHistoryAllowedToUpdate` use `Int32` and `Bool8`

- SA **CHud** refactor
	- Statics use the shared types, names follow the Android debug symbols where one exists.

*   **Statics: `CHud`**
    *   `m_bDraw3dMarkers` renamed to `m_Wants_To_Draw_3dMarkers`
    *   `m_nHelpMessageState` renamed to `m_HelpMessageState`
    *   `m_nHelpMessageFadeTimer` renamed to `m_HelpMessageTimer`
    *   `m_nHelpMessageTimer` renamed to `m_HelpMessageQuick`
    *   `m_bHelpMessageQuick` renamed to `HelpMessageSound`
    *   `m_pHelpMessageToPrint` renamed to `m_HelpMessageToPrint`
    *   `m_pLastHelpMessage` renamed to `m_LastHelpMessage`
    *   `m_pHelpMessage` renamed to `m_HelpMessage`
    *   `TimerCounterWasDisplayed` is now `Bool8[4]` and `TimerCounterHideState` is `UInt16[2]`
    *   added the zone state enum (`ZONE_OFF` .. `ZONE_FORCE_ON`)
    *   `GetYPosBasedOnHealth` takes `Int8 offset`; `SetHelpMessage` and `SetHelpMessageWithNumber` take `const char*`

- SA **CRadar** types
	- Statics, members and function signatures use the shared types (**Int32**, **UInt8**, **UInt16**, **UInt32**, **Bool8**); no layout or name changes.
	- Parameters that are flags are now **Bool8** (`bool` parameters keep the same size, but the mangled symbol changes, so rebuild against the new lib).


- SA **CMessages** refactor
	- Names follow the Android debug symbols and the PC listing. `tMessage` is now **CQueuedMessage** and `tPreviousBrief` is now **CPreviousMessage**; the `m_` prefixed members and `[6]` number arrays were replaced by the symbol names.
	- **Init** and **ClearAllMessagesDisplayedByGame** had each other's addresses. `Init()` is 0x69EE00 and `ClearAllMessagesDisplayedByGame(Bool8)` is 0x69EDC0 (it takes a flag). Code that called the old `ClearAllMessagesDisplayedByGame()` was really calling `Init()`.

*   **Structure: `CQueuedMessage` (was `tMessage`)**
    *   `m_pText` renamed to `pMessage`, `m_wFlag` to `Colour`, `m_dwTime` to `Duration`, `m_dwStartTime` to `WhenStarted`
    *   `m_dwNumber[6]` replaced with `NumberToInsert`, `NumberToInsert2` .. `NumberToInsert6`
    *   `m_pString` renamed to `pShortMessage`, `m_bPreviousBrief` to `bAddToPreviousBriefs`

*   **Structure: `CPreviousMessage` (was `tPreviousBrief`)**
    *   `m_pText` renamed to `pMessage`, `m_nNumber[6]` replaced with `NumberToInsert` .. `NumberToInsert6`, `m_pString` renamed to `pShortMessage`

*   **Functions: `CMessages`**
    *   `GetStringLength` renamed to `GetGxtStringLength`, `StringCopy` to `GxtStringCopy`, `StringCompare` to `GxtStringCompare`, `ClearThisPrintBigNow` to `ClearThisBigPrintNow`
    *   `Init` no longer takes a parameter; `ClearAllMessagesDisplayedByGame` takes a `Bool8`
    *   `CutString` takes and returns `Int16`; text parameters are `char*`; flag parameters are `Bool8`

- SA **CText** refactor
	- Names follow the Android debug symbols: `CText__TKey` is now **CKeyArray**, `CText__TDat` is **CData**, `CText__TablEntry` is **MissionTextOffset**, `CText__Tabl` is **CMissionTextOffsets**.
	- `CText::Load` takes the `UInt8` flag the game passes (without it the callee-cleaned stack was unbalanced).

*   **Structure: `CText`**
    *   `tkeyMain` renamed to `KeyArray`, `tdatMain` to `Data`, `tkeyMission` to `MissionTextKeyArray`, `tdatMission` to `MissionTextData`
    *   `encoding` renamed to `LanguageCode`, `haveTabl` to `bUsesMultipleTextChunks`, `cderrorInitialized` to `bTextIsLoaded`, `missionTableLoaded` to `bMissionTextIsLoaded`
    *   `missionTableName` renamed to `LoadedMissionTextName`, `cderrorText[256]` replaced with `LoadedCDErrorText[255]` and `pad_12B`, `tabl` renamed to `MissionTextOffsets`
    *   `CKeyArray` and `CData`: `data` renamed to `pBuffer`, `size` to `Count`; `MissionTextOffset`: `name` renamed to `KeyStem`, `offset` to `Offset`; `CMissionTextOffsets`: `data` renamed to `OffsetEntries`, `size` to `NumberOfEntries`, `__pad` removed

*   **Functions: `CText`**
    *   `LoadMissionTable` renamed to `LoadMissionText`, `LoadMpack` to `LoadMissionPackText`, `getMissionTableName` to `GetNameOfLoadedMissionText`
    *   `Load` now takes a `UInt8` flag

- SA **CFont** refactor
	- Names follow the Android debug symbols: the per-text state statics (`m_Color`, `m_Scale`, `m_fSlant`, ... `m_nFontOutline`) are now one **CFontDetails** `CFont::Details` (same addresses, 0xC71A60 .. 0xC71AA0, size 0x40).
	- `m_dwFontAlpha` was a copy of the value instead of a reference; it is now `Details.AlphaFade` (a float).

*   **Statics: `CFont`**
    *   `ButtonSprite` renamed to `PS2Sprite`, `m_nExtraFontSymbolId` to `PS2Symbol`, `m_bNewLine` to `NewLine`; `gFontData` is now `CFont::Size`
    *   `m_Color` -> `Details.Color`, `m_Scale` -> `Details.ScaleX/ScaleY`, `m_fSlant` -> `Details.Slope`, `m_fSlantRefPoint` -> `Details.SlopeRefX/SlopeRefY`
    *   `m_bFontJustify` -> `Details.Justify`, `m_bFontCentreAlign` -> `Details.Centre`, `m_bFontRightAlign` -> `Details.RightJustify`, `m_bFontBackground` -> `Details.Background`, `m_bEnlargeBackgroundBox` -> `Details.BackgroundOutline`, `m_bFontPropOn` -> `Details.Proportional`, `m_bFontIsBlip` -> `Details.Shadow`
    *   `m_dwFontAlpha` -> `Details.AlphaFade`, `m_FontBackgroundColor` -> `Details.BGColor`, `m_fWrapx` -> `Details.WrapEnd`, `m_fFontCentreSize` -> `Details.Centrex`, `m_fRightJustifyWrap` -> `Details.RightJustifyWrap`
    *   `m_FontTextureId` -> `Details.ExtraFont`, `m_FontStyle` -> `Details.Style`, `m_nFontShadow` -> `Details.DropAmount`, `m_FontDropColor` -> `Details.DropColor`, `m_nFontOutlineSize` -> `Details.EdgeAmount`, `m_nFontOutline` -> `Details.EdgeSpace`
    *   `ExtraFont` is at 0x34 and `Style` at 0x35 in the PC exe (`SetFontStyle` writes the texture index first), the opposite order of the Android struct

*   **Functions: `CFont`**
    *   `SetScaleForCurrentlanguage` renamed to `SetScaleLang`
    *   `SetFontStyle`, `SetDropShadowPosition` and `SetEdge` take `UInt8`/`Int8`; flag parameters are `Bool8`; `PrintChar` takes an `Int16`
    *   added `LoadFontValues`, `FindSubFontCharacter`, `character_code`, `RemapCharacterWithoutGraphic`, `GetCharacterSize`

- SA **CSprite2d**, **CMenuSystem**, **CControllerConfigManager**
	- Shared types everywhere.
	- **CSprite2d**: `m_pTexture` renamed to `mpTexture` (Android symbol).
	- **CMenuSystem**: removed `ActivateOneItem`; it was bound to 0x580750, which is `SwitchOffMenu`, so calling it switched the menu off. `Process` takes an `Int8`.
	- **CControllerConfigManager** members follow the Android names (offsets unchanged): `field_0` -> `m_bJoyJustInitialised`, `m_prevPadState` -> `m_OldJoyState`, `m_currPadState` -> `m_NewJoyState`, `m_aszEventNames` -> `m_arrControllerActionName`, `field_B5C` -> `m_arrJoyButtonState`, `m_actions` -> `ConfigurationForAction`, `field_12D0[16]` -> `m_bStickL_X_Rgh_Lft_MovementBothDown[4]`, `m_bStickL_Up_Dwn_MovementBothDown[4]`, `m_bStickR_X_Rgh_Lft_MovementBothDown[4]`, `m_bStickR_Up_Dwn_MovementBothDown[4]`, `field_12E0` -> `MouseFoundInitSet`; `CControllerKey` is now `CControllerConfig` (`keyCode` -> `m_uiActionInitiator`, `priority` -> `m_uiSetOrder`).

- III **CMenuManager** and VC **CMenuManager** renamed (final names follow the SA Android symbols, see the first entry)
	- Members and statics were first aligned to re3 and reVC `Frontend.h`; where SA has the same member the SA name is used, shared types are used.

*   **III `CMenuManager`**
    *   `m_nCurrentMenuPage` -> `CurrentScreen`, `m_nCurrentMenuEntry` -> `CurrentOption`, `m_nPreviousMenuEntry` -> `m_nOptionMouseHovering`, `m_nPreviousMenuPage` -> `PreviousScreen`, `m_nCurrentSaveSlot` -> `CurrentSaveSlot`
    *   `m_sSkin` -> `m_pSkinListHead`, `m_nCurrentExSize` -> `m_nTotalListRow`, `m_nCurrentExOption` -> `m_nSelectedListRow`, `m_nCurrentExLayer` -> `m_nCurrExLayer`, `m_nCurrentControlAction` -> `m_CurrCntrlAction`
    *   `field_456` -> `m_bStartWaitingForKeyBind`, `field_520`..`field_524` -> `m_bPressedPgUpOnList`, `m_bPressedPgDnOnList`, `m_bPressedUpOnList`, `m_bPressedDownOnList`, `m_bPressedScrollButton`, `field_530` -> `m_nSelectedContSetupColumn`, `field_534` -> `m_bKeyIsOK`
    *   statics: `m_bPrefsUseVibration`, `m_bDisplayControllerOnFoot`, `m_bPrefsUseWideScreen`, `m_nPrefsRadioStation`, `m_bPrefsVsync`, `m_bPrefsVsyncDisp`, `m_bPrefsFrameLimiter`, `m_bPrefsShowSubtitles`, `m_nPrefsSpeakers`, `m_nControlMethod`, `m_bPrefsDMA`, `m_nPrefsLanguage`, `m_nPrefsBrightness`, `m_fPrefsLOD`, `m_nPrefsMusicVolume`, `m_nPrefsSfxVolume`, `m_nPrefsSkinFile`, `m_nKeyPressedCode`, `m_bPrefsAllowNastyGame` lost their `b`/`n`/`f` Hungarian prefix and the `Prefs` part is now `m_Prefs...` (for example `m_PrefsVsync`, `m_ControlMethod`, `m_KeyPressedCode`)

*   **VC `CMenuManager`**
    *   the same prefix removal for the `Prefs` members (`m_bPrefsUseVibration` -> `m_PrefsUseVibration`, `m_nPrefsBrightness` -> `m_PrefsBrightness`, ...), `m_nStatsScrollDir` -> `m_StatsScrollDirection`, `m_fStatsScrollSpeed` -> `m_StatsScrollSpeed`, `m_nControlMethod` -> `m_ControlMethod`, `m_nKeyPressedCode` -> `m_KeyPressedCode`
    *   `m_nCurrentMenuPage` -> `CurrentScreen`, `m_nPreviousMenuPage` -> `PreviousScreen`, `m_nCurrentSaveSlot` -> `CurrentSaveSlot`, `m_nCurrentMenuEntry` -> `CurrentOption`
    *   `m_bStreamingDone` -> `field_37`
    *   `m_aMenuSprites` -> `FrontEndSprites`, `m_nMenuFadeAlpha2` -> `m_firstStartCounter`, `m_nRadioIconsLeftPosition` -> `m_LeftMostRadioX`, `m_nScrollRadioOffset` -> `m_ScrollRadioBy`, `field_BC` -> `m_LastScreenSwitch`, `m_nPreviousAudioIndex` -> `m_lastWorking3DAudioProvider`
    *   `m_bMenuChangeOngoing` -> `bMenuChangeOngoing`, `m_nMouseButtonJustClicked` -> `MouseButtonJustClicked`, `m_nJoyButtonJustClicked` -> `JoyButtonJustClicked`, `m_bDisplayComboButtonErrMsg` -> `DisplayComboButtonErrMsg`, `m_bNoEmptyBinding` -> `m_NoEmptyBinding`, `m_bShowEmptyBindingError` -> `m_ShowEmptyBindingError`, `m_nSelectedCtrlColumn` -> `m_nSelectedContSetupColumn`, `field_158` -> `m_bKeyIsOK`, `m_nPrefsSkinFile` -> `m_PrefsSkinFile`

## v.1005 from 2026-08-10

- CAERadioTrackManager refector
	- Updated field names and offset validation of CAERadioTrackManager class and structs based on reversed classes.
*   **Structure: `tRadioSettings`**
    *   `m_djIndex[4]` & `field_10` replaced with `TrackQueue[5]`
    *   `trackId` renamed to `CurrTrackID`
    *   `field_18` renamed to `PrevTrackID`
    *   `trackPlayTime` renamed to `PlayTime`
    *   `trackLength` renamed to `TrackLengthMs`
    *   `field_24` renamed to `TrackFlags`
    *   `_pad` renamed to `_pad27`
    *   `currRadioBC_[4]` & `field_30` replaced with `TrackTypes[5]`
    *   `field_31` renamed to `CurrTrackType`
    *   `m_musicTrackIndices[10]` replaced with `PrevTrackType`, `TrackIndices[5]`, `CurrTrackIdx`, `PrevTrackIdx`, and `_pad[2]`

*   **Structure: `tRadioStationData`**
    *   `field_0`, `field_4`, `field_8` replaced with `m_aElapsed[3]`
    *   `m_nTimeRetuneStopped` renamed to `m_iTimeInPauseModeInMs`
    *   `lastPlayingTime` renamed to `m_iTimeInMs`
    *   `trackPlayTime` renamed to `m_iTrackPlayTime`
    *   `field_18`, `field_1C`, `field_20` replaced with `m_aTrackQueue[3]`
    *   `field_24`, `field_25`, `field_26` replaced with `m_aTrackTypes[3]`
    *   `lastGameClockDays` renamed to `m_nGameClockDays`
    *   `lastGameClockHours` renamed to `m_nGameClockHours`

*   **Structure: `CAERadioTrackManager`**
    *   `field_0` replaced with `m_bInitialised`
    *   `field_1` replaced with `m_bDisplayStationName`
    *   `field_2` replaced with `m_prev`
    *   `field_3` replaced with `m_bEnabledInPauseMode`
    *   `field_4` replaced with `m_bBassEnhance`
    *   `field_5` replaced with `m_bPauseMode`
    *   `field_8[14]` renamed to `m_nTracksInARow[14]`
    *   `m_nMonthDay` renamed to `m_nSavedGameClockDays`
    *   `m_nClockHours` renamed to `m_nSavedGameClockHours`
    *   `m_anPlayerStats[14]` renamed to `m_aListenTimes[14]`
    *   `field_58` renamed to `m_nSavedTimeMs`
    *   `field_5C` renamed to `m_nRetuneStartedTime`
    *   `field_64` renamed to `m_HwClientHandle`
    *   `field_68` renamed to `m_nMode`
    *   `field_74` replaced with `m_nSavedRadioStationId`
    *   `field_78` replaced with `m_iRadioStationMenuRequest`
    *   `field_7C` replaced with `m_iRadioStationScriptRequest`
    *   `field_80` replaced with `m_f80`
    *   `field_84` replaced with `m_f84`

## v.1004 from 2026-04-18

- III, VC, SA enums refactor
	- enum files were moved to new **enums\\** directory. To fix compilation errors go to **Project properties > C++ > Additional Include Directories** and add new entry like `$(PLUGIN_SDK_DIR)\Plugin_SA\game_sa\enums` (same way the `rw` directory is declared). Project with proper configuration can also be regenerated using PSDK installer app
	- some enums were moved from other headers into separated files in **enums\\** directory
	- III **ModelInfoType** renamed to **eModelInfoType**
	- III removed **eVehicleIndex.h**. Use **eModelID.h** instead
	- III, VC removed **eVehicleModel.h**. Use **eModelID.h** instead
	- III, VC **ePedType** values now are prefixed with **PED_TYPE_** instead of **PEDTYPE_** (to match other platforms and general convention)

- All platforms **CVector2D** class refactor
	- instead of multiple, platform specific implementations single, shared **CVector2D** was introduced
	- function **DotProduct** now has to be accessed as **CVector2D::Dot**
	- function **CrossProduct** now has to be accessed as **CVector2D::Cross**
	- some **CVector2D** methods might get slightly renamed, got extra **const**, **nodiscard** specifiers etc.

- All platforms **CVector** 
	- fixed discrepancy in spelling. Now "normali**z**e" is used in all function names
	- some methods received **nodiscard** specifier. Compilation error means bug in your code

- **CPed** heading related variables unification
	- III **m_vec2dMoved** renamed to **m_vecAnimMovingShift**
	- VC **m_fMovedX** and **m_fMovedY** converted to **m_vecAnimMovingShift**
	- III, VC **m_fRotationCur** renamed to **m_fHeadingCurrent**
	- SA **m_fCurrentRotation** renamed to **m_fHeadingCurrent**
	- III, VC **m_fRotationDest** renamed to **m_fHeadingGoal**
	- SA **m_fAimingRotation** renamed to **m_fHeadingGoal**

- III, VC **CPlaceable::GetHeading()** fixed to return Radians instead of degrees (to match SA GetHeading and all other angle-related functions, including SetHeading)

- SA **CPlaceable**
	- **GetMatrix()** now returns reference instead of pointer (to match other platforms). Nullptr could not be returned anyway
	- removed **GetPosition2D()** to match other platforms. Use `GetPosition().To2D()` instead

- VC **CColModel.h** member **m_colSphere** renamed to **m_boundSphere**

## v.1003 from 2026-03-28

- SA **CAutomobile**
	- members like **field_7F4** received proper names
	- **wheelsDistancesToGround1** renamed to **m_fWheelsSuspensionCompression**
	- **wheelsDistancesToGround2** renamed to **m_fWheelsSuspensionCompressionPrev**
	- **taxiAvaliable** replaced with **m_nAutomobileFlags**
	- **m_wVoodooSuspension** renamed to **m_wMiscComponentAnglePrev**
	- **wheelOffsetZ** is now part of **m_aSuspensionSpringLength** (fixed array start position)
	- **m_fCarTraction** renamed to **m_fExtraTractionMult**
	- **m_fUpDownLightAngle[0]** replaced with **m_fPropRotate**
	- **m_fUpDownLightAngle[1]** replaced with **m_fCumulativeDamage**
	- **pNitroParticle** renamed to **m_pNitroParticle**

- SA **CBike**
	- members like **field_615** received proper names
	- **m_nDamageFlags** renamed to **m_nBikeFlags**
	- **m_anWheelDamageState** renamed to **m_anWheelDamageState**
	- **m_afWheelRotationX** renamed to **m_aWheelPitchAngles**
	- **m_fWheelSpeed** renamed to **m_aWheelAngularVelocity**
	- **m_fCarTraction** renamed to **m_fExtraTractionMult**
	- **m_bPedLeftHandFixed** renamed to **m_nFixLeftHand**
	- **m_bPedRightHandFixed** renamed to **m_nFixRightHand**
	- **m_anWheelState** renamed to **m_wheelState**

- SA **CPed** member **m_nSpecialModelIndex** renamed to **m_StreamedScriptBrainToLoad**

- SA **CPhysical** members like **field_B8** received proper names

- SA **CVehicle** members like **field_518** received proper names

## v.1002 from 2025-12-09

- SA **CPedIntelligence** members like **field_CC** received proper names

## v.1001 from 2025-12-07

- All platforms **CVector** class refactor
	- instead of multiple, platform specific implementations single, shared **CVector** was introduced
	- function **DotProduct** now has to be accessed as **CVector::Dot**
	- function **CrossProduct** now has to be accessed as **CVector::Cross**
	- some **CVector** methods might get slightly renamed, got extra **const** specifiers etc.
