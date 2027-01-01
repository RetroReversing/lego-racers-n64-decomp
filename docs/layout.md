# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 5,648 bytes |  | 0 | 0 |
| `main` | `0x00002610` | `0x80001A10` | 15,664 bytes |  | 68: [memcmp](../progress/src/memcmp.c "[[memcmp]]"), [memset](../progress/src/memset.c "[[memset]]"), [compareStrings](../progress/src/compareStrings.c "[[compareStrings]]"), [strncmp](../progress/src/strncmp.c "[[strncmp]]"), [appendString](../progress/src/appendString.c "[[appendString]]"), … | 68 |
| `code_80005750` | `0x00006350` | `0x80005750` | 129,504 bytes |  | 677: [decodeGameText](../progress/src/decodeGameText.c "[[decodeGameText]]"), [encodeFontText](../progress/src/encodeFontText.c "[[encodeFontText]]"), [wideStrLen](../progress/src/wideStrLen.c "[[wideStrLen]]"), [wideStrEquals](../progress/src/wideStrEquals.c "[[wideStrEquals]]"), [writeDecimalWide](../progress/src/writeDecimalWide.c "[[writeDecimalWide]]"), … | 606 |
| `code_80040B00` | `0x00037E30` | `0x80040B00` | 144,752 bytes |  | 1,009: [clearTableEntryRecord](../progress/src/clearTableEntryRecord.c "[[clearTableEntryRecord]]"), [destroyEntryItem](../progress/src/destroyEntryItem.c "[[destroyEntryItem]]"), [freeEntryThunk](../progress/src/freeEntryThunk.c "[[freeEntryThunk]]"), [clearEntryRecord](../progress/src/clearEntryRecord.c "[[clearEntryRecord]]"), [setPoolEntryState](../progress/src/setPoolEntryState.c "[[setPoolEntryState]]"), … | 1,009 |
| `code_80064070` | `0x0005B3A0` | `0x80064070` | 76,636 bytes |  | 454: [initObjectFromEntry](../progress/src/initObjectFromEntry.c "[[initObjectFromEntry]]"), [releaseFlaggedSlots](../progress/src/releaseFlaggedSlots.c "[[releaseFlaggedSlots]]"), [updateSceneObjects](../progress/src/updateSceneObjects.c "[[updateSceneObjects]]"), [initObjectLists](../progress/src/initObjectLists.c "[[initObjectLists]]"), [setCameraListAspects](../progress/src/setCameraListAspects.c "[[setCameraListAspects]]"), … | 454 |
| `code_80076BCC` | `0x0006DEFC` | `0x80076BCC` | 48,068 bytes |  | 512: [imageWorkerThread](../progress/src/imageWorkerThread.c "[[imageWorkerThread]]"), [setObjectField13C](../progress/src/setObjectField13C.c "[[setObjectField13C]]"), [setObjectWord140](../progress/src/setObjectWord140.c "[[setObjectWord140]]"), [setObjectValue148](../progress/src/setObjectValue148.c "[[setObjectValue148]]"), [setObjectField144](../progress/src/setObjectField144.c "[[setObjectField144]]"), … | 512 |
| `code_800CF400_857C0` | `0x000857C0` | `0x800CF400` | 179,800 bytes | `inferred_slot_857C0` | 896: [buildRingMesh](../progress/src/buildRingMesh.c "[[buildRingMesh]]"), [buildRingLoop](../progress/src/buildRingLoop.c "[[buildRingLoop]]"), [buildRingArc](../progress/src/buildRingArc.c "[[buildRingArc]]"), [initRangeOwner](../progress/src/initRangeOwner.c "[[initRangeOwner]]"), [destroyViewBindingObject](../progress/src/destroyViewBindingObject.c "[[destroyViewBindingObject]]"), … | 896 |
| `code_800FB258` | `0x000B1618` | `0x800FB258` | 52 bytes | `inferred_slot_857C0` | 1: [resetActorAndItem](../progress/src/resetActorAndItem.c "[[resetActorAndItem]]") | 1 |
| `code_800FB290` | `0x000B1650` | `0x800FB290` | 116 bytes | `inferred_slot_857C0` | 1: [initObjectItems](../progress/src/initObjectItems.c "[[initObjectItems]]") | 1 |
| `code_800FB304` | `0x000B16C4` | `0x800FB304` | 156 bytes | `inferred_slot_857C0` | 1: [destroyNameLabel](../progress/src/destroyNameLabel.c "[[destroyNameLabel]]") | 1 |
| `code_800FB3A0` | `0x000B1760` | `0x800FB3A0` | 116 bytes | `inferred_slot_857C0` | 1: [resetNameLabel](../progress/src/resetNameLabel.c "[[resetNameLabel]]") | 1 |
| `code_800FB414` | `0x000B17D4` | `0x800FB414` | 52 bytes | `inferred_slot_857C0` | 1: [resetLabelSubState](../progress/src/resetLabelSubState.c "[[resetLabelSubState]]") | 1 |
| `code_800FB448` | `0x000B1808` | `0x800FB448` | 156 bytes | `inferred_slot_857C0` | 1: [initNameLabel](../progress/src/initNameLabel.c "[[initNameLabel]]") | 1 |
| `code_800FB4E4` | `0x000B18A4` | `0x800FB4E4` | 452 bytes | `inferred_slot_857C0` | 1: [layoutNameLabels](../progress/src/layoutNameLabels.c "[[layoutNameLabels]]") | 1 |
| `code_800FB6A8` | `0x000B1A68` | `0x800FB6A8` | 32 bytes | `inferred_slot_857C0` | 1: [advanceCycleCounter](../progress/src/advanceCycleCounter.c "[[advanceCycleCounter]]") | 1 |
| `code_800FB6C8` | `0x000B1A88` | `0x800FB6C8` | 1,004 bytes | `inferred_slot_857C0` | 1: [drawNamedPanel](../progress/src/drawNamedPanel.c "[[drawNamedPanel]]") | 1 |
| `code_800FBAB4` | `0x000B1E74` | `0x800FBAB4` | 452 bytes | `inferred_slot_857C0` | 1: [drawPanelQuad](../progress/src/drawPanelQuad.c "[[drawPanelQuad]]") | 1 |
| `code_800FBC78` | `0x000B2038` | `0x800FBC78` | 236 bytes | `inferred_slot_857C0` | 1: [handlePanelCursorEvent](../progress/src/handlePanelCursorEvent.c "[[handlePanelCursorEvent]]") | 1 |
| `code_800FBD64` | `0x000B2124` | `0x800FBD64` | 80 bytes | `inferred_slot_857C0` | 1: [handleRaceEvent](../progress/src/handleRaceEvent.c "[[handleRaceEvent]]") | 1 |
| `code_800FBDC0` | `0x000B2180` | `0x800FBDC0` | 320 bytes | `inferred_slot_857C0` | 1: [buildBasisFromForward](../progress/src/buildBasisFromForward.c "[[buildBasisFromForward]]") | 1 |
| `code_800FBF00` | `0x000B22C0` | `0x800FBF00` | 40 bytes | `inferred_slot_857C0` | 1: [setInverseRateField2](../progress/src/setInverseRateField2.c "[[setInverseRateField2]]") | 1 |
| `code_800FBF28` | `0x000B22E8` | `0x800FBF28` | 40 bytes | `inferred_slot_857C0` | 1: [setInverseRateField](../progress/src/setInverseRateField.c "[[setInverseRateField]]") | 1 |
| `code_800FBF50` | `0x000B2310` | `0x800FBF50` | 80 bytes | `inferred_slot_857C0` | 1: [setTurnVector](../progress/src/setTurnVector.c "[[setTurnVector]]") | 1 |
| `code_800FBFA0` | `0x000B2360` | `0x800FBFA0` | 56 bytes | `inferred_slot_857C0` | 1: [setSteerSin](../progress/src/setSteerSin.c "[[setSteerSin]]") | 1 |
| `code_800FBFD8` | `0x000B2398` | `0x800FBFD8` | 404 bytes | `inferred_slot_857C0` | 1: [syncCameraToTarget](../progress/src/syncCameraToTarget.c "[[syncCameraToTarget]]") | 1 |
| `code_800FC16C` | `0x000B252C` | `0x800FC16C` | 492 bytes | `inferred_slot_857C0` | 1: [updateMirrorView](../progress/src/updateMirrorView.c "[[updateMirrorView]]") | 1 |
| `code_800FC358` | `0x000B2718` | `0x800FC358` | 704 bytes | `inferred_slot_857C0` | 1: [updatePartSway](../progress/src/updatePartSway.c "[[updatePartSway]]") | 1 |
| `code_800FC618` | `0x000B29D8` | `0x800FC618` | 408 bytes | `inferred_slot_857C0` | 1: [updateSmoothedPose](../progress/src/updateSmoothedPose.c "[[updateSmoothedPose]]") | 1 |
| `code_800FC7B0` | `0x000B2B70` | `0x800FC7B0` | 108 bytes | `inferred_slot_857C0` | 1: [initHandlingState](../progress/src/initHandlingState.c "[[initHandlingState]]") | 1 |
| `code_800FC81C` | `0x000B2BDC` | `0x800FC81C` | 40 bytes | `inferred_slot_857C0` | 1: [initHandlingStateEntry](../progress/src/initHandlingStateEntry.c "[[initHandlingStateEntry]]") | 1 |
| `code_800FC844` | `0x000B2C04` | `0x800FC844` | 24 bytes | `inferred_slot_857C0` | 1: [bindEffectCamera](../progress/src/bindEffectCamera.c "[[bindEffectCamera]]") | 1 |
| `code_800FC85C` | `0x000B2C1C` | `0x800FC85C` | 140 bytes | `inferred_slot_857C0` | 1: [setEntryTarget](../progress/src/setEntryTarget.c "[[setEntryTarget]]") | 1 |
| `code_800FC8E8` | `0x000B2CA8` | `0x800FC8E8` | 120 bytes | `inferred_slot_857C0` | 1: [updateOrientationBasis](../progress/src/updateOrientationBasis.c "[[updateOrientationBasis]]") | 1 |
| `code_800FC960` | `0x000B2D20` | `0x800FC960` | 56 bytes | `inferred_slot_857C0` | 1: [setPositionAndPrevious](../progress/src/setPositionAndPrevious.c "[[setPositionAndPrevious]]") | 1 |
| `code_800FC998` | `0x000B2D58` | `0x800FC998` | 32 bytes | `inferred_slot_857C0` | 1: [setHandlingMode](../progress/src/setHandlingMode.c "[[setHandlingMode]]") | 1 |
| `code_800FC9B8` | `0x000B2D78` | `0x800FC9B8` | 288 bytes | `inferred_slot_857C0` | 1: [applyHandlingPreset](../progress/src/applyHandlingPreset.c "[[applyHandlingPreset]]") | 1 |
| `code_800FCAD8` | `0x000B2E98` | `0x800FCAD8` | 76 bytes | `inferred_slot_857C0` | 1: [getRadarPosition](../progress/src/getRadarPosition.c "[[getRadarPosition]]") | 1 |
| `code_800FCB24` | `0x000B2EE4` | `0x800FCB24` | 340 bytes | `inferred_slot_857C0` | 1: [unitVectorAngle](../progress/src/unitVectorAngle.c "[[unitVectorAngle]]") | 1 |
| `code_800FCC78` | `0x000B3038` | `0x800FCC78` | 2,952 bytes | `inferred_slot_857C0` | 1: [updateCameraSteering](../progress/src/updateCameraSteering.c "[[updateCameraSteering]]") | 1 |
| `code_800FD800` | `0x000B3BC0` | `0x800FD800` | 76 bytes | `inferred_slot_857C0` | 1: [initRacerDrivingState](../progress/src/initRacerDrivingState.c "[[initRacerDrivingState]]") | 1 |
| `code_800FD84C` | `0x000B3C0C` | `0x800FD84C` | 104 bytes | `inferred_slot_857C0` | 1: [destroyDrivingObject](../progress/src/destroyDrivingObject.c "[[destroyDrivingObject]]") | 1 |
| `code_800FD8B4` | `0x000B3C74` | `0x800FD8B4` | 208 bytes | `inferred_slot_857C0` | 1: [resetDrivingState](../progress/src/resetDrivingState.c "[[resetDrivingState]]") | 1 |
| `code_800FD984` | `0x000B3D44` | `0x800FD984` | 224 bytes | `inferred_slot_857C0` | 1: [initRacerEntry](../progress/src/initRacerEntry.c "[[initRacerEntry]]") | 1 |
| `code_800FDA64` | `0x000B3E24` | `0x800FDA64` | 60 bytes | `inferred_slot_857C0` | 1: [resetRacerEffects](../progress/src/resetRacerEffects.c "[[resetRacerEffects]]") | 1 |
| `code_800FDAA0` | `0x000B3E60` | `0x800FDAA0` | 124 bytes | `inferred_slot_857C0` | 1: [startCarSpeedRamp](../progress/src/startCarSpeedRamp.c "[[startCarSpeedRamp]]") | 1 |
| `code_800FDB1C` | `0x000B3EDC` | `0x800FDB1C` | 132 bytes | `inferred_slot_857C0` | 1: [resetDriveSpeed](../progress/src/resetDriveSpeed.c "[[resetDriveSpeed]]") | 1 |
| `code_800FDBA0` | `0x000B3F60` | `0x800FDBA0` | 96 bytes | `inferred_slot_857C0` | 1: [flagCarCollision](../progress/src/flagCarCollision.c "[[flagCarCollision]]") | 1 |
| `code_800FDC00` | `0x000B3FC0` | `0x800FDC00` | 72 bytes | `inferred_slot_857C0` | 1: [clearTrackFlagAndTimer](../progress/src/clearTrackFlagAndTimer.c "[[clearTrackFlagAndTimer]]") | 1 |
| `code_800FDC48` | `0x000B4008` | `0x800FDC48` | 228 bytes | `inferred_slot_857C0` | 1: [setEngineThrottle](../progress/src/setEngineThrottle.c "[[setEngineThrottle]]") | 1 |
| `code_800FDD2C` | `0x000B40EC` | `0x800FDD2C` | 720 bytes | `inferred_slot_857C0` | 1: [updateActorFrame](../progress/src/updateActorFrame.c "[[updateActorFrame]]") | 1 |
| `code_800FDFFC` | `0x000B43BC` | `0x800FDFFC` | 284 bytes | `inferred_slot_857C0` | 1: [moveActorOnSurface](../progress/src/moveActorOnSurface.c "[[moveActorOnSurface]]") | 1 |
| `code_800FE118` | `0x000B44D8` | `0x800FE118` | 344 bytes | `inferred_slot_857C0` | 1: [updateThrottle](../progress/src/updateThrottle.c "[[updateThrottle]]") | 1 |
| `code_800FE270` | `0x000B4630` | `0x800FE270` | 56 bytes | `inferred_slot_857C0` | 1: [updateCarScaleMode](../progress/src/updateCarScaleMode.c "[[updateCarScaleMode]]") | 1 |
| `code_800FE2A8` | `0x000B4668` | `0x800FE2A8` | 56 bytes | `inferred_slot_857C0` | 1: [updateCarBlendMode](../progress/src/updateCarBlendMode.c "[[updateCarBlendMode]]") | 1 |
| `code_800FE2E0` | `0x000B46A0` | `0x800FE2E0` | 56 bytes | `inferred_slot_857C0` | 1: [updateCarScaleModeAlt](../progress/src/updateCarScaleModeAlt.c "[[updateCarScaleModeAlt]]") | 1 |
| `code_800FE318` | `0x000B46D8` | `0x800FE318` | 56 bytes | `inferred_slot_857C0` | 1: [updateCarBlendModeAlt](../progress/src/updateCarBlendModeAlt.c "[[updateCarBlendModeAlt]]") | 1 |
| `code_800FE350` | `0x000B4710` | `0x800FE350` | 92 bytes | `inferred_slot_857C0` | 1: [updateBlendWeight](../progress/src/updateBlendWeight.c "[[updateBlendWeight]]") | 1 |
| `code_800FE3AC` | `0x000B476C` | `0x800FE3AC` | 248 bytes | `inferred_slot_857C0` | 1: [updateCarSpeedScale](../progress/src/updateCarSpeedScale.c "[[updateCarSpeedScale]]") | 1 |
| `code_800FE4A4` | `0x000B4864` | `0x800FE4A4` | 40 bytes | `inferred_slot_857C0` | 1: [addScaledVelocityIfZero](../progress/src/addScaledVelocityIfZero.c "[[addScaledVelocityIfZero]]") | 1 |
| `code_800FE4CC` | `0x000B488C` | `0x800FE4CC` | 92 bytes | `inferred_slot_857C0` | 1: [setCarTrackMotionDefaults](../progress/src/setCarTrackMotionDefaults.c "[[setCarTrackMotionDefaults]]") | 1 |
| `code_800FE528` | `0x000B48E8` | `0x800FE528` | 64 bytes | `inferred_slot_857C0` | 1: [resetCarTrackMotion](../progress/src/resetCarTrackMotion.c "[[resetCarTrackMotion]]") | 1 |
| `code_800FE568` | `0x000B4928` | `0x800FE568` | 140 bytes | `inferred_slot_857C0` | 1: [updateSeekerBody](../progress/src/updateSeekerBody.c "[[updateSeekerBody]]") | 1 |
| `code_800FE5F4` | `0x000B49B4` | `0x800FE5F4` | 80 bytes | `inferred_slot_857C0` | 1: [resetCarMotionDefaults](../progress/src/resetCarMotionDefaults.c "[[resetCarMotionDefaults]]") | 1 |
| `code_800FE644` | `0x000B4A04` | `0x800FE644` | 60 bytes | `inferred_slot_857C0` | 1: [resetEffectPoolState](../progress/src/resetEffectPoolState.c "[[resetEffectPoolState]]") | 1 |
| `code_800FE680` | `0x000B4A40` | `0x800FE680` | 40 bytes | `inferred_slot_857C0` | 1: [resetMotionFlagsIfZero](../progress/src/resetMotionFlagsIfZero.c "[[resetMotionFlagsIfZero]]") | 1 |
| `code_800FE6A8` | `0x000B4A68` | `0x800FE6A8` | 224 bytes | `inferred_slot_857C0` | 1: [setupCarTimedAction](../progress/src/setupCarTimedAction.c "[[setupCarTimedAction]]") | 1 |
| `code_800FE788` | `0x000B4B48` | `0x800FE788` | 60 bytes | `inferred_slot_857C0` | 1: [clearCarTrackContact](../progress/src/clearCarTrackContact.c "[[clearCarTrackContact]]") | 1 |
| `code_800FE7C4` | `0x000B4B84` | `0x800FE7C4` | 80 bytes | `inferred_slot_857C0` | 1: [queueTrackedBodyMove](../progress/src/queueTrackedBodyMove.c "[[queueTrackedBodyMove]]") | 1 |
| `code_800FE814` | `0x000B4BD4` | `0x800FE814` | 1,152 bytes | `inferred_slot_857C0` | 1: [updateActorMotion](../progress/src/updateActorMotion.c "[[updateActorMotion]]") | 1 |
| `code_800FEC94` | `0x000B5054` | `0x800FEC94` | 896 bytes | `inferred_slot_857C0` | 1: [stepsUntilSurfaceHit](../progress/src/stepsUntilSurfaceHit.c "[[stepsUntilSurfaceHit]]") | 1 |
| `code_800FF014` | `0x000B53D4` | `0x800FF014` | 396 bytes | `inferred_slot_857C0` | 1: [updateRacerBanking](../progress/src/updateRacerBanking.c "[[updateRacerBanking]]") | 1 |
| `code_800FF1A0` | `0x000B5560` | `0x800FF1A0` | 344 bytes | `inferred_slot_857C0` | 1: [refreshSavedActorState](../progress/src/refreshSavedActorState.c "[[refreshSavedActorState]]") | 1 |
| `code_800FF2F8` | `0x000B56B8` | `0x800FF2F8` | 336 bytes | `inferred_slot_857C0` | 1: [restoreSavedActorState](../progress/src/restoreSavedActorState.c "[[restoreSavedActorState]]") | 1 |
| `code_800FF448` | `0x000B5808` | `0x800FF448` | 904 bytes | `inferred_slot_857C0` | 1: [updateActorTilt](../progress/src/updateActorTilt.c "[[updateActorTilt]]") | 1 |
| `code_800FF7D0` | `0x000B5B90` | `0x800FF7D0` | 320 bytes | `inferred_slot_857C0` | 1: [alignActorToSurface](../progress/src/alignActorToSurface.c "[[alignActorToSurface]]") | 1 |
| `code_800FF910` | `0x000B5CD0` | `0x800FF910` | 344 bytes | `inferred_slot_857C0` | 1: [bindSourceTransform](../progress/src/bindSourceTransform.c "[[bindSourceTransform]]") | 1 |
| `code_800FFA68` | `0x000B5E28` | `0x800FFA68` | 276 bytes | `inferred_slot_857C0` | 1: [startChaseSegment](../progress/src/startChaseSegment.c "[[startChaseSegment]]") | 1 |
| `code_800FFB7C` | `0x000B5F3C` | `0x800FFB7C` | 64 bytes | `inferred_slot_857C0` | 1: [isOutsideHomingDeadZone](../progress/src/isOutsideHomingDeadZone.c "[[isOutsideHomingDeadZone]]") | 1 |
| `code_800FFBBC` | `0x000B5F7C` | `0x800FFBBC` | 264 bytes | `inferred_slot_857C0` | 1: [handleEntryUpdate](../progress/src/handleEntryUpdate.c "[[handleEntryUpdate]]") | 1 |
| `code_800FFCC4` | `0x000B6084` | `0x800FFCC4` | 372 bytes | `inferred_slot_857C0` | 1: [updatePulseEffects](../progress/src/updatePulseEffects.c "[[updatePulseEffects]]") | 1 |
| `code_800FFE38` | `0x000B61F8` | `0x800FFE38` | 96 bytes | `inferred_slot_857C0` | 1: [dispatchPulseSlotEvent](../progress/src/dispatchPulseSlotEvent.c "[[dispatchPulseSlotEvent]]") | 1 |
| `code_800FFE98` | `0x000B6258` | `0x800FFE98` | 156 bytes | `inferred_slot_857C0` | 1: [handleEffectEntryEvent](../progress/src/handleEffectEntryEvent.c "[[handleEffectEntryEvent]]") | 1 |
| `code_800FFF34` | `0x000B62F4` | `0x800FFF34` | 776 bytes | `inferred_slot_857C0` | 1: [updatePulseEffectSlot](../progress/src/updatePulseEffectSlot.c "[[updatePulseEffectSlot]]") | 1 |
| `code_8010023C` | `0x000B65FC` | `0x8010023C` | 188 bytes | `inferred_slot_857C0` | 1: [resetPulseEffectEntry](../progress/src/resetPulseEffectEntry.c "[[resetPulseEffectEntry]]") | 1 |
| `code_801002F8` | `0x000B66B8` | `0x801002F8` | 44 bytes | `inferred_slot_857C0` | 1: [setScaledTurnRate](../progress/src/setScaledTurnRate.c "[[setScaledTurnRate]]") | 1 |
| `code_80100324` | `0x000B66E4` | `0x80100324` | 44 bytes | `inferred_slot_857C0` | 1: [setScaledLevel](../progress/src/setScaledLevel.c "[[setScaledLevel]]") | 1 |
| `code_80100350` | `0x000B6710` | `0x80100350` | 44 bytes | `inferred_slot_857C0` | 1: [setLevelScale](../progress/src/setLevelScale.c "[[setLevelScale]]") | 1 |
| `code_8010037C` | `0x000B673C` | `0x8010037C` | 124 bytes | `inferred_slot_857C0` | 2: [setLevelBlend](../progress/src/setLevelBlend.c "[[setLevelBlend]]"), [setDriveLevel](../progress/src/setDriveLevel.c "[[setDriveLevel]]") | 2 |
| `code_801003F8` | `0x000B67B8` | `0x801003F8` | 28 bytes | `inferred_slot_857C0` | 1: [func\_801003F8](../progress/src/func_801003F8.c "[[func_801003F8]]") | 1 |
| `code_80100414` | `0x000B67D4` | `0x80100414` | 180 bytes | `inferred_slot_857C0` | 1: [isOnWalkableGround](../progress/src/isOnWalkableGround.c "[[isOnWalkableGround]]") | 1 |
| `code_801004C8` | `0x000B6888` | `0x801004C8` | 256 bytes | `inferred_slot_857C0` | 1: [canRespondToImpact](../progress/src/canRespondToImpact.c "[[canRespondToImpact]]") | 1 |
| `code_801005C8` | `0x000B6988` | `0x801005C8` | 240 bytes | `inferred_slot_857C0` | 1: [spawnPulseEffect](../progress/src/spawnPulseEffect.c "[[spawnPulseEffect]]") | 1 |
| `code_801006B8` | `0x000B6A78` | `0x801006B8` | 128 bytes | `inferred_slot_857C0` | 1: [releaseActorEffect](../progress/src/releaseActorEffect.c "[[releaseActorEffect]]") | 1 |
| `code_80100738` | `0x000B6AF8` | `0x80100738` | 100 bytes | `inferred_slot_857C0` | 1: [resetRacerPathFollower](../progress/src/resetRacerPathFollower.c "[[resetRacerPathFollower]]") | 1 |
| `code_801007B4` | `0x000B6B74` | `0x801007B4` | 104 bytes | `inferred_slot_857C0` | 6: [setMotionFlagBit20](../progress/src/setMotionFlagBit20.c "[[setMotionFlagBit20]]"), `func_801007C8`, [func\_801007D4](../progress/src/func_801007D4.c "[[func_801007D4]]"), [func\_801007E0](../progress/src/func_801007E0.c "[[func_801007E0]]"), [func\_801007EC](../progress/src/func_801007EC.c "[[func_801007EC]]"), … | 6 |
| `code_8010081C` | `0x000B6BDC` | `0x8010081C` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010081C](../progress/src/func_8010081C.c "[[func_8010081C]]") | 1 |
| `code_80100850` | `0x000B6C10` | `0x80100850` | 12 bytes | `inferred_slot_857C0` | 1: `func_80100850` | 1 |
| `code_80100890` | `0x000B6C50` | `0x80100890` | 64 bytes | `inferred_slot_857C0` | 1: [initRaceObjectAll](../progress/src/initRaceObjectAll.c "[[initRaceObjectAll]]") | 1 |
| `code_801008D0` | `0x000B6C90` | `0x801008D0` | 104 bytes | `inferred_slot_857C0` | 1: [destroyRaceSessionObject](../progress/src/destroyRaceSessionObject.c "[[destroyRaceSessionObject]]") | 1 |
| `code_80100938` | `0x000B6CF8` | `0x80100938` | 236 bytes | `inferred_slot_857C0` | 1: [beginEntryLoad](../progress/src/beginEntryLoad.c "[[beginEntryLoad]]") | 1 |
| `code_80100A24` | `0x000B6DE4` | `0x80100A24` | 96 bytes | `inferred_slot_857C0` | 1: [updateSessionFrame](../progress/src/updateSessionFrame.c "[[updateSessionFrame]]") | 1 |
| `code_80100A84` | `0x000B6E44` | `0x80100A84` | 76 bytes | `inferred_slot_857C0` | 1: [resetRaceSession](../progress/src/resetRaceSession.c "[[resetRaceSession]]") | 1 |
| `code_80100AD0` | `0x000B6E90` | `0x80100AD0` | 356 bytes | `inferred_slot_857C0` | 1: [releaseActiveHandles](../progress/src/releaseActiveHandles.c "[[releaseActiveHandles]]") | 1 |
| `code_80100C34` | `0x000B6FF4` | `0x80100C34` | 268 bytes | `inferred_slot_857C0` | 1: [prepareEntryLoad](../progress/src/prepareEntryLoad.c "[[prepareEntryLoad]]") | 1 |
| `code_80100D40` | `0x000B7100` | `0x80100D40` | 80 bytes | `inferred_slot_857C0` | 1: [clearRaceItemSlot](../progress/src/clearRaceItemSlot.c "[[clearRaceItemSlot]]") | 1 |
| `code_80100D90` | `0x000B7150` | `0x80100D90` | 80 bytes | `inferred_slot_857C0` | 1: [destroyImageRecord](../progress/src/destroyImageRecord.c "[[destroyImageRecord]]") | 1 |
| `code_80100DE0` | `0x000B71A0` | `0x80100DE0` | 136 bytes | `inferred_slot_857C0` | 1: [resetImageRecord](../progress/src/resetImageRecord.c "[[resetImageRecord]]") | 1 |
| `code_80100E68` | `0x000B7228` | `0x80100E68` | 1,084 bytes | `inferred_slot_857C0` | 1: [loadImageRecord](../progress/src/loadImageRecord.c "[[loadImageRecord]]") | 1 |
| `code_801012A4` | `0x000B7664` | `0x801012A4` | 8 bytes | `inferred_slot_857C0` | 1: [setMotionParam](../progress/src/setMotionParam.c "[[setMotionParam]]") | 1 |
| `code_801012AC` | `0x000B766C` | `0x801012AC` | 92 bytes | `inferred_slot_857C0` | 1: [runMotionStep](../progress/src/runMotionStep.c "[[runMotionStep]]") | 1 |
| `code_80101308` | `0x000B76C8` | `0x80101308` | 12 bytes | `inferred_slot_857C0` | 1: `func_80101308` | 1 |
| `code_80101314` | `0x000B76D4` | `0x80101314` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80101314](../progress/src/func_80101314.c "[[func_80101314]]") | 1 |
| `code_80101330` | `0x000B76F0` | `0x80101330` | 28 bytes | `inferred_slot_857C0` | 1: [initNodeVtable](../progress/src/initNodeVtable.c "[[initNodeVtable]]") | 1 |
| `code_8010134C` | `0x000B770C` | `0x8010134C` | 80 bytes | `inferred_slot_857C0` | 1: [resetObjectBlockAndFree](../progress/src/resetObjectBlockAndFree.c "[[resetObjectBlockAndFree]]") | 1 |
| `code_8010139C` | `0x000B775C` | `0x8010139C` | 284 bytes | `inferred_slot_857C0` | 1: [allocLinkedSlots](../progress/src/allocLinkedSlots.c "[[allocLinkedSlots]]") | 1 |
| `code_801014B8` | `0x000B7878` | `0x801014B8` | 64 bytes | `inferred_slot_857C0` | 1: [releaseObjectBlockPtr](../progress/src/releaseObjectBlockPtr.c "[[releaseObjectBlockPtr]]") | 1 |
| `code_801014F8` | `0x000B78B8` | `0x801014F8` | 100 bytes | `inferred_slot_857C0` | 1: [acquirePoolObject](../progress/src/acquirePoolObject.c "[[acquirePoolObject]]") | 1 |
| `code_8010155C` | `0x000B791C` | `0x8010155C` | 44 bytes | `inferred_slot_857C0` | 1: [pushNodeIfType1](../progress/src/pushNodeIfType1.c "[[pushNodeIfType1]]") | 1 |
| `code_80101588` | `0x000B7948` | `0x80101588` | 120 bytes | `inferred_slot_857C0` | 1: [reclaimUnusedNodes](../progress/src/reclaimUnusedNodes.c "[[reclaimUnusedNodes]]") | 1 |
| `code_80101600` | `0x000B79C0` | `0x80101600` | 144 bytes | `inferred_slot_857C0` | 1: [updateTimedNodeList](../progress/src/updateTimedNodeList.c "[[updateTimedNodeList]]") | 1 |
| `code_80101690` | `0x000B7A50` | `0x80101690` | 16 bytes | `inferred_slot_857C0` | 1: [pushFreeNode](../progress/src/pushFreeNode.c "[[pushFreeNode]]") | 1 |
| `code_801016A0` | `0x000B7A60` | `0x801016A0` | 12 bytes | `inferred_slot_857C0` | 1: `func_801016A0` | 1 |
| `code_801016B0` | `0x000B7A70` | `0x801016B0` | 56 bytes | `inferred_slot_857C0` | 1: [resetNodeWithTable](../progress/src/resetNodeWithTable.c "[[resetNodeWithTable]]") | 1 |
| `code_801016E8` | `0x000B7AA8` | `0x801016E8` | 28 bytes | `inferred_slot_857C0` | 1: [clearObjectBlockPtr](../progress/src/clearObjectBlockPtr.c "[[clearObjectBlockPtr]]") | 1 |
| `code_80101704` | `0x000B7AC4` | `0x80101704` | 60 bytes | `inferred_slot_857C0` | 1: [runCollisionSweep](../progress/src/runCollisionSweep.c "[[runCollisionSweep]]") | 1 |
| `code_80101740` | `0x000B7B00` | `0x80101740` | 404 bytes | `inferred_slot_857C0` | 1: [collectSweepPairs](../progress/src/collectSweepPairs.c "[[collectSweepPairs]]") | 1 |
| `code_801018E0` | `0x000B7CA0` | `0x801018E0` | 572 bytes | `inferred_slot_857C0` | 1: [sortEntryListByMin](../progress/src/sortEntryListByMin.c "[[sortEntryListByMin]]") | 1 |
| `code_80101B1C` | `0x000B7EDC` | `0x80101B1C` | 104 bytes | `inferred_slot_857C0` | 1: [pushTypeTwoNode](../progress/src/pushTypeTwoNode.c "[[pushTypeTwoNode]]") | 1 |
| `code_80101B84` | `0x000B7F44` | `0x80101B84` | 144 bytes | `inferred_slot_857C0` | 1: [reapFinishedNodesAt28](../progress/src/reapFinishedNodesAt28.c "[[reapFinishedNodesAt28]]") | 1 |
| `code_80101C14` | `0x000B7FD4` | `0x80101C14` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80101C14](../progress/src/func_80101C14.c "[[func_80101C14]]") | 1 |
| `code_80101C30` | `0x000B7FF0` | `0x80101C30` | 68 bytes | `inferred_slot_857C0` | 1: [initBindingSlot](../progress/src/initBindingSlot.c "[[initBindingSlot]]") | 1 |
| `code_80101C74` | `0x000B8034` | `0x80101C74` | 80 bytes | `inferred_slot_857C0` | 1: [destroyObjectTreeNode](../progress/src/destroyObjectTreeNode.c "[[destroyObjectTreeNode]]") | 1 |
| `code_80101CC4` | `0x000B8084` | `0x80101CC4` | 64 bytes | `inferred_slot_857C0` | 1: [resetObjectTreeLinks](../progress/src/resetObjectTreeLinks.c "[[resetObjectTreeLinks]]") | 1 |
| `code_80101D04` | `0x000B80C4` | `0x80101D04` | 56 bytes | `inferred_slot_857C0` | 1: [initEntryKey](../progress/src/initEntryKey.c "[[initEntryKey]]") | 1 |
| `code_80101D3C` | `0x000B80FC` | `0x80101D3C` | 32 bytes | `inferred_slot_857C0` | 1: [clearEntryStateFlags](../progress/src/clearEntryStateFlags.c "[[clearEntryStateFlags]]") | 1 |
| `code_80101D5C` | `0x000B811C` | `0x80101D5C` | 788 bytes | `inferred_slot_857C0` | 1: [steerActorTurn](../progress/src/steerActorTurn.c "[[steerActorTurn]]") | 1 |
| `code_80102070` | `0x000B8430` | `0x80102070` | 504 bytes | `inferred_slot_857C0` | 1: [updateDriveInput](../progress/src/updateDriveInput.c "[[updateDriveInput]]") | 1 |
| `code_80102268` | `0x000B8628` | `0x80102268` | 88 bytes | `inferred_slot_857C0` | 1: [tickActorDriveTimer](../progress/src/tickActorDriveTimer.c "[[tickActorDriveTimer]]") | 1 |
| `code_801022C0` | `0x000B8680` | `0x801022C0` | 40 bytes | `inferred_slot_857C0` | 1: [setActiveFlag](../progress/src/setActiveFlag.c "[[setActiveFlag]]") | 1 |
| `code_801022E8` | `0x000B86A8` | `0x801022E8` | 40 bytes | `inferred_slot_857C0` | 1: [setFlagBit1](../progress/src/setFlagBit1.c "[[setFlagBit1]]") | 1 |
| `code_80102310` | `0x000B86D0` | `0x80102310` | 68 bytes | `inferred_slot_857C0` | 1: [setCarVoiceCueActive](../progress/src/setCarVoiceCueActive.c "[[setCarVoiceCueActive]]") | 1 |
| `code_80102354` | `0x000B8714` | `0x80102354` | 108 bytes | `inferred_slot_857C0` | 1: [setBindingHeld](../progress/src/setBindingHeld.c "[[setBindingHeld]]") | 1 |
| `code_801023C0` | `0x000B8780` | `0x801023C0` | 88 bytes | `inferred_slot_857C0` | 1: [setCarActionLatch](../progress/src/setCarActionLatch.c "[[setCarActionLatch]]") | 1 |
| `code_80102418` | `0x000B87D8` | `0x80102418` | 76 bytes | `inferred_slot_857C0` | 1: [setCarActionLatchState](../progress/src/setCarActionLatchState.c "[[setCarActionLatchState]]") | 1 |
| `code_80102464` | `0x000B8824` | `0x80102464` | 76 bytes | `inferred_slot_857C0` | 1: [setBindingAdvance](../progress/src/setBindingAdvance.c "[[setBindingAdvance]]") | 1 |
| `code_801024B0` | `0x000B8870` | `0x801024B0` | 40 bytes | `inferred_slot_857C0` | 1: [setFlagBit7](../progress/src/setFlagBit7.c "[[setFlagBit7]]") | 1 |
| `code_801024D8` | `0x000B8898` | `0x801024D8` | 88 bytes | `inferred_slot_857C0` | 1: [setChannelSlotFlag](../progress/src/setChannelSlotFlag.c "[[setChannelSlotFlag]]") | 1 |
| `code_80102530` | `0x000B88F0` | `0x80102530` | 124 bytes | `inferred_slot_857C0` | 1: [tickEventSlot](../progress/src/tickEventSlot.c "[[tickEventSlot]]") | 1 |
| `code_801025AC` | `0x000B896C` | `0x801025AC` | 80 bytes | `inferred_slot_857C0` | 1: [updateOwnerTarget](../progress/src/updateOwnerTarget.c "[[updateOwnerTarget]]") | 1 |
| `code_801025FC` | `0x000B89BC` | `0x801025FC` | 152 bytes | `inferred_slot_857C0` | 1: [updateCarVoiceCue](../progress/src/updateCarVoiceCue.c "[[updateCarVoiceCue]]") | 1 |
| `code_801026A0` | `0x000B8A60` | `0x801026A0` | 68 bytes | `inferred_slot_857C0` | 1: [initBindingTable](../progress/src/initBindingTable.c "[[initBindingTable]]") | 1 |
| `code_801026E4` | `0x000B8AA4` | `0x801026E4` | 80 bytes | `inferred_slot_857C0` | 1: [resetChildSlotsAndFree](../progress/src/resetChildSlotsAndFree.c "[[resetChildSlotsAndFree]]") | 1 |
| `code_80102734` | `0x000B8AF4` | `0x80102734` | 84 bytes | `inferred_slot_857C0` | 1: [resetChildSlots](../progress/src/resetChildSlots.c "[[resetChildSlots]]") | 1 |
| `code_80102788` | `0x000B8B48` | `0x80102788` | 20 bytes | `inferred_slot_857C0` | 1: [setEntryOwner](../progress/src/setEntryOwner.c "[[setEntryOwner]]") | 1 |
| `code_801027A4` | `0x000B8B64` | `0x801027A4` | 20 bytes | `inferred_slot_857C0` | 1: [setEntryWords](../progress/src/setEntryWords.c "[[setEntryWords]]") | 1 |
| `code_801027B8` | `0x000B8B78` | `0x801027B8` | 28 bytes | `inferred_slot_857C0` | 1: [readActorSlot](../progress/src/readActorSlot.c "[[readActorSlot]]") | 1 |
| `code_801027D4` | `0x000B8B94` | `0x801027D4` | 192 bytes | `inferred_slot_857C0` | 1: [linkEntryObjects](../progress/src/linkEntryObjects.c "[[linkEntryObjects]]") | 1 |
| `code_80102894` | `0x000B8C54` | `0x80102894` | 772 bytes | `inferred_slot_857C0` | 3: [detachChildSlots](../progress/src/detachChildSlots.c "[[detachChildSlots]]"), [dispatchBindingPress](../progress/src/dispatchBindingPress.c "[[dispatchBindingPress]]"), [dispatchBindingRelease](../progress/src/dispatchBindingRelease.c "[[dispatchBindingRelease]]") | 3 |
| `code_80102B98` | `0x000B8F58` | `0x80102B98` | 140 bytes | `inferred_slot_857C0` | 1: [resetChannelState](../progress/src/resetChannelState.c "[[resetChannelState]]") | 1 |
| `code_80102C80` | `0x000B9040` | `0x80102C80` | 52 bytes | `inferred_slot_857C0` | 1: [initDefaultObject](../progress/src/initDefaultObject.c "[[initDefaultObject]]") | 1 |
| `code_80102CB4` | `0x000B9074` | `0x80102CB4` | 80 bytes | `inferred_slot_857C0` | 1: [destroyRequestChild](../progress/src/destroyRequestChild.c "[[destroyRequestChild]]") | 1 |
| `code_80102D04` | `0x000B90C4` | `0x80102D04` | 96 bytes | `inferred_slot_857C0` | 1: [clearObjectDefaults](../progress/src/clearObjectDefaults.c "[[clearObjectDefaults]]") | 1 |
| `code_80102D64` | `0x000B9124` | `0x80102D64` | 60 bytes | `inferred_slot_857C0` | 1: [initShotFromTemplate](../progress/src/initShotFromTemplate.c "[[initShotFromTemplate]]") | 1 |
| `code_80102DA0` | `0x000B9160` | `0x80102DA0` | 1,032 bytes | `inferred_slot_857C0` | 1: [stepBouncingObject](../progress/src/stepBouncingObject.c "[[stepBouncingObject]]") | 1 |
| `code_801031A8` | `0x000B9568` | `0x801031A8` | 704 bytes | `inferred_slot_857C0` | 1: [steerBodyToPoint](../progress/src/steerBodyToPoint.c "[[steerBodyToPoint]]") | 1 |
| `code_80103468` | `0x000B9828` | `0x80103468` | 372 bytes | `inferred_slot_857C0` | 1: [launchArcToPoint](../progress/src/launchArcToPoint.c "[[launchArcToPoint]]") | 1 |
| `code_801035DC` | `0x000B999C` | `0x801035DC` | 516 bytes | `inferred_slot_857C0` | 1: [setMoveTarget](../progress/src/setMoveTarget.c "[[setMoveTarget]]") | 1 |
| `code_801037E0` | `0x000B9BA0` | `0x801037E0` | 220 bytes | `inferred_slot_857C0` | 1: [computeMoveVector](../progress/src/computeMoveVector.c "[[computeMoveVector]]") | 1 |
| `code_801038BC` | `0x000B9C7C` | `0x801038BC` | 108 bytes | `inferred_slot_857C0` | 1: [setShotEffect](../progress/src/setShotEffect.c "[[setShotEffect]]") | 1 |
| `code_80103928` | `0x000B9CE8` | `0x80103928` | 48 bytes | `inferred_slot_857C0` | 1: [detachHandler](../progress/src/detachHandler.c "[[detachHandler]]") | 1 |
| `code_80103958` | `0x000B9D18` | `0x80103958` | 428 bytes | `inferred_slot_857C0` | 1: [updateFlyingEffect](../progress/src/updateFlyingEffect.c "[[updateFlyingEffect]]") | 1 |
| `code_80103B04` | `0x000B9EC4` | `0x80103B04` | 92 bytes | `inferred_slot_857C0` | 1: [beginEntryUpdate](../progress/src/beginEntryUpdate.c "[[beginEntryUpdate]]") | 1 |
| `code_80103B60` | `0x000B9F20` | `0x80103B60` | 60 bytes | `inferred_slot_857C0` | 1: [getShotPosition](../progress/src/getShotPosition.c "[[getShotPosition]]") | 1 |
| `code_80103B9C` | `0x000B9F5C` | `0x80103B9C` | 28 bytes | `inferred_slot_857C0` | 1: [clearEffectLink](../progress/src/clearEffectLink.c "[[clearEffectLink]]") | 1 |
| `code_80103C18` | `0x000B9FD8` | `0x80103C18` | 56 bytes | `inferred_slot_857C0` | 5: `func_80103C18`, [func\_80103C24](../progress/src/func_80103C24.c "[[func_80103C24]]"), [func\_80103C2C](../progress/src/func_80103C2C.c "[[func_80103C2C]]"), [func\_80103C38](../progress/src/func_80103C38.c "[[func_80103C38]]"), `func_80103C44` | 5 |
| `code_80103C50` | `0x000BA010` | `0x80103C50` | 32 bytes | `inferred_slot_857C0` | 1: [getOwnerChildPosition](../progress/src/getOwnerChildPosition.c "[[getOwnerChildPosition]]") | 1 |
| `code_80103C90` | `0x000BA050` | `0x80103C90` | 448 bytes | `inferred_slot_857C0` | 1: [initRaceObjectState](../progress/src/initRaceObjectState.c "[[initRaceObjectState]]") | 1 |
| `code_80103E50` | `0x000BA210` | `0x80103E50` | 596 bytes | `inferred_slot_857C0` | 1: [destroyObjectTree](../progress/src/destroyObjectTree.c "[[destroyObjectTree]]") | 1 |
| `code_801040A4` | `0x000BA464` | `0x801040A4` | 3,380 bytes | `inferred_slot_857C0` | 4: [resetEntityDefaults](../progress/src/resetEntityDefaults.c "[[resetEntityDefaults]]"), [loadRacerDefinition](../progress/src/loadRacerDefinition.c "[[loadRacerDefinition]]"), `func_80104A48`, [runRaceSession](../progress/src/runRaceSession.c "[[runRaceSession]]") | 4 |
| `code_80104DD8` | `0x000BB198` | `0x80104DD8` | 116 bytes | `inferred_slot_857C0` | 1: [teardownRaceSession](../progress/src/teardownRaceSession.c "[[teardownRaceSession]]") | 1 |
| `code_80104E4C` | `0x000BB20C` | `0x80104E4C` | 308 bytes | `inferred_slot_857C0` | 1: [attachRacerToOwner](../progress/src/attachRacerToOwner.c "[[attachRacerToOwner]]") | 1 |
| `code_80104F80` | `0x000BB340` | `0x80104F80` | 28 bytes | `inferred_slot_857C0` | 1: [clearRaceSessionFields](../progress/src/clearRaceSessionFields.c "[[clearRaceSessionFields]]") | 1 |
| `code_80104F9C` | `0x000BB35C` | `0x80104F9C` | 496 bytes | `inferred_slot_857C0` | 1: [setupRaceVoices](../progress/src/setupRaceVoices.c "[[setupRaceVoices]]") | 1 |
| `code_8010518C` | `0x000BB54C` | `0x8010518C` | 212 bytes | `inferred_slot_857C0` | 1: [findNextVoiceSlot](../progress/src/findNextVoiceSlot.c "[[findNextVoiceSlot]]") | 1 |
| `code_80105260` | `0x000BB620` | `0x80105260` | 744 bytes | `inferred_slot_857C0` | 2: [teardownRaceVoices](../progress/src/teardownRaceVoices.c "[[teardownRaceVoices]]"), [loadCommonGameData](../progress/src/loadCommonGameData.c "[[loadCommonGameData]]") | 2 |
| `code_80105548` | `0x000BB908` | `0x80105548` | 108 bytes | `inferred_slot_857C0` | 1: [resetVoicePlayback](../progress/src/resetVoicePlayback.c "[[resetVoicePlayback]]") | 1 |
| `code_801055B4` | `0x000BB974` | `0x801055B4` | 96 bytes | `inferred_slot_857C0` | 1: [bindSceneHandle](../progress/src/bindSceneHandle.c "[[bindSceneHandle]]") | 1 |
| `code_80105614` | `0x000BB9D4` | `0x80105614` | 80 bytes | `inferred_slot_857C0` | 1: [flushPendingChildValue](../progress/src/flushPendingChildValue.c "[[flushPendingChildValue]]") | 1 |
| `code_80105664` | `0x000BBA24` | `0x80105664` | 960 bytes | `inferred_slot_857C0` | 1: [loadSceneParts](../progress/src/loadSceneParts.c "[[loadSceneParts]]") | 1 |
| `code_80105A24` | `0x000BBDE4` | `0x80105A24` | 284 bytes | `inferred_slot_857C0` | 1: [releaseRacerAssets](../progress/src/releaseRacerAssets.c "[[releaseRacerAssets]]") | 1 |
| `code_80105B40` | `0x000BBF00` | `0x80105B40` | 828 bytes | `inferred_slot_857C0` | 1: [loadRacerStreams](../progress/src/loadRacerStreams.c "[[loadRacerStreams]]") | 1 |
| `code_80105E7C` | `0x000BC23C` | `0x80105E7C` | 80 bytes | `inferred_slot_857C0` | 1: [resetRecordSlots](../progress/src/resetRecordSlots.c "[[resetRecordSlots]]") | 1 |
| `code_80105ECC` | `0x000BC28C` | `0x80105ECC` | 3,240 bytes | `inferred_slot_857C0` | 1: [loadRaceScene](../progress/src/loadRaceScene.c "[[loadRaceScene]]") | 1 |
| `code_80106B74` | `0x000BCF34` | `0x80106B74` | 372 bytes | `inferred_slot_857C0` | 1: [destroyRaceSession](../progress/src/destroyRaceSession.c "[[destroyRaceSession]]") | 1 |
| `code_80106CE8` | `0x000BD0A8` | `0x80106CE8` | 580 bytes | `inferred_slot_857C0` | 1: [setupSplitScreenCameras](../progress/src/setupSplitScreenCameras.c "[[setupSplitScreenCameras]]") | 1 |
| `code_80106F2C` | `0x000BD2EC` | `0x80106F2C` | 124 bytes | `inferred_slot_857C0` | 1: [releaseOwnerSlots](../progress/src/releaseOwnerSlots.c "[[releaseOwnerSlots]]") | 1 |
| `code_80106FA8` | `0x000BD368` | `0x80106FA8` | 208 bytes | `inferred_slot_857C0` | 1: [restartPathFollowerObjects](../progress/src/restartPathFollowerObjects.c "[[restartPathFollowerObjects]]") | 1 |
| `code_80107078` | `0x000BD438` | `0x80107078` | 956 bytes | `inferred_slot_857C0` | 1: [setupEntryObjects](../progress/src/setupEntryObjects.c "[[setupEntryObjects]]") | 1 |
| `code_80107434` | `0x000BD7F4` | `0x80107434` | 120 bytes | `inferred_slot_857C0` | 1: [releaseSessionSlots](../progress/src/releaseSessionSlots.c "[[releaseSessionSlots]]") | 1 |
| `code_801074AC` | `0x000BD86C` | `0x801074AC` | 188 bytes | `inferred_slot_857C0` | 1: [replaceActiveChild](../progress/src/replaceActiveChild.c "[[replaceActiveChild]]") | 1 |
| `code_80107568` | `0x000BD928` | `0x80107568` | 456 bytes | `inferred_slot_857C0` | 1: [updateRaceSlots](../progress/src/updateRaceSlots.c "[[updateRaceSlots]]") | 1 |
| `code_80107730` | `0x000BDAF0` | `0x80107730` | 512 bytes | `inferred_slot_857C0` | 1: [updateEventTimer](../progress/src/updateEventTimer.c "[[updateEventTimer]]") | 1 |
| `code_80107930` | `0x000BDCF0` | `0x80107930` | 732 bytes | `inferred_slot_857C0` | 1: [checkRacerFinishes](../progress/src/checkRacerFinishes.c "[[checkRacerFinishes]]") | 1 |
| `code_80107C0C` | `0x000BDFCC` | `0x80107C0C` | 852 bytes | `inferred_slot_857C0` | 1: [updateRaceFinish](../progress/src/updateRaceFinish.c "[[updateRaceFinish]]") | 1 |
| `code_80107F60` | `0x000BE320` | `0x80107F60` | 148 bytes | `inferred_slot_857C0` | 1: [updateRaceEndTimer](../progress/src/updateRaceEndTimer.c "[[updateRaceEndTimer]]") | 1 |
| `code_80107FF4` | `0x000BE3B4` | `0x80107FF4` | 96 bytes | `inferred_slot_857C0` | 1: [addFrameDeltaToEntries](../progress/src/addFrameDeltaToEntries.c "[[addFrameDeltaToEntries]]") | 1 |
| `code_80108054` | `0x000BE414` | `0x80108054` | 2,148 bytes | `inferred_slot_857C0` | 2: [updateSceneFrame](../progress/src/updateSceneFrame.c "[[updateSceneFrame]]"), [updateAndDrawSceneObjects](../progress/src/updateAndDrawSceneObjects.c "[[updateAndDrawSceneObjects]]") | 2 |
| `code_801088B8` | `0x000BEC78` | `0x801088B8` | 100 bytes | `inferred_slot_857C0` | 1: [activateSceneObject](../progress/src/activateSceneObject.c "[[activateSceneObject]]") | 1 |
| `code_8010891C` | `0x000BECDC` | `0x8010891C` | 100 bytes | `inferred_slot_857C0` | 1: [activateSceneObjectEx](../progress/src/activateSceneObjectEx.c "[[activateSceneObjectEx]]") | 1 |
| `code_80108980` | `0x000BED40` | `0x80108980` | 100 bytes | `inferred_slot_857C0` | 1: [activateSceneObjectAlt](../progress/src/activateSceneObjectAlt.c "[[activateSceneObjectAlt]]") | 1 |
| `code_801089E4` | `0x000BEDA4` | `0x801089E4` | 100 bytes | `inferred_slot_857C0` | 1: [activateSceneObjectB](../progress/src/activateSceneObjectB.c "[[activateSceneObjectB]]") | 1 |
| `code_80108A48` | `0x000BEE08` | `0x80108A48` | 100 bytes | `inferred_slot_857C0` | 1: [activateSceneObjectC](../progress/src/activateSceneObjectC.c "[[activateSceneObjectC]]") | 1 |
| `code_80108AAC` | `0x000BEE6C` | `0x80108AAC` | 56 bytes | `inferred_slot_857C0` | 1: [drawPanelLayers](../progress/src/drawPanelLayers.c "[[drawPanelLayers]]") | 1 |
| `code_80108AE4` | `0x000BEEA4` | `0x80108AE4` | 80 bytes | `inferred_slot_857C0` | 1: [drawPanelObject](../progress/src/drawPanelObject.c "[[drawPanelObject]]") | 1 |
| `code_80108B34` | `0x000BEEF4` | `0x80108B34` | 88 bytes | `inferred_slot_857C0` | 1: [drawFadingPanel](../progress/src/drawFadingPanel.c "[[drawFadingPanel]]") | 1 |
| `code_80108B8C` | `0x000BEF4C` | `0x80108B8C` | 172 bytes | `inferred_slot_857C0` | 1: [drawRaceResults](../progress/src/drawRaceResults.c "[[drawRaceResults]]") | 1 |
| `code_80108C38` | `0x000BEFF8` | `0x80108C38` | 92 bytes | `inferred_slot_857C0` | 1: [drawRankingPanel](../progress/src/drawRankingPanel.c "[[drawRankingPanel]]") | 1 |
| `code_80108C94` | `0x000BF054` | `0x80108C94` | 40 bytes | `inferred_slot_857C0` | 1: [drawNamedPanelIfShown](../progress/src/drawNamedPanelIfShown.c "[[drawNamedPanelIfShown]]") | 1 |
| `code_80108CBC` | `0x000BF07C` | `0x80108CBC` | 168 bytes | `inferred_slot_857C0` | 1: [updateSlotGroupAndView](../progress/src/updateSlotGroupAndView.c "[[updateSlotGroupAndView]]") | 1 |
| `code_80108D64` | `0x000BF124` | `0x80108D64` | 76 bytes | `inferred_slot_857C0` | 1: [selectRaceViewMode](../progress/src/selectRaceViewMode.c "[[selectRaceViewMode]]") | 1 |
| `code_80108DB0` | `0x000BF170` | `0x80108DB0` | 468 bytes | `inferred_slot_857C0` | 1: [drawRaceScene](../progress/src/drawRaceScene.c "[[drawRaceScene]]") | 1 |
| `code_80108F84` | `0x000BF344` | `0x80108F84` | 148 bytes | `inferred_slot_857C0` | 1: [updateRaceSubsystems](../progress/src/updateRaceSubsystems.c "[[updateRaceSubsystems]]") | 1 |
| `code_80109018` | `0x000BF3D8` | `0x80109018` | 80 bytes | `inferred_slot_857C0` | 1: [updateRaceHudPair](../progress/src/updateRaceHudPair.c "[[updateRaceHudPair]]") | 1 |
| `code_80109068` | `0x000BF428` | `0x80109068` | 260 bytes | `inferred_slot_857C0` | 1: [drawPanelLabel](../progress/src/drawPanelLabel.c "[[drawPanelLabel]]") | 1 |
| `code_8010916C` | `0x000BF52C` | `0x8010916C` | 180 bytes | `inferred_slot_857C0` | 1: [updateObjectMotion](../progress/src/updateObjectMotion.c "[[updateObjectMotion]]") | 1 |
| `code_80109220` | `0x000BF5E0` | `0x80109220` | 8 bytes | `inferred_slot_857C0` | 1: [noopPanelStep](../progress/src/noopPanelStep.c "[[noopPanelStep]]") | 1 |
| `code_80109228` | `0x000BF5E8` | `0x80109228` | 44 bytes | `inferred_slot_857C0` | 1: [runSceneFinishPass](../progress/src/runSceneFinishPass.c "[[runSceneFinishPass]]") | 1 |
| `code_80109254` | `0x000BF614` | `0x80109254` | 284 bytes | `inferred_slot_857C0` | 1: [handlePlayerPanelEvent](../progress/src/handlePlayerPanelEvent.c "[[handlePlayerPanelEvent]]") | 1 |
| `code_80109370` | `0x000BF730` | `0x80109370` | 140 bytes | `inferred_slot_857C0` | 1: [clearEventPendingFlag](../progress/src/clearEventPendingFlag.c "[[clearEventPendingFlag]]") | 1 |
| `code_801093FC` | `0x000BF7BC` | `0x801093FC` | 436 bytes | `inferred_slot_857C0` | 1: [bindSceneNames](../progress/src/bindSceneNames.c "[[bindSceneNames]]") | 1 |
| `code_801095B0` | `0x000BF970` | `0x801095B0` | 272 bytes | `inferred_slot_857C0` | 1: [bindNameEntries](../progress/src/bindNameEntries.c "[[bindNameEntries]]") | 1 |
| `code_801096C0` | `0x000BFA80` | `0x801096C0` | 252 bytes | `inferred_slot_857C0` | 1: [refillTrackedCars](../progress/src/refillTrackedCars.c "[[refillTrackedCars]]") | 1 |
| `code_801097BC` | `0x000BFB7C` | `0x801097BC` | 564 bytes | `inferred_slot_857C0` | 1: [resetPlayerPanels](../progress/src/resetPlayerPanels.c "[[resetPlayerPanels]]") | 1 |
| `code_801099F0` | `0x000BFDB0` | `0x801099F0` | 560 bytes | `inferred_slot_857C0` | 1: [updatePlayerPanels](../progress/src/updatePlayerPanels.c "[[updatePlayerPanels]]") | 1 |
| `code_80109C20` | `0x000BFFE0` | `0x80109C20` | 496 bytes | `inferred_slot_857C0` | 1: [initPlayerPanels](../progress/src/initPlayerPanels.c "[[initPlayerPanels]]") | 1 |
| `code_80109E10` | `0x000C01D0` | `0x80109E10` | 220 bytes | `inferred_slot_857C0` | 1: [refitPanelToScreen](../progress/src/refitPanelToScreen.c "[[refitPanelToScreen]]") | 1 |
| `code_80109EEC` | `0x000C02AC` | `0x80109EEC` | 212 bytes | `inferred_slot_857C0` | 1: [setPanelDefaultSize](../progress/src/setPanelDefaultSize.c "[[setPanelDefaultSize]]") | 1 |
| `code_80109FC0` | `0x000C0380` | `0x80109FC0` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80109FC0](../progress/src/func_80109FC0.c "[[func_80109FC0]]") | 1 |
| `code_80109FDC` | `0x000C039C` | `0x80109FDC` | 8 bytes | `inferred_slot_857C0` | 1: [func\_80109FDC](../progress/src/func_80109FDC.c "[[func_80109FDC]]") | 1 |
| `code_80109FE4` | `0x000C03A4` | `0x80109FE4` | 12 bytes | `inferred_slot_857C0` | 1: `func_80109FE4` | 1 |
| `code_80109FF0` | `0x000C03B0` | `0x80109FF0` | 12 bytes | `inferred_slot_857C0` | 1: `func_80109FF0` | 1 |
| `code_8010A000` | `0x000C03C0` | `0x8010A000` | 88 bytes | `inferred_slot_857C0` | 1: [initRacerRecord](../progress/src/initRacerRecord.c "[[initRacerRecord]]") | 1 |
| `code_8010A058` | `0x000C0418` | `0x8010A058` | 128 bytes | `inferred_slot_857C0` | 1: [shutdownRacerObject](../progress/src/shutdownRacerObject.c "[[shutdownRacerObject]]") | 1 |
| `code_8010A0D8` | `0x000C0498` | `0x8010A0D8` | 336 bytes | `inferred_slot_857C0` | 1: [resetRacerObject](../progress/src/resetRacerObject.c "[[resetRacerObject]]") | 1 |
| `code_8010A228` | `0x000C05E8` | `0x8010A228` | 392 bytes | `inferred_slot_857C0` | 1: [initRacerState](../progress/src/initRacerState.c "[[initRacerState]]") | 1 |
| `code_8010A3B0` | `0x000C0770` | `0x8010A3B0` | 1,072 bytes | `inferred_slot_857C0` | 1: [initObjectFromActor](../progress/src/initObjectFromActor.c "[[initObjectFromActor]]") | 1 |
| `code_8010A7E0` | `0x000C0BA0` | `0x8010A7E0` | 772 bytes | `inferred_slot_857C0` | 1: [setupRacerModel](../progress/src/setupRacerModel.c "[[setupRacerModel]]") | 1 |
| `code_8010AAE4` | `0x000C0EA4` | `0x8010AAE4` | 124 bytes | `inferred_slot_857C0` | 1: [resetRacerSourceLink](../progress/src/resetRacerSourceLink.c "[[resetRacerSourceLink]]") | 1 |
| `code_8010AB60` | `0x000C0F20` | `0x8010AB60` | 468 bytes | `inferred_slot_857C0` | 1: [initRaceHudElements](../progress/src/initRaceHudElements.c "[[initRaceHudElements]]") | 1 |
| `code_8010AD34` | `0x000C10F4` | `0x8010AD34` | 192 bytes | `inferred_slot_857C0` | 1: [updateRacerDrive](../progress/src/updateRacerDrive.c "[[updateRacerDrive]]") | 1 |
| `code_8010ADF4` | `0x000C11B4` | `0x8010ADF4` | 1,084 bytes | `inferred_slot_857C0` | 1: [updateRacerTimers](../progress/src/updateRacerTimers.c "[[updateRacerTimers]]") | 1 |
| `code_8010B230` | `0x000C15F0` | `0x8010B230` | 44 bytes | `inferred_slot_857C0` | 1: [processImpactsIfNotHeld](../progress/src/processImpactsIfNotHeld.c "[[processImpactsIfNotHeld]]") | 1 |
| `code_8010B25C` | `0x000C161C` | `0x8010B25C` | 520 bytes | `inferred_slot_857C0` | 1: [updatePlayerChildren](../progress/src/updatePlayerChildren.c "[[updatePlayerChildren]]") | 1 |
| `code_8010B464` | `0x000C1824` | `0x8010B464` | 2,324 bytes | `inferred_slot_857C0` | 1: [updateCarSounds](../progress/src/updateCarSounds.c "[[updateCarSounds]]") | 1 |
| `code_8010BD78` | `0x000C2138` | `0x8010BD78` | 160 bytes | `inferred_slot_857C0` | 1: [clearChildSlots](../progress/src/clearChildSlots.c "[[clearChildSlots]]") | 1 |
| `code_8010BE18` | `0x000C21D8` | `0x8010BE18` | 3,024 bytes | `inferred_slot_857C0` | 1: [resolveCarCollision](../progress/src/resolveCarCollision.c "[[resolveCarCollision]]") | 1 |
| `code_8010C9E8` | `0x000C2DA8` | `0x8010C9E8` | 228 bytes | `inferred_slot_857C0` | 1: [tryStartCarImpactMark](../progress/src/tryStartCarImpactMark.c "[[tryStartCarImpactMark]]") | 1 |
| `code_8010CACC` | `0x000C2E8C` | `0x8010CACC` | 592 bytes | `inferred_slot_857C0` | 1: [maybeStartCarAction](../progress/src/maybeStartCarAction.c "[[maybeStartCarAction]]") | 1 |
| `code_8010CD1C` | `0x000C30DC` | `0x8010CD1C` | 328 bytes | `inferred_slot_857C0` | 1: [runCarActionState](../progress/src/runCarActionState.c "[[runCarActionState]]") | 1 |
| `code_8010CE64` | `0x000C3224` | `0x8010CE64` | 20 bytes | `inferred_slot_857C0` | 1: [armCarEventTimer](../progress/src/armCarEventTimer.c "[[armCarEventTimer]]") | 1 |
| `code_8010CE78` | `0x000C3238` | `0x8010CE78` | 336 bytes | `inferred_slot_857C0` | 1: [playCarIdleSoundIfReady](../progress/src/playCarIdleSoundIfReady.c "[[playCarIdleSoundIfReady]]") | 1 |
| `code_8010CFC8` | `0x000C3388` | `0x8010CFC8` | 148 bytes | `inferred_slot_857C0` | 1: [resetCarVoiceCue](../progress/src/resetCarVoiceCue.c "[[resetCarVoiceCue]]") | 1 |
| `code_8010D05C` | `0x000C341C` | `0x8010D05C` | 132 bytes | `inferred_slot_857C0` | 1: [sendCarBodyEvent](../progress/src/sendCarBodyEvent.c "[[sendCarBodyEvent]]") | 1 |
| `code_8010D0E0` | `0x000C34A0` | `0x8010D0E0` | 148 bytes | `inferred_slot_857C0` | 1: [addTrackedCar](../progress/src/addTrackedCar.c "[[addTrackedCar]]") | 1 |
| `code_8010D174` | `0x000C3534` | `0x8010D174` | 192 bytes | `inferred_slot_857C0` | 1: [takeTrackedCarObject](../progress/src/takeTrackedCarObject.c "[[takeTrackedCarObject]]") | 1 |
| `code_8010D234` | `0x000C35F4` | `0x8010D234` | 112 bytes | `inferred_slot_857C0` | 1: [clearTrackedCars](../progress/src/clearTrackedCars.c "[[clearTrackedCars]]") | 1 |
| `code_8010D2A4` | `0x000C3664` | `0x8010D2A4` | 68 bytes | `inferred_slot_857C0` | 1: [armSeekerBody](../progress/src/armSeekerBody.c "[[armSeekerBody]]") | 1 |
| `code_8010D2E8` | `0x000C36A8` | `0x8010D2E8` | 52 bytes | `inferred_slot_857C0` | 1: [clearCarEffectFlag](../progress/src/clearCarEffectFlag.c "[[clearCarEffectFlag]]") | 1 |
| `code_8010D31C` | `0x000C36DC` | `0x8010D31C` | 196 bytes | `inferred_slot_857C0` | 1: [resetCarTrackState](../progress/src/resetCarTrackState.c "[[resetCarTrackState]]") | 1 |
| `code_8010D3E0` | `0x000C37A0` | `0x8010D3E0` | 132 bytes | `inferred_slot_857C0` | 1: [finishCarTrackState](../progress/src/finishCarTrackState.c "[[finishCarTrackState]]") | 1 |
| `code_8010D464` | `0x000C3824` | `0x8010D464` | 148 bytes | `inferred_slot_857C0` | 1: [setCarMode](../progress/src/setCarMode.c "[[setCarMode]]") | 1 |
| `code_8010D4F8` | `0x000C38B8` | `0x8010D4F8` | 84 bytes | `inferred_slot_857C0` | 1: [disarmSeekerBody](../progress/src/disarmSeekerBody.c "[[disarmSeekerBody]]") | 1 |
| `code_8010D54C` | `0x000C390C` | `0x8010D54C` | 20 bytes | `inferred_slot_857C0` | 1: [setTrackMode](../progress/src/setTrackMode.c "[[setTrackMode]]") | 1 |
| `code_8010D560` | `0x000C3920` | `0x8010D560` | 20 bytes | `inferred_slot_857C0` | 1: [clearEffectActive](../progress/src/clearEffectActive.c "[[clearEffectActive]]") | 1 |
| `code_8010D574` | `0x000C3934` | `0x8010D574` | 28 bytes | `inferred_slot_857C0` | 1: [resetCarEffectPool](../progress/src/resetCarEffectPool.c "[[resetCarEffectPool]]") | 1 |
| `code_8010D590` | `0x000C3950` | `0x8010D590` | 28 bytes | `inferred_slot_857C0` | 1: [resetTrailMotion](../progress/src/resetTrailMotion.c "[[resetTrailMotion]]") | 1 |
| `code_8010D5AC` | `0x000C396C` | `0x8010D5AC` | 244 bytes | `inferred_slot_857C0` | 1: [updateCarImpactEvent](../progress/src/updateCarImpactEvent.c "[[updateCarImpactEvent]]") | 1 |
| `code_8010D6A0` | `0x000C3A60` | `0x8010D6A0` | 224 bytes | `inferred_slot_857C0` | 1: [processImpactEvents](../progress/src/processImpactEvents.c "[[processImpactEvents]]") | 1 |
| `code_8010D780` | `0x000C3B40` | `0x8010D780` | 616 bytes | `inferred_slot_857C0` | 1: [startCarCollisionFx](../progress/src/startCarCollisionFx.c "[[startCarCollisionFx]]") | 1 |
| `code_8010D9E8` | `0x000C3DA8` | `0x8010D9E8` | 152 bytes | `inferred_slot_857C0` | 1: [releaseTrackResources](../progress/src/releaseTrackResources.c "[[releaseTrackResources]]") | 1 |
| `code_8010DA80` | `0x000C3E40` | `0x8010DA80` | 44 bytes | `inferred_slot_857C0` | 1: [advanceObjectState](../progress/src/advanceObjectState.c "[[advanceObjectState]]") | 1 |
| `code_8010DAAC` | `0x000C3E6C` | `0x8010DAAC` | 144 bytes | `inferred_slot_857C0` | 1: [updateRacerLapState](../progress/src/updateRacerLapState.c "[[updateRacerLapState]]") | 1 |
| `code_8010DB3C` | `0x000C3EFC` | `0x8010DB3C` | 28 bytes | `inferred_slot_857C0` | 1: [promoteObjectState](../progress/src/promoteObjectState.c "[[promoteObjectState]]") | 1 |
| `code_8010DB58` | `0x000C3F18` | `0x8010DB58` | 40 bytes | `inferred_slot_857C0` | 1: [computeRacerGapsEntry](../progress/src/computeRacerGapsEntry.c "[[computeRacerGapsEntry]]") | 1 |
| `code_8010DB80` | `0x000C3F40` | `0x8010DB80` | 140 bytes | `inferred_slot_857C0` | 1: [sendCarPositionEvents](../progress/src/sendCarPositionEvents.c "[[sendCarPositionEvents]]") | 1 |
| `code_8010DC0C` | `0x000C3FCC` | `0x8010DC0C` | 484 bytes | `inferred_slot_857C0` | 1: [updateWallStuckState](../progress/src/updateWallStuckState.c "[[updateWallStuckState]]") | 1 |
| `code_8010DDF0` | `0x000C41B0` | `0x8010DDF0` | 40 bytes | `inferred_slot_857C0` | 1: [setTargetPosition](../progress/src/setTargetPosition.c "[[setTargetPosition]]") | 1 |
| `code_8010DE18` | `0x000C41D8` | `0x8010DE18` | 24 bytes | `inferred_slot_857C0` | 1: [clearListSpawnFlag](../progress/src/clearListSpawnFlag.c "[[clearListSpawnFlag]]") | 1 |
| `code_8010DE30` | `0x000C41F0` | `0x8010DE30` | 648 bytes | `inferred_slot_857C0` | 2: [updateTurnDirectionFlags](../progress/src/updateTurnDirectionFlags.c "[[updateTurnDirectionFlags]]"), [updateContactTracking](../progress/src/updateContactTracking.c "[[updateContactTracking]]") | 2 |
| `code_8010E0B8` | `0x000C4478` | `0x8010E0B8` | 44 bytes | `inferred_slot_857C0` | 1: [getAttachedOffsetValue](../progress/src/getAttachedOffsetValue.c "[[getAttachedOffsetValue]]") | 1 |
| `code_8010E0E4` | `0x000C44A4` | `0x8010E0E4` | 24 bytes | `inferred_slot_857C0` | 1: [advanceChildPhase](../progress/src/advanceChildPhase.c "[[advanceChildPhase]]") | 1 |
| `code_8010E0FC` | `0x000C44BC` | `0x8010E0FC` | 104 bytes | `inferred_slot_857C0` | 1: [refreshNearestSlotTarget](../progress/src/refreshNearestSlotTarget.c "[[refreshNearestSlotTarget]]") | 1 |
| `code_8010E164` | `0x000C4524` | `0x8010E164` | 128 bytes | `inferred_slot_857C0` | 1: [stepCarEffects](../progress/src/stepCarEffects.c "[[stepCarEffects]]") | 1 |
| `code_8010E1E4` | `0x000C45A4` | `0x8010E1E4` | 144 bytes | `inferred_slot_857C0` | 1: [resetCarEffects](../progress/src/resetCarEffects.c "[[resetCarEffects]]") | 1 |
| `code_8010E274` | `0x000C4634` | `0x8010E274` | 100 bytes | `inferred_slot_857C0` | 1: [setRacerPlace](../progress/src/setRacerPlace.c "[[setRacerPlace]]") | 1 |
| `code_8010E2D8` | `0x000C4698` | `0x8010E2D8` | 128 bytes | `inferred_slot_857C0` | 1: [sendCarPositionEvent](../progress/src/sendCarPositionEvent.c "[[sendCarPositionEvent]]") | 1 |
| `code_8010E358` | `0x000C4718` | `0x8010E358` | 40 bytes | `inferred_slot_857C0` | 1: [advanceCarPositionSlot](../progress/src/advanceCarPositionSlot.c "[[advanceCarPositionSlot]]") | 1 |
| `code_8010E380` | `0x000C4740` | `0x8010E380` | 232 bytes | `inferred_slot_857C0` | 1: [playCarRandomSound](../progress/src/playCarRandomSound.c "[[playCarRandomSound]]") | 1 |
| `code_8010E468` | `0x000C4828` | `0x8010E468` | 128 bytes | `inferred_slot_857C0` | 1: [setCarHandlingPreset](../progress/src/setCarHandlingPreset.c "[[setCarHandlingPreset]]") | 1 |
| `code_8010E4E8` | `0x000C48A8` | `0x8010E4E8` | 72 bytes | `inferred_slot_857C0` | 1: [applyPendingHandlingPreset](../progress/src/applyPendingHandlingPreset.c "[[applyPendingHandlingPreset]]") | 1 |
| `code_8010E530` | `0x000C48F0` | `0x8010E530` | 108 bytes | `inferred_slot_857C0` | 1: [advanceHandlingPreset](../progress/src/advanceHandlingPreset.c "[[advanceHandlingPreset]]") | 1 |
| `code_8010E59C` | `0x000C495C` | `0x8010E59C` | 24 bytes | `inferred_slot_857C0` | 1: [setCarReadyFlag](../progress/src/setCarReadyFlag.c "[[setCarReadyFlag]]") | 1 |
| `code_8010E5B4` | `0x000C4974` | `0x8010E5B4` | 16 bytes | `inferred_slot_857C0` | 1: [setCarSlotFlagOn](../progress/src/setCarSlotFlagOn.c "[[setCarSlotFlagOn]]") | 1 |
| `code_8010E5C4` | `0x000C4984` | `0x8010E5C4` | 12 bytes | `inferred_slot_857C0` | 1: [setCarSlotFlagOff](../progress/src/setCarSlotFlagOff.c "[[setCarSlotFlagOff]]") | 1 |
| `code_8010E5D0` | `0x000C4990` | `0x8010E5D0` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E5D0` | 1 |
| `code_8010E5DC` | `0x000C499C` | `0x8010E5DC` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E5DC` | 1 |
| `code_8010E5E8` | `0x000C49A8` | `0x8010E5E8` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E5E8` | 1 |
| `code_8010E5F4` | `0x000C49B4` | `0x8010E5F4` | 20 bytes | `inferred_slot_857C0` | 2: [func\_8010E5F4](../progress/src/func_8010E5F4.c "[[func_8010E5F4]]"), [func\_8010E600](../progress/src/func_8010E600.c "[[func_8010E600]]") | 2 |
| `code_8010E608` | `0x000C49C8` | `0x8010E608` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E608` | 1 |
| `code_8010E618` | `0x000C49D8` | `0x8010E618` | 20 bytes | `inferred_slot_857C0` | 1: [setElementFlagBit23](../progress/src/setElementFlagBit23.c "[[setElementFlagBit23]]") | 1 |
| `code_8010E62C` | `0x000C49EC` | `0x8010E62C` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E62C](../progress/src/func_8010E62C.c "[[func_8010E62C]]") | 1 |
| `code_8010E638` | `0x000C49F8` | `0x8010E638` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E638](../progress/src/func_8010E638.c "[[func_8010E638]]") | 1 |
| `code_8010E640` | `0x000C4A00` | `0x8010E640` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E640](../progress/src/func_8010E640.c "[[func_8010E640]]") | 1 |
| `code_8010E64C` | `0x000C4A0C` | `0x8010E64C` | 24 bytes | `inferred_slot_857C0` | 1: [clearEntryFlagBit29](../progress/src/clearEntryFlagBit29.c "[[clearEntryFlagBit29]]") | 1 |
| `code_8010E664` | `0x000C4A24` | `0x8010E664` | 20 bytes | `inferred_slot_857C0` | 1: [setElementFlagBit29](../progress/src/setElementFlagBit29.c "[[setElementFlagBit29]]") | 1 |
| `code_8010E678` | `0x000C4A38` | `0x8010E678` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E678` | 1 |
| `code_8010E688` | `0x000C4A48` | `0x8010E688` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E688` | 1 |
| `code_8010E694` | `0x000C4A54` | `0x8010E694` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E694](../progress/src/func_8010E694.c "[[func_8010E694]]") | 1 |
| `code_8010E69C` | `0x000C4A5C` | `0x8010E69C` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E69C` | 1 |
| `code_8010E6AC` | `0x000C4A6C` | `0x8010E6AC` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E6AC` | 1 |
| `code_8010E6BC` | `0x000C4A7C` | `0x8010E6BC` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E6BC` | 1 |
| `code_8010E6C8` | `0x000C4A88` | `0x8010E6C8` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E6C8](../progress/src/func_8010E6C8.c "[[func_8010E6C8]]") | 1 |
| `code_8010E6D0` | `0x000C4A90` | `0x8010E6D0` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E6D0` | 1 |
| `code_8010E6DC` | `0x000C4A9C` | `0x8010E6DC` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E6DC` | 1 |
| `code_8010E6E8` | `0x000C4AA8` | `0x8010E6E8` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E6E8](../progress/src/func_8010E6E8.c "[[func_8010E6E8]]") | 1 |
| `code_8010E6F0` | `0x000C4AB0` | `0x8010E6F0` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E6F0` | 1 |
| `code_8010E6FC` | `0x000C4ABC` | `0x8010E6FC` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E6FC` | 1 |
| `code_8010E708` | `0x000C4AC8` | `0x8010E708` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E708` | 1 |
| `code_8010E714` | `0x000C4AD4` | `0x8010E714` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E714` | 1 |
| `code_8010E720` | `0x000C4AE0` | `0x8010E720` | 20 bytes | `inferred_slot_857C0` | 1: [clearElementFlagBit12](../progress/src/clearElementFlagBit12.c "[[clearElementFlagBit12]]") | 1 |
| `code_8010E734` | `0x000C4AF4` | `0x8010E734` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E734` | 1 |
| `code_8010E744` | `0x000C4B04` | `0x8010E744` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E744` | 1 |
| `code_8010E750` | `0x000C4B10` | `0x8010E750` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E750` | 1 |
| `code_8010E75C` | `0x000C4B1C` | `0x8010E75C` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E75C` | 1 |
| `code_8010E768` | `0x000C4B28` | `0x8010E768` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E768` | 1 |
| `code_8010E774` | `0x000C4B34` | `0x8010E774` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E774](../progress/src/func_8010E774.c "[[func_8010E774]]") | 1 |
| `code_8010E77C` | `0x000C4B3C` | `0x8010E77C` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E77C` | 1 |
| `code_8010E788` | `0x000C4B48` | `0x8010E788` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E788` | 1 |
| `code_8010E794` | `0x000C4B54` | `0x8010E794` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E794` | 1 |
| `code_8010E7A0` | `0x000C4B60` | `0x8010E7A0` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E7A0` | 1 |
| `code_8010E7AC` | `0x000C4B6C` | `0x8010E7AC` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E7AC` | 1 |
| `code_8010E7BC` | `0x000C4B7C` | `0x8010E7BC` | 24 bytes | `inferred_slot_857C0` | 1: [clearEntryFlagBit21](../progress/src/clearEntryFlagBit21.c "[[clearEntryFlagBit21]]") | 1 |
| `code_8010E7D4` | `0x000C4B94` | `0x8010E7D4` | 20 bytes | `inferred_slot_857C0` | 1: [setElementFlagBit21](../progress/src/setElementFlagBit21.c "[[setElementFlagBit21]]") | 1 |
| `code_8010E7E8` | `0x000C4BA8` | `0x8010E7E8` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E7E8` | 1 |
| `code_8010E7F4` | `0x000C4BB4` | `0x8010E7F4` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E7F4` | 1 |
| `code_8010E800` | `0x000C4BC0` | `0x8010E800` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E800` | 1 |
| `code_8010E80C` | `0x000C4BCC` | `0x8010E80C` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E80C` | 1 |
| `code_8010E818` | `0x000C4BD8` | `0x8010E818` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E818](../progress/src/func_8010E818.c "[[func_8010E818]]") | 1 |
| `code_8010E820` | `0x000C4BE0` | `0x8010E820` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E820` | 1 |
| `code_8010E82C` | `0x000C4BEC` | `0x8010E82C` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010E82C](../progress/src/func_8010E82C.c "[[func_8010E82C]]") | 1 |
| `code_8010E848` | `0x000C4C08` | `0x8010E848` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E848](../progress/src/func_8010E848.c "[[func_8010E848]]") | 1 |
| `code_8010E854` | `0x000C4C14` | `0x8010E854` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E854` | 1 |
| `code_8010E860` | `0x000C4C20` | `0x8010E860` | 32 bytes | `inferred_slot_857C0` | 1: [copyObjectInnerVector](../progress/src/copyObjectInnerVector.c "[[copyObjectInnerVector]]") | 1 |
| `code_8010E880` | `0x000C4C40` | `0x8010E880` | 48 bytes | `inferred_slot_857C0` | 1: [callObjectInnerMethod](../progress/src/callObjectInnerMethod.c "[[callObjectInnerMethod]]") | 1 |
| `code_8010E8B0` | `0x000C4C70` | `0x8010E8B0` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E8B0` | 1 |
| `code_8010E8C0` | `0x000C4C80` | `0x8010E8C0` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E8C0` | 1 |
| `code_8010E8D0` | `0x000C4C90` | `0x8010E8D0` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E8D0` | 1 |
| `code_8010E8DC` | `0x000C4C9C` | `0x8010E8DC` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E8DC` | 1 |
| `code_8010E8EC` | `0x000C4CAC` | `0x8010E8EC` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E8EC](../progress/src/func_8010E8EC.c "[[func_8010E8EC]]") | 1 |
| `code_8010E8F8` | `0x000C4CB8` | `0x8010E8F8` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E8F8](../progress/src/func_8010E8F8.c "[[func_8010E8F8]]") | 1 |
| `code_8010E904` | `0x000C4CC4` | `0x8010E904` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E904` | 1 |
| `code_8010E910` | `0x000C4CD0` | `0x8010E910` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E910](../progress/src/func_8010E910.c "[[func_8010E910]]") | 1 |
| `code_8010E918` | `0x000C4CD8` | `0x8010E918` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E918](../progress/src/func_8010E918.c "[[func_8010E918]]") | 1 |
| `code_8010E920` | `0x000C4CE0` | `0x8010E920` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E920](../progress/src/func_8010E920.c "[[func_8010E920]]") | 1 |
| `code_8010E92C` | `0x000C4CEC` | `0x8010E92C` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E92C](../progress/src/func_8010E92C.c "[[func_8010E92C]]") | 1 |
| `code_8010E934` | `0x000C4CF4` | `0x8010E934` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E934](../progress/src/func_8010E934.c "[[func_8010E934]]") | 1 |
| `code_8010E93C` | `0x000C4CFC` | `0x8010E93C` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E93C](../progress/src/func_8010E93C.c "[[func_8010E93C]]") | 1 |
| `code_8010E944` | `0x000C4D04` | `0x8010E944` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E944` | 1 |
| `code_8010E950` | `0x000C4D10` | `0x8010E950` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E950` | 1 |
| `code_8010E95C` | `0x000C4D1C` | `0x8010E95C` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E95C` | 1 |
| `code_8010E968` | `0x000C4D28` | `0x8010E968` | 16 bytes | `inferred_slot_857C0` | 1: `func_8010E968` | 1 |
| `code_8010E978` | `0x000C4D38` | `0x8010E978` | 20 bytes | `inferred_slot_857C0` | 1: [getElementSlot](../progress/src/getElementSlot.c "[[getElementSlot]]") | 1 |
| `code_8010E98C` | `0x000C4D4C` | `0x8010E98C` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E98C` | 1 |
| `code_8010E998` | `0x000C4D58` | `0x8010E998` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E998` | 1 |
| `code_8010E9A4` | `0x000C4D64` | `0x8010E9A4` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E9A4` | 1 |
| `code_8010E9B0` | `0x000C4D70` | `0x8010E9B0` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010E9B0](../progress/src/func_8010E9B0.c "[[func_8010E9B0]]") | 1 |
| `code_8010E9CC` | `0x000C4D8C` | `0x8010E9CC` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E9CC](../progress/src/func_8010E9CC.c "[[func_8010E9CC]]") | 1 |
| `code_8010E9D8` | `0x000C4D98` | `0x8010E9D8` | 12 bytes | `inferred_slot_857C0` | 1: `func_8010E9D8` | 1 |
| `code_8010E9E4` | `0x000C4DA4` | `0x8010E9E4` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E9E4](../progress/src/func_8010E9E4.c "[[func_8010E9E4]]") | 1 |
| `code_8010E9EC` | `0x000C4DAC` | `0x8010E9EC` | 52 bytes | `inferred_slot_857C0` | 1: [rollObjectChance](../progress/src/rollObjectChance.c "[[rollObjectChance]]") | 1 |
| `code_8010EA20` | `0x000C4DE0` | `0x8010EA20` | 52 bytes | `inferred_slot_857C0` | 1: [rollObjectChanceAlt](../progress/src/rollObjectChanceAlt.c "[[rollObjectChanceAlt]]") | 1 |
| `code_8010EA54` | `0x000C4E14` | `0x8010EA54` | 52 bytes | `inferred_slot_857C0` | 1: [rollObjectChanceD17](../progress/src/rollObjectChanceD17.c "[[rollObjectChanceD17]]") | 1 |
| `code_8010EA88` | `0x000C4E48` | `0x8010EA88` | 52 bytes | `inferred_slot_857C0` | 1: [rollObjectChanceD16](../progress/src/rollObjectChanceD16.c "[[rollObjectChanceD16]]") | 1 |
| `code_8010EABC` | `0x000C4E7C` | `0x8010EABC` | 52 bytes | `inferred_slot_857C0` | 1: [rollObjectChanceD15](../progress/src/rollObjectChanceD15.c "[[rollObjectChanceD15]]") | 1 |
| `code_8010EAF0` | `0x000C4EB0` | `0x8010EAF0` | 52 bytes | `inferred_slot_857C0` | 1: [rollObjectChanceD14](../progress/src/rollObjectChanceD14.c "[[rollObjectChanceD14]]") | 1 |
| `code_8010EB30` | `0x000C4EF0` | `0x8010EB30` | 40 bytes | `inferred_slot_857C0` | 1: [clearFourWordsEntry](../progress/src/clearFourWordsEntry.c "[[clearFourWordsEntry]]") | 1 |
| `code_8010EB58` | `0x000C4F18` | `0x8010EB58` | 68 bytes | `inferred_slot_857C0` | 1: [destroyFlaggedEntry](../progress/src/destroyFlaggedEntry.c "[[destroyFlaggedEntry]]") | 1 |
| `code_8010EB9C` | `0x000C4F5C` | `0x8010EB9C` | 20 bytes | `inferred_slot_857C0` | 1: [clearFourWords](../progress/src/clearFourWords.c "[[clearFourWords]]") | 1 |
| `code_8010EBB0` | `0x000C4F70` | `0x8010EBB0` | 28 bytes | `inferred_slot_857C0` | 1: [resetEntryWords](../progress/src/resetEntryWords.c "[[resetEntryWords]]") | 1 |
| `code_8010EBCC` | `0x000C4F8C` | `0x8010EBCC` | 88 bytes | `inferred_slot_857C0` | 1: [setTimedEntry](../progress/src/setTimedEntry.c "[[setTimedEntry]]") | 1 |
| `code_8010EC24` | `0x000C4FE4` | `0x8010EC24` | 568 bytes | `inferred_slot_857C0` | 1: [updateCatchUpSpeeds](../progress/src/updateCatchUpSpeeds.c "[[updateCatchUpSpeeds]]") | 1 |
| `code_8010EE60` | `0x000C5220` | `0x8010EE60` | 56 bytes | `inferred_slot_857C0` | 1: [resetNodeToDefaults](../progress/src/resetNodeToDefaults.c "[[resetNodeToDefaults]]") | 1 |
| `code_8010EE98` | `0x000C5258` | `0x8010EE98` | 28 bytes | `inferred_slot_857C0` | 1: [resetObjectBlock](../progress/src/resetObjectBlock.c "[[resetObjectBlock]]") | 1 |
| `code_8010EEB4` | `0x000C5274` | `0x8010EEB4` | 60 bytes | `inferred_slot_857C0` | 1: [runBoundsCollisionPass](../progress/src/runBoundsCollisionPass.c "[[runBoundsCollisionPass]]") | 1 |
| `code_8010EEF0` | `0x000C52B0` | `0x8010EEF0` | 104 bytes | `inferred_slot_857C0` | 1: [pushFinishedNode](../progress/src/pushFinishedNode.c "[[pushFinishedNode]]") | 1 |
| `code_8010EF58` | `0x000C5318` | `0x8010EF58` | 144 bytes | `inferred_slot_857C0` | 1: [reapFinishedNodes](../progress/src/reapFinishedNodes.c "[[reapFinishedNodes]]") | 1 |
| `code_8010EFE8` | `0x000C53A8` | `0x8010EFE8` | 16 bytes | `inferred_slot_857C0` | 1: [getParentHitBox](../progress/src/getParentHitBox.c "[[getParentHitBox]]") | 1 |
| `code_8010EFF8` | `0x000C53B8` | `0x8010EFF8` | 168 bytes | `inferred_slot_857C0` | 1: [checkBoundPairContact](../progress/src/checkBoundPairContact.c "[[checkBoundPairContact]]") | 1 |
| `code_8010F0A0` | `0x000C5460` | `0x8010F0A0` | 476 bytes | `inferred_slot_857C0` | 1: [checkBoundPairs](../progress/src/checkBoundPairs.c "[[checkBoundPairs]]") | 1 |
| `code_8010F27C` | `0x000C563C` | `0x8010F27C` | 592 bytes | `inferred_slot_857C0` | 1: [sortBoundsList](../progress/src/sortBoundsList.c "[[sortBoundsList]]") | 1 |
| `code_8010F4CC` | `0x000C588C` | `0x8010F4CC` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010F4CC](../progress/src/func_8010F4CC.c "[[func_8010F4CC]]") | 1 |
| `code_8010F4F0` | `0x000C58B0` | `0x8010F4F0` | 88 bytes | `inferred_slot_857C0` | 1: [clearRacerObject](../progress/src/clearRacerObject.c "[[clearRacerObject]]") | 1 |
| `code_8010F548` | `0x000C5908` | `0x8010F548` | 140 bytes | `inferred_slot_857C0` | 1: [destroyRacerObject](../progress/src/destroyRacerObject.c "[[destroyRacerObject]]") | 1 |
| `code_8010F5D4` | `0x000C5994` | `0x8010F5D4` | 164 bytes | `inferred_slot_857C0` | 1: [resetRacerState](../progress/src/resetRacerState.c "[[resetRacerState]]") | 1 |
| `code_8010F678` | `0x000C5A38` | `0x8010F678` | 500 bytes | `inferred_slot_857C0` | 1: [releaseRacerResources](../progress/src/releaseRacerResources.c "[[releaseRacerResources]]") | 1 |
| `code_8010F86C` | `0x000C5C2C` | `0x8010F86C` | 744 bytes | `inferred_slot_857C0` | 1: [setupRecordTable](../progress/src/setupRecordTable.c "[[setupRecordTable]]") | 1 |
| `code_8010FB54` | `0x000C5F14` | `0x8010FB54` | 1,888 bytes | `inferred_slot_857C0` | 1: [initRecordObjectEntry](../progress/src/initRecordObjectEntry.c "[[initRecordObjectEntry]]") | 1 |
| `code_801102B4` | `0x000C6674` | `0x801102B4` | 648 bytes | `inferred_slot_857C0` | 1: [parseVertexSetBlock](../progress/src/parseVertexSetBlock.c "[[parseVertexSetBlock]]") | 1 |
| `code_8011053C` | `0x000C68FC` | `0x8011053C` | 128 bytes | `inferred_slot_857C0` | 1: [prepareAllRacers](../progress/src/prepareAllRacers.c "[[prepareAllRacers]]") | 1 |
| `code_801105BC` | `0x000C697C` | `0x801105BC` | 316 bytes | `inferred_slot_857C0` | 1: [updateBestSplitTimes](../progress/src/updateBestSplitTimes.c "[[updateBestSplitTimes]]") | 1 |
| `code_801106F8` | `0x000C6AB8` | `0x801106F8` | 112 bytes | `inferred_slot_857C0` | 1: [updateAllDistanceFades](../progress/src/updateAllDistanceFades.c "[[updateAllDistanceFades]]") | 1 |
| `code_80110768` | `0x000C6B28` | `0x80110768` | 484 bytes | `inferred_slot_857C0` | 1: [updateRacers](../progress/src/updateRacers.c "[[updateRacers]]") | 1 |
| `code_8011094C` | `0x000C6D0C` | `0x8011094C` | 1,668 bytes | `inferred_slot_857C0` | 1: [updateRacerPlaces](../progress/src/updateRacerPlaces.c "[[updateRacerPlaces]]") | 1 |
| `code_80110FD0` | `0x000C7390` | `0x80110FD0` | 112 bytes | `inferred_slot_857C0` | 1: [updateAllChildContacts](../progress/src/updateAllChildContacts.c "[[updateAllChildContacts]]") | 1 |
| `code_80111040` | `0x000C7400` | `0x80111040` | 68 bytes | `inferred_slot_857C0` | 1: [findEntryByKey](../progress/src/findEntryByKey.c "[[findEntryByKey]]") | 1 |
| `code_80111084` | `0x000C7444` | `0x80111084` | 408 bytes | `inferred_slot_857C0` | 1: [findForwardNode](../progress/src/findForwardNode.c "[[findForwardNode]]") | 1 |
| `code_8011121C` | `0x000C75DC` | `0x8011121C` | 432 bytes | `inferred_slot_857C0` | 1: [findNextForwardNode](../progress/src/findNextForwardNode.c "[[findNextForwardNode]]") | 1 |
| `code_801113CC` | `0x000C778C` | `0x801113CC` | 504 bytes | `inferred_slot_857C0` | 1: [findFarthestAheadTarget](../progress/src/findFarthestAheadTarget.c "[[findFarthestAheadTarget]]") | 1 |
| `code_801115C4` | `0x000C7984` | `0x801115C4` | 508 bytes | `inferred_slot_857C0` | 1: [findNearestAheadTarget](../progress/src/findNearestAheadTarget.c "[[findNearestAheadTarget]]") | 1 |
| `code_801117C0` | `0x000C7B80` | `0x801117C0` | 360 bytes | `inferred_slot_857C0` | 1: [findNearestEntryInRange](../progress/src/findNearestEntryInRange.c "[[findNearestEntryInRange]]") | 1 |
| `code_80111928` | `0x000C7CE8` | `0x80111928` | 160 bytes | `inferred_slot_857C0` | 1: [resetEntriesAndSpawnEffect](../progress/src/resetEntriesAndSpawnEffect.c "[[resetEntriesAndSpawnEffect]]") | 1 |
| `code_801119C8` | `0x000C7D88` | `0x801119C8` | 716 bytes | `inferred_slot_857C0` | 2: [drawEntryListExceptViewer](../progress/src/drawEntryListExceptViewer.c "[[drawEntryListExceptViewer]]"), [computeRaceLead](../progress/src/computeRaceLead.c "[[computeRaceLead]]") | 2 |
| `code_80111C94` | `0x000C8054` | `0x80111C94` | 356 bytes | `inferred_slot_857C0` | 1: [computeRacerGaps](../progress/src/computeRacerGaps.c "[[computeRacerGaps]]") | 1 |
| `code_80111DF8` | `0x000C81B8` | `0x80111DF8` | 252 bytes | `inferred_slot_857C0` | 1: [findNearestActiveSlot](../progress/src/findNearestActiveSlot.c "[[findNearestActiveSlot]]") | 1 |
| `code_80111EF4` | `0x000C82B4` | `0x80111EF4` | 60 bytes | `inferred_slot_857C0` | 1: [releaseActiveEffect](../progress/src/releaseActiveEffect.c "[[releaseActiveEffect]]") | 1 |
| `code_80111F30` | `0x000C82F0` | `0x80111F30` | 12 bytes | `inferred_slot_857C0` | 1: `func_80111F30` | 1 |
| `code_80111F3C` | `0x000C82FC` | `0x80111F3C` | 20 bytes | `inferred_slot_857C0` | 1: [initEffectCullDistance](../progress/src/initEffectCullDistance.c "[[initEffectCullDistance]]") | 1 |
| `code_80111F50` | `0x000C8310` | `0x80111F50` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80111F50](../progress/src/func_80111F50.c "[[func_80111F50]]") | 1 |
| `code_80111F70` | `0x000C8330` | `0x80111F70` | 60 bytes | `inferred_slot_857C0` | 1: [initTypeFourNode](../progress/src/initTypeFourNode.c "[[initTypeFourNode]]") | 1 |
| `code_80111FAC` | `0x000C836C` | `0x80111FAC` | 32 bytes | `inferred_slot_857C0` | 1: [resetRacerResourceFields](../progress/src/resetRacerResourceFields.c "[[resetRacerResourceFields]]") | 1 |
| `code_80111FCC` | `0x000C838C` | `0x80111FCC` | 84 bytes | `inferred_slot_857C0` | 1: [runCollisionPass](../progress/src/runCollisionPass.c "[[runCollisionPass]]") | 1 |
| `code_80112020` | `0x000C83E0` | `0x80112020` | 104 bytes | `inferred_slot_857C0` | 1: [pushTypeFourNode](../progress/src/pushTypeFourNode.c "[[pushTypeFourNode]]") | 1 |
| `code_80112088` | `0x000C8448` | `0x80112088` | 144 bytes | `inferred_slot_857C0` | 1: [reapFinishedNodesAt48](../progress/src/reapFinishedNodesAt48.c "[[reapFinishedNodesAt48]]") | 1 |
| `code_80112118` | `0x000C84D8` | `0x80112118` | 12 bytes | `inferred_slot_857C0` | 1: [func\_80112118](../progress/src/func_80112118.c "[[func_80112118]]") | 1 |
| `code_80112124` | `0x000C84E4` | `0x80112124` | 588 bytes | `inferred_slot_857C0` | 1: [findOverlappingHits](../progress/src/findOverlappingHits.c "[[findOverlappingHits]]") | 1 |
| `code_80112370` | `0x000C8730` | `0x80112370` | 520 bytes | `inferred_slot_857C0` | 1: [sortNodesByMinBound](../progress/src/sortNodesByMinBound.c "[[sortNodesByMinBound]]") | 1 |
| `code_80112578` | `0x000C8938` | `0x80112578` | 8 bytes | `inferred_slot_857C0` | 1: [func\_80112578](../progress/src/func_80112578.c "[[func_80112578]]") | 1 |
| `code_80112580` | `0x000C8940` | `0x80112580` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80112580](../progress/src/func_80112580.c "[[func_80112580]]") | 1 |
| `code_801125A0` | `0x000C8960` | `0x801125A0` | 84 bytes | `inferred_slot_857C0` | 1: [initSkidObject](../progress/src/initSkidObject.c "[[initSkidObject]]") | 1 |
| `code_801125F4` | `0x000C89B4` | `0x801125F4` | 116 bytes | `inferred_slot_857C0` | 1: [destroySkidObject](../progress/src/destroySkidObject.c "[[destroySkidObject]]") | 1 |
| `code_80112668` | `0x000C8A28` | `0x80112668` | 232 bytes | `inferred_slot_857C0` | 1: [resetSkidState](../progress/src/resetSkidState.c "[[resetSkidState]]") | 1 |
| `code_80112750` | `0x000C8B10` | `0x80112750` | 684 bytes | `inferred_slot_857C0` | 1: [initSkidEffects](../progress/src/initSkidEffects.c "[[initSkidEffects]]") | 1 |
| `code_801129FC` | `0x000C8DBC` | `0x801129FC` | 160 bytes | `inferred_slot_857C0` | 1: [prepareRacerDraw](../progress/src/prepareRacerDraw.c "[[prepareRacerDraw]]") | 1 |
| `code_80112A9C` | `0x000C8E5C` | `0x80112A9C` | 36 bytes | `inferred_slot_857C0` | 1: [setObjectSlotValue](../progress/src/setObjectSlotValue.c "[[setObjectSlotValue]]") | 1 |
| `code_80112AC0` | `0x000C8E80` | `0x80112AC0` | 40 bytes | `inferred_slot_857C0` | 1: [storeNamedEntryFromSource](../progress/src/storeNamedEntryFromSource.c "[[storeNamedEntryFromSource]]") | 1 |
| `code_80112AE8` | `0x000C8EA8` | `0x80112AE8` | 40 bytes | `inferred_slot_857C0` | 1: [storeEffectNameEntry](../progress/src/storeEffectNameEntry.c "[[storeEffectNameEntry]]") | 1 |
| `code_80112B10` | `0x000C8ED0` | `0x80112B10` | 40 bytes | `inferred_slot_857C0` | 1: [storeSkidEffectEntry](../progress/src/storeSkidEffectEntry.c "[[storeSkidEffectEntry]]") | 1 |
| `code_80112B38` | `0x000C8EF8` | `0x80112B38` | 292 bytes | `inferred_slot_857C0` | 1: [releaseSkidEffects](../progress/src/releaseSkidEffects.c "[[releaseSkidEffects]]") | 1 |
| `code_80112C5C` | `0x000C901C` | `0x80112C5C` | 228 bytes | `inferred_slot_857C0` | 2: [syncCarVectors](../progress/src/syncCarVectors.c "[[syncCarVectors]]"), [invalidateCarVectors](../progress/src/invalidateCarVectors.c "[[invalidateCarVectors]]") | 2 |
| `code_80112D40` | `0x000C9100` | `0x80112D40` | 296 bytes | `inferred_slot_857C0` | 1: [updateCarTireSmoke](../progress/src/updateCarTireSmoke.c "[[updateCarTireSmoke]]") | 1 |
| `code_80112E68` | `0x000C9228` | `0x80112E68` | 180 bytes | `inferred_slot_857C0` | 1: [resetImpactSlots](../progress/src/resetImpactSlots.c "[[resetImpactSlots]]") | 1 |
| `code_80112F1C` | `0x000C92DC` | `0x80112F1C` | 404 bytes | `inferred_slot_857C0` | 1: [assignPulseEffectSlot](../progress/src/assignPulseEffectSlot.c "[[assignPulseEffectSlot]]") | 1 |
| `code_801130B0` | `0x000C9470` | `0x801130B0` | 124 bytes | `inferred_slot_857C0` | 1: [releasePulseEffectSlot](../progress/src/releasePulseEffectSlot.c "[[releasePulseEffectSlot]]") | 1 |
| `code_8011312C` | `0x000C94EC` | `0x8011312C` | 204 bytes | `inferred_slot_857C0` | 1: [ensureCarDustEffect](../progress/src/ensureCarDustEffect.c "[[ensureCarDustEffect]]") | 1 |
| `code_801131F8` | `0x000C95B8` | `0x801131F8` | 288 bytes | `inferred_slot_857C0` | 1: [ensureCarSmokeEffect](../progress/src/ensureCarSmokeEffect.c "[[ensureCarSmokeEffect]]") | 1 |
| `code_80113318` | `0x000C96D8` | `0x80113318` | 1,804 bytes | `inferred_slot_857C0` | 1: [updateCarFrame](../progress/src/updateCarFrame.c "[[updateCarFrame]]") | 1 |
| `code_80113A24` | `0x000C9DE4` | `0x80113A24` | 412 bytes | `inferred_slot_857C0` | 1: [syncRacerPose](../progress/src/syncRacerPose.c "[[syncRacerPose]]") | 1 |
| `code_80113BC0` | `0x000C9F80` | `0x80113BC0` | 1,268 bytes | `inferred_slot_857C0` | 1: [updateVehicleSteering](../progress/src/updateVehicleSteering.c "[[updateVehicleSteering]]") | 1 |
| `code_801140B4` | `0x000CA474` | `0x801140B4` | 1,704 bytes | `inferred_slot_857C0` | 1: [updateCarSoundCues](../progress/src/updateCarSoundCues.c "[[updateCarSoundCues]]") | 1 |
| `code_8011475C` | `0x000CAB1C` | `0x8011475C` | 1,048 bytes | `inferred_slot_857C0` | 1: [updateCarTireMarks](../progress/src/updateCarTireMarks.c "[[updateCarTireMarks]]") | 1 |
| `code_80114B74` | `0x000CAF34` | `0x80114B74` | 1,364 bytes | `inferred_slot_857C0` | 1: [updateSwayingAimTarget](../progress/src/updateSwayingAimTarget.c "[[updateSwayingAimTarget]]") | 1 |
| `code_801150C8` | `0x000CB488` | `0x801150C8` | 512 bytes | `inferred_slot_857C0` | 1: [updateChildContact](../progress/src/updateChildContact.c "[[updateChildContact]]") | 1 |
| `code_801152C8` | `0x000CB688` | `0x801152C8` | 192 bytes | `inferred_slot_857C0` | 1: [attachRacerParts](../progress/src/attachRacerParts.c "[[attachRacerParts]]") | 1 |
| `code_80115388` | `0x000CB748` | `0x80115388` | 236 bytes | `inferred_slot_857C0` | 1: [addRenderParts](../progress/src/addRenderParts.c "[[addRenderParts]]") | 1 |
| `code_80115474` | `0x000CB834` | `0x80115474` | 372 bytes | `inferred_slot_857C0` | 1: [updateDistanceFade](../progress/src/updateDistanceFade.c "[[updateDistanceFade]]") | 1 |
| `code_801155E8` | `0x000CB9A8` | `0x801155E8` | 100 bytes | `inferred_slot_857C0` | 1: [updateCarEffects](../progress/src/updateCarEffects.c "[[updateCarEffects]]") | 1 |
| `code_8011564C` | `0x000CBA0C` | `0x8011564C` | 44 bytes | `inferred_slot_857C0` | 1: [resetVehicleEffects](../progress/src/resetVehicleEffects.c "[[resetVehicleEffects]]") | 1 |
| `code_80115678` | `0x000CBA38` | `0x80115678` | 60 bytes | `inferred_slot_857C0` | 1: [startCarTireSmoke](../progress/src/startCarTireSmoke.c "[[startCarTireSmoke]]") | 1 |
| `code_801156B4` | `0x000CBA74` | `0x801156B4` | 40 bytes | `inferred_slot_857C0` | 1: [consumeImpactReset](../progress/src/consumeImpactReset.c "[[consumeImpactReset]]") | 1 |
| `code_801156DC` | `0x000CBA9C` | `0x801156DC` | 504 bytes | `inferred_slot_857C0` | 1: [segmentHitsObjectSphere](../progress/src/segmentHitsObjectSphere.c "[[segmentHitsObjectSphere]]") | 1 |
| `code_801158D4` | `0x000CBC94` | `0x801158D4` | 328 bytes | `inferred_slot_857C0` | 1: [drawRacerShadow](../progress/src/drawRacerShadow.c "[[drawRacerShadow]]") | 1 |
| `code_80115A1C` | `0x000CBDDC` | `0x80115A1C` | 200 bytes | `inferred_slot_857C0` | 1: [bindSkidWheelPaths](../progress/src/bindSkidWheelPaths.c "[[bindSkidWheelPaths]]") | 1 |
| `code_80115AE4` | `0x000CBEA4` | `0x80115AE4` | 112 bytes | `inferred_slot_857C0` | 1: [setChildConfig](../progress/src/setChildConfig.c "[[setChildConfig]]") | 1 |
| `code_80115B54` | `0x000CBF14` | `0x80115B54` | 40 bytes | `inferred_slot_857C0` | 1: [runChildUpdatesIfIdle](../progress/src/runChildUpdatesIfIdle.c "[[runChildUpdatesIfIdle]]") | 1 |
| `code_80115B7C` | `0x000CBF3C` | `0x80115B7C` | 40 bytes | `inferred_slot_857C0` | 1: [setEffectSlotParams](../progress/src/setEffectSlotParams.c "[[setEffectSlotParams]]") | 1 |
| `code_80115BA4` | `0x000CBF64` | `0x80115BA4` | 68 bytes | `inferred_slot_857C0` | 1: [stopTrackPlayback](../progress/src/stopTrackPlayback.c "[[stopTrackPlayback]]") | 1 |
| `code_80115BE8` | `0x000CBFA8` | `0x80115BE8` | 72 bytes | `inferred_slot_857C0` | 1: [setCarBodyScale](../progress/src/setCarBodyScale.c "[[setCarBodyScale]]") | 1 |
| `code_80115C30` | `0x000CBFF0` | `0x80115C30` | 32 bytes | `inferred_slot_857C0` | 1: [snapRacerToPathStart](../progress/src/snapRacerToPathStart.c "[[snapRacerToPathStart]]") | 1 |
| `code_80115C50` | `0x000CC010` | `0x80115C50` | 80 bytes | `inferred_slot_857C0` | 1: [setCarForwardGear](../progress/src/setCarForwardGear.c "[[setCarForwardGear]]") | 1 |
| `code_80115CA0` | `0x000CC060` | `0x80115CA0` | 96 bytes | `inferred_slot_857C0` | 1: [setCarReverseGear](../progress/src/setCarReverseGear.c "[[setCarReverseGear]]") | 1 |
| `code_80115D00` | `0x000CC0C0` | `0x80115D00` | 12 bytes | `inferred_slot_857C0` | 1: `func_80115D00` | 1 |
| `code_80115D0C` | `0x000CC0CC` | `0x80115D0C` | 36 bytes | `inferred_slot_857C0` | 1: [destroyGolRenderer](../progress/src/destroyGolRenderer.c "[[destroyGolRenderer]]") | 1 |
| `code_80115D30` | `0x000CC0F0` | `0x80115D30` | 32 bytes | `inferred_slot_857C0` | 1: [resetGolRenderer](../progress/src/resetGolRenderer.c "[[resetGolRenderer]]") | 1 |
| `code_80115D50` | `0x000CC110` | `0x80115D50` | 40 bytes | `inferred_slot_857C0` | 1: [resetHistoryBuffersEntry](../progress/src/resetHistoryBuffersEntry.c "[[resetHistoryBuffersEntry]]") | 1 |
| `code_80115D78` | `0x000CC138` | `0x80115D78` | 68 bytes | `inferred_slot_857C0` | 1: [destroyFlaggedResource](../progress/src/destroyFlaggedResource.c "[[destroyFlaggedResource]]") | 1 |
| `code_80115DBC` | `0x000CC17C` | `0x80115DBC` | 64 bytes | `inferred_slot_857C0` | 1: [resetHistoryBuffers](../progress/src/resetHistoryBuffers.c "[[resetHistoryBuffers]]") | 1 |
| `code_80115DFC` | `0x000CC1BC` | `0x80115DFC` | 64 bytes | `inferred_slot_857C0` | 1: [setHistoryMode](../progress/src/setHistoryMode.c "[[setHistoryMode]]") | 1 |
| `code_80115E3C` | `0x000CC1FC` | `0x80115E3C` | 28 bytes | `inferred_slot_857C0` | 1: [resetHistory](../progress/src/resetHistory.c "[[resetHistory]]") | 1 |
| `code_80115E58` | `0x000CC218` | `0x80115E58` | 32 bytes | `inferred_slot_857C0` | 1: [clearSixWords](../progress/src/clearSixWords.c "[[clearSixWords]]") | 1 |
| `code_80115E78` | `0x000CC238` | `0x80115E78` | 48 bytes | `inferred_slot_857C0` | 1: [awardFinishPoints](../progress/src/awardFinishPoints.c "[[awardFinishPoints]]") | 1 |
| `code_80115EA8` | `0x000CC268` | `0x80115EA8` | 20 bytes | `inferred_slot_857C0` | 1: [getSlotTableValue](../progress/src/getSlotTableValue.c "[[getSlotTableValue]]") | 1 |
| `code_80115EBC` | `0x000CC27C` | `0x80115EBC` | 68 bytes | `inferred_slot_857C0` | 1: [countHigherSlotValues](../progress/src/countHigherSlotValues.c "[[countHigherSlotValues]]") | 1 |
| `code_80115F00` | `0x000CC2C0` | `0x80115F00` | 36 bytes | `inferred_slot_857C0` | 1: [tickCountdownTimer](../progress/src/tickCountdownTimer.c "[[tickCountdownTimer]]") | 1 |
| `code_80115F24` | `0x000CC2E4` | `0x80115F24` | 464 bytes | `inferred_slot_857C0` | 1: [func\_80115F24](../progress/src/func_80115F24.c "[[func_80115F24]]") | 1 |
| `code_801160F4` | `0x000CC4B4` | `0x801160F4` | 1,412 bytes | `inferred_slot_857C0` | 1: [drawRankedEntryList](../progress/src/drawRankedEntryList.c "[[drawRankedEntryList]]") | 1 |
| `code_80116678` | `0x000CCA38` | `0x80116678` | 36 bytes | `inferred_slot_857C0` | 1: [clearStatePairs](../progress/src/clearStatePairs.c "[[clearStatePairs]]") | 1 |
| `code_801166A0` | `0x000CCA60` | `0x801166A0` | 40 bytes | `inferred_slot_857C0` | 1: [clearStateWordsEntry](../progress/src/clearStateWordsEntry.c "[[clearStateWordsEntry]]") | 1 |
| `code_801166C8` | `0x000CCA88` | `0x801166C8` | 68 bytes | `inferred_slot_857C0` | 1: [destroyFlaggedNode](../progress/src/destroyFlaggedNode.c "[[destroyFlaggedNode]]") | 1 |
| `code_8011670C` | `0x000CCACC` | `0x8011670C` | 48 bytes | `inferred_slot_857C0` | 1: [clearStateWords](../progress/src/clearStateWords.c "[[clearStateWords]]") | 1 |
| `code_8011673C` | `0x000CCAFC` | `0x8011673C` | 92 bytes | `inferred_slot_857C0` | 1: [copyStateBlock](../progress/src/copyStateBlock.c "[[copyStateBlock]]") | 1 |

497 more are in decompdecomp.
