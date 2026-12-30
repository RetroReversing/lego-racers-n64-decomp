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
| `code_800FB258` | `0x000B1618` | `0x800FB258` | 52 bytes | `inferred_slot_857C0` | 1: [func\_800FB258](../progress/src/func_800FB258.c "[[func_800FB258]]") | 1 |
| `code_800FB290` | `0x000B1650` | `0x800FB290` | 116 bytes | `inferred_slot_857C0` | 1: [func\_800FB290](../progress/src/func_800FB290.c "[[func_800FB290]]") | 1 |
| `code_800FB304` | `0x000B16C4` | `0x800FB304` | 156 bytes | `inferred_slot_857C0` | 1: [func\_800FB304](../progress/src/func_800FB304.c "[[func_800FB304]]") | 1 |
| `code_800FB3A0` | `0x000B1760` | `0x800FB3A0` | 116 bytes | `inferred_slot_857C0` | 1: [func\_800FB3A0](../progress/src/func_800FB3A0.c "[[func_800FB3A0]]") | 1 |
| `code_800FB414` | `0x000B17D4` | `0x800FB414` | 52 bytes | `inferred_slot_857C0` | 1: [func\_800FB414](../progress/src/func_800FB414.c "[[func_800FB414]]") | 1 |
| `code_800FB448` | `0x000B1808` | `0x800FB448` | 156 bytes | `inferred_slot_857C0` | 1: [func\_800FB448](../progress/src/func_800FB448.c "[[func_800FB448]]") | 1 |
| `code_800FB4E4` | `0x000B18A4` | `0x800FB4E4` | 452 bytes | `inferred_slot_857C0` | 1: [func\_800FB4E4](../progress/src/func_800FB4E4.c "[[func_800FB4E4]]") | 1 |
| `code_800FB6A8` | `0x000B1A68` | `0x800FB6A8` | 32 bytes | `inferred_slot_857C0` | 1: [func\_800FB6A8](../progress/src/func_800FB6A8.c "[[func_800FB6A8]]") | 1 |
| `code_800FB6C8` | `0x000B1A88` | `0x800FB6C8` | 1,004 bytes | `inferred_slot_857C0` | 1: `func_800FB6C8` | 1 |
| `code_800FBAB4` | `0x000B1E74` | `0x800FBAB4` | 452 bytes | `inferred_slot_857C0` | 1: [func\_800FBAB4](../progress/src/func_800FBAB4.c "[[func_800FBAB4]]") | 1 |
| `code_800FBC78` | `0x000B2038` | `0x800FBC78` | 236 bytes | `inferred_slot_857C0` | 1: [func\_800FBC78](../progress/src/func_800FBC78.c "[[func_800FBC78]]") | 1 |
| `code_800FBD64` | `0x000B2124` | `0x800FBD64` | 80 bytes | `inferred_slot_857C0` | 1: [func\_800FBD64](../progress/src/func_800FBD64.c "[[func_800FBD64]]") | 1 |
| `code_800FBDC0` | `0x000B2180` | `0x800FBDC0` | 320 bytes | `inferred_slot_857C0` | 1: [func\_800FBDC0](../progress/src/func_800FBDC0.c "[[func_800FBDC0]]") | 1 |
| `code_800FBF00` | `0x000B22C0` | `0x800FBF00` | 40 bytes | `inferred_slot_857C0` | 1: [func\_800FBF00](../progress/src/func_800FBF00.c "[[func_800FBF00]]") | 1 |
| `code_800FBF28` | `0x000B22E8` | `0x800FBF28` | 40 bytes | `inferred_slot_857C0` | 1: [func\_800FBF28](../progress/src/func_800FBF28.c "[[func_800FBF28]]") | 1 |
| `code_800FBF50` | `0x000B2310` | `0x800FBF50` | 80 bytes | `inferred_slot_857C0` | 1: [func\_800FBF50](../progress/src/func_800FBF50.c "[[func_800FBF50]]") | 1 |
| `code_800FBFA0` | `0x000B2360` | `0x800FBFA0` | 56 bytes | `inferred_slot_857C0` | 1: [func\_800FBFA0](../progress/src/func_800FBFA0.c "[[func_800FBFA0]]") | 1 |
| `code_800FBFD8` | `0x000B2398` | `0x800FBFD8` | 404 bytes | `inferred_slot_857C0` | 1: [func\_800FBFD8](../progress/src/func_800FBFD8.c "[[func_800FBFD8]]") | 1 |
| `code_800FC16C` | `0x000B252C` | `0x800FC16C` | 492 bytes | `inferred_slot_857C0` | 1: [func\_800FC16C](../progress/src/func_800FC16C.c "[[func_800FC16C]]") | 1 |
| `code_800FC358` | `0x000B2718` | `0x800FC358` | 704 bytes | `inferred_slot_857C0` | 1: `func_800FC358` | 1 |
| `code_800FC618` | `0x000B29D8` | `0x800FC618` | 408 bytes | `inferred_slot_857C0` | 1: [func\_800FC618](../progress/src/func_800FC618.c "[[func_800FC618]]") | 1 |
| `code_800FC7B0` | `0x000B2B70` | `0x800FC7B0` | 108 bytes | `inferred_slot_857C0` | 1: [func\_800FC7B0](../progress/src/func_800FC7B0.c "[[func_800FC7B0]]") | 1 |
| `code_800FC81C` | `0x000B2BDC` | `0x800FC81C` | 40 bytes | `inferred_slot_857C0` | 1: [func\_800FC81C](../progress/src/func_800FC81C.c "[[func_800FC81C]]") | 1 |
| `code_800FC844` | `0x000B2C04` | `0x800FC844` | 24 bytes | `inferred_slot_857C0` | 1: [func\_800FC844](../progress/src/func_800FC844.c "[[func_800FC844]]") | 1 |
| `code_800FC85C` | `0x000B2C1C` | `0x800FC85C` | 140 bytes | `inferred_slot_857C0` | 1: [func\_800FC85C](../progress/src/func_800FC85C.c "[[func_800FC85C]]") | 1 |
| `code_800FC8E8` | `0x000B2CA8` | `0x800FC8E8` | 120 bytes | `inferred_slot_857C0` | 1: [func\_800FC8E8](../progress/src/func_800FC8E8.c "[[func_800FC8E8]]") | 1 |
| `code_800FC960` | `0x000B2D20` | `0x800FC960` | 56 bytes | `inferred_slot_857C0` | 1: [func\_800FC960](../progress/src/func_800FC960.c "[[func_800FC960]]") | 1 |
| `code_800FC998` | `0x000B2D58` | `0x800FC998` | 32 bytes | `inferred_slot_857C0` | 1: [func\_800FC998](../progress/src/func_800FC998.c "[[func_800FC998]]") | 1 |
| `code_800FC9B8` | `0x000B2D78` | `0x800FC9B8` | 288 bytes | `inferred_slot_857C0` | 1: [func\_800FC9B8](../progress/src/func_800FC9B8.c "[[func_800FC9B8]]") | 1 |
| `code_800FCAD8` | `0x000B2E98` | `0x800FCAD8` | 76 bytes | `inferred_slot_857C0` | 1: [func\_800FCAD8](../progress/src/func_800FCAD8.c "[[func_800FCAD8]]") | 1 |
| `code_800FCB24` | `0x000B2EE4` | `0x800FCB24` | 340 bytes | `inferred_slot_857C0` | 1: [func\_800FCB24](../progress/src/func_800FCB24.c "[[func_800FCB24]]") | 1 |
| `code_800FCC78` | `0x000B3038` | `0x800FCC78` | 2,952 bytes | `inferred_slot_857C0` | 1: [func\_800FCC78](../progress/src/func_800FCC78.c "[[func_800FCC78]]") | 1 |
| `code_800FD800` | `0x000B3BC0` | `0x800FD800` | 76 bytes | `inferred_slot_857C0` | 1: [func\_800FD800](../progress/src/func_800FD800.c "[[func_800FD800]]") | 1 |
| `code_800FD84C` | `0x000B3C0C` | `0x800FD84C` | 104 bytes | `inferred_slot_857C0` | 1: [func\_800FD84C](../progress/src/func_800FD84C.c "[[func_800FD84C]]") | 1 |
| `code_800FD8B4` | `0x000B3C74` | `0x800FD8B4` | 208 bytes | `inferred_slot_857C0` | 1: [func\_800FD8B4](../progress/src/func_800FD8B4.c "[[func_800FD8B4]]") | 1 |
| `code_800FD984` | `0x000B3D44` | `0x800FD984` | 224 bytes | `inferred_slot_857C0` | 1: [func\_800FD984](../progress/src/func_800FD984.c "[[func_800FD984]]") | 1 |
| `code_800FDA64` | `0x000B3E24` | `0x800FDA64` | 60 bytes | `inferred_slot_857C0` | 1: [func\_800FDA64](../progress/src/func_800FDA64.c "[[func_800FDA64]]") | 1 |
| `code_800FDAA0` | `0x000B3E60` | `0x800FDAA0` | 124 bytes | `inferred_slot_857C0` | 1: [func\_800FDAA0](../progress/src/func_800FDAA0.c "[[func_800FDAA0]]") | 1 |
| `code_800FDB1C` | `0x000B3EDC` | `0x800FDB1C` | 132 bytes | `inferred_slot_857C0` | 1: [func\_800FDB1C](../progress/src/func_800FDB1C.c "[[func_800FDB1C]]") | 1 |
| `code_800FDBA0` | `0x000B3F60` | `0x800FDBA0` | 96 bytes | `inferred_slot_857C0` | 1: [func\_800FDBA0](../progress/src/func_800FDBA0.c "[[func_800FDBA0]]") | 1 |
| `code_800FDC00` | `0x000B3FC0` | `0x800FDC00` | 72 bytes | `inferred_slot_857C0` | 1: [func\_800FDC00](../progress/src/func_800FDC00.c "[[func_800FDC00]]") | 1 |
| `code_800FDC48` | `0x000B4008` | `0x800FDC48` | 228 bytes | `inferred_slot_857C0` | 1: [func\_800FDC48](../progress/src/func_800FDC48.c "[[func_800FDC48]]") | 1 |
| `code_800FDD2C` | `0x000B40EC` | `0x800FDD2C` | 720 bytes | `inferred_slot_857C0` | 1: `func_800FDD2C` | 1 |
| `code_800FDFFC` | `0x000B43BC` | `0x800FDFFC` | 284 bytes | `inferred_slot_857C0` | 1: [func\_800FDFFC](../progress/src/func_800FDFFC.c "[[func_800FDFFC]]") | 1 |
| `code_800FE118` | `0x000B44D8` | `0x800FE118` | 344 bytes | `inferred_slot_857C0` | 1: [func\_800FE118](../progress/src/func_800FE118.c "[[func_800FE118]]") | 1 |
| `code_800FE270` | `0x000B4630` | `0x800FE270` | 56 bytes | `inferred_slot_857C0` | 1: [func\_800FE270](../progress/src/func_800FE270.c "[[func_800FE270]]") | 1 |
| `code_800FE2A8` | `0x000B4668` | `0x800FE2A8` | 56 bytes | `inferred_slot_857C0` | 1: [func\_800FE2A8](../progress/src/func_800FE2A8.c "[[func_800FE2A8]]") | 1 |
| `code_800FE2E0` | `0x000B46A0` | `0x800FE2E0` | 56 bytes | `inferred_slot_857C0` | 1: [func\_800FE2E0](../progress/src/func_800FE2E0.c "[[func_800FE2E0]]") | 1 |
| `code_800FE318` | `0x000B46D8` | `0x800FE318` | 56 bytes | `inferred_slot_857C0` | 1: [func\_800FE318](../progress/src/func_800FE318.c "[[func_800FE318]]") | 1 |
| `code_800FE350` | `0x000B4710` | `0x800FE350` | 92 bytes | `inferred_slot_857C0` | 1: [func\_800FE350](../progress/src/func_800FE350.c "[[func_800FE350]]") | 1 |
| `code_800FE3AC` | `0x000B476C` | `0x800FE3AC` | 248 bytes | `inferred_slot_857C0` | 1: [func\_800FE3AC](../progress/src/func_800FE3AC.c "[[func_800FE3AC]]") | 1 |
| `code_800FE4A4` | `0x000B4864` | `0x800FE4A4` | 40 bytes | `inferred_slot_857C0` | 1: [func\_800FE4A4](../progress/src/func_800FE4A4.c "[[func_800FE4A4]]") | 1 |
| `code_800FE4CC` | `0x000B488C` | `0x800FE4CC` | 92 bytes | `inferred_slot_857C0` | 1: [func\_800FE4CC](../progress/src/func_800FE4CC.c "[[func_800FE4CC]]") | 1 |
| `code_800FE528` | `0x000B48E8` | `0x800FE528` | 64 bytes | `inferred_slot_857C0` | 1: [func\_800FE528](../progress/src/func_800FE528.c "[[func_800FE528]]") | 1 |
| `code_800FE568` | `0x000B4928` | `0x800FE568` | 140 bytes | `inferred_slot_857C0` | 1: [func\_800FE568](../progress/src/func_800FE568.c "[[func_800FE568]]") | 1 |
| `code_800FE5F4` | `0x000B49B4` | `0x800FE5F4` | 80 bytes | `inferred_slot_857C0` | 1: [func\_800FE5F4](../progress/src/func_800FE5F4.c "[[func_800FE5F4]]") | 1 |
| `code_800FE644` | `0x000B4A04` | `0x800FE644` | 60 bytes | `inferred_slot_857C0` | 1: [func\_800FE644](../progress/src/func_800FE644.c "[[func_800FE644]]") | 1 |
| `code_800FE680` | `0x000B4A40` | `0x800FE680` | 40 bytes | `inferred_slot_857C0` | 1: [func\_800FE680](../progress/src/func_800FE680.c "[[func_800FE680]]") | 1 |
| `code_800FE6A8` | `0x000B4A68` | `0x800FE6A8` | 224 bytes | `inferred_slot_857C0` | 1: [func\_800FE6A8](../progress/src/func_800FE6A8.c "[[func_800FE6A8]]") | 1 |
| `code_800FE788` | `0x000B4B48` | `0x800FE788` | 60 bytes | `inferred_slot_857C0` | 1: [func\_800FE788](../progress/src/func_800FE788.c "[[func_800FE788]]") | 1 |
| `code_800FE7C4` | `0x000B4B84` | `0x800FE7C4` | 80 bytes | `inferred_slot_857C0` | 1: [func\_800FE7C4](../progress/src/func_800FE7C4.c "[[func_800FE7C4]]") | 1 |
| `code_800FE814` | `0x000B4BD4` | `0x800FE814` | 1,152 bytes | `inferred_slot_857C0` | 1: [updateActorMotion](../progress/src/updateActorMotion.c "[[updateActorMotion]]") | 1 |
| `code_800FEC94` | `0x000B5054` | `0x800FEC94` | 896 bytes | `inferred_slot_857C0` | 1: `func_800FEC94` | 1 |
| `code_800FF014` | `0x000B53D4` | `0x800FF014` | 396 bytes | `inferred_slot_857C0` | 1: [func\_800FF014](../progress/src/func_800FF014.c "[[func_800FF014]]") | 1 |
| `code_800FF1A0` | `0x000B5560` | `0x800FF1A0` | 344 bytes | `inferred_slot_857C0` | 1: [func\_800FF1A0](../progress/src/func_800FF1A0.c "[[func_800FF1A0]]") | 1 |
| `code_800FF2F8` | `0x000B56B8` | `0x800FF2F8` | 336 bytes | `inferred_slot_857C0` | 1: [func\_800FF2F8](../progress/src/func_800FF2F8.c "[[func_800FF2F8]]") | 1 |
| `code_800FF448` | `0x000B5808` | `0x800FF448` | 904 bytes | `inferred_slot_857C0` | 1: `func_800FF448` | 1 |
| `code_800FF7D0` | `0x000B5B90` | `0x800FF7D0` | 320 bytes | `inferred_slot_857C0` | 1: [func\_800FF7D0](../progress/src/func_800FF7D0.c "[[func_800FF7D0]]") | 1 |
| `code_800FF910` | `0x000B5CD0` | `0x800FF910` | 344 bytes | `inferred_slot_857C0` | 1: [func\_800FF910](../progress/src/func_800FF910.c "[[func_800FF910]]") | 1 |
| `code_800FFA68` | `0x000B5E28` | `0x800FFA68` | 276 bytes | `inferred_slot_857C0` | 1: [func\_800FFA68](../progress/src/func_800FFA68.c "[[func_800FFA68]]") | 1 |
| `code_800FFB7C` | `0x000B5F3C` | `0x800FFB7C` | 64 bytes | `inferred_slot_857C0` | 1: [func\_800FFB7C](../progress/src/func_800FFB7C.c "[[func_800FFB7C]]") | 1 |
| `code_800FFBBC` | `0x000B5F7C` | `0x800FFBBC` | 264 bytes | `inferred_slot_857C0` | 1: [func\_800FFBBC](../progress/src/func_800FFBBC.c "[[func_800FFBBC]]") | 1 |
| `code_800FFCC4` | `0x000B6084` | `0x800FFCC4` | 372 bytes | `inferred_slot_857C0` | 1: [func\_800FFCC4](../progress/src/func_800FFCC4.c "[[func_800FFCC4]]") | 1 |
| `code_800FFE38` | `0x000B61F8` | `0x800FFE38` | 96 bytes | `inferred_slot_857C0` | 1: [func\_800FFE38](../progress/src/func_800FFE38.c "[[func_800FFE38]]") | 1 |
| `code_800FFE98` | `0x000B6258` | `0x800FFE98` | 156 bytes | `inferred_slot_857C0` | 1: [func\_800FFE98](../progress/src/func_800FFE98.c "[[func_800FFE98]]") | 1 |
| `code_800FFF34` | `0x000B62F4` | `0x800FFF34` | 776 bytes | `inferred_slot_857C0` | 1: `func_800FFF34` | 1 |
| `code_8010023C` | `0x000B65FC` | `0x8010023C` | 188 bytes | `inferred_slot_857C0` | 1: `func_8010023C` | 1 |
| `code_801002F8` | `0x000B66B8` | `0x801002F8` | 44 bytes | `inferred_slot_857C0` | 1: [func\_801002F8](../progress/src/func_801002F8.c "[[func_801002F8]]") | 1 |
| `code_80100324` | `0x000B66E4` | `0x80100324` | 44 bytes | `inferred_slot_857C0` | 1: [func\_80100324](../progress/src/func_80100324.c "[[func_80100324]]") | 1 |
| `code_80100350` | `0x000B6710` | `0x80100350` | 44 bytes | `inferred_slot_857C0` | 1: [func\_80100350](../progress/src/func_80100350.c "[[func_80100350]]") | 1 |
| `code_8010037C` | `0x000B673C` | `0x8010037C` | 124 bytes | `inferred_slot_857C0` | 2: [func\_8010037C](../progress/src/func_8010037C.c "[[func_8010037C]]"), [func\_801003D4](../progress/src/func_801003D4.c "[[func_801003D4]]") | 2 |
| `code_801003F8` | `0x000B67B8` | `0x801003F8` | 28 bytes | `inferred_slot_857C0` | 1: [func\_801003F8](../progress/src/func_801003F8.c "[[func_801003F8]]") | 1 |
| `code_80100414` | `0x000B67D4` | `0x80100414` | 180 bytes | `inferred_slot_857C0` | 1: [func\_80100414](../progress/src/func_80100414.c "[[func_80100414]]") | 1 |
| `code_801004C8` | `0x000B6888` | `0x801004C8` | 256 bytes | `inferred_slot_857C0` | 1: [func\_801004C8](../progress/src/func_801004C8.c "[[func_801004C8]]") | 1 |
| `code_801005C8` | `0x000B6988` | `0x801005C8` | 240 bytes | `inferred_slot_857C0` | 1: [func\_801005C8](../progress/src/func_801005C8.c "[[func_801005C8]]") | 1 |
| `code_801006B8` | `0x000B6A78` | `0x801006B8` | 128 bytes | `inferred_slot_857C0` | 1: `func_801006B8` | 1 |
| `code_80100738` | `0x000B6AF8` | `0x80100738` | 100 bytes | `inferred_slot_857C0` | 1: [func\_80100738](../progress/src/func_80100738.c "[[func_80100738]]") | 1 |
| `code_801007B4` | `0x000B6B74` | `0x801007B4` | 104 bytes | `inferred_slot_857C0` | 6: [func\_801007B4](../progress/src/func_801007B4.c "[[func_801007B4]]"), [func\_801007C8](../progress/src/func_801007C8.c "[[func_801007C8]]"), [func\_801007D4](../progress/src/func_801007D4.c "[[func_801007D4]]"), [func\_801007E0](../progress/src/func_801007E0.c "[[func_801007E0]]"), [func\_801007EC](../progress/src/func_801007EC.c "[[func_801007EC]]"), … | 6 |
| `code_8010081C` | `0x000B6BDC` | `0x8010081C` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010081C](../progress/src/func_8010081C.c "[[func_8010081C]]") | 1 |
| `code_80100850` | `0x000B6C10` | `0x80100850` | 12 bytes | `inferred_slot_857C0` | 1: [func\_80100850](../progress/src/func_80100850.c "[[func_80100850]]") | 1 |
| `code_80100890` | `0x000B6C50` | `0x80100890` | 64 bytes | `inferred_slot_857C0` | 1: [func\_80100890](../progress/src/func_80100890.c "[[func_80100890]]") | 1 |
| `code_801008D0` | `0x000B6C90` | `0x801008D0` | 104 bytes | `inferred_slot_857C0` | 1: [func\_801008D0](../progress/src/func_801008D0.c "[[func_801008D0]]") | 1 |
| `code_80100938` | `0x000B6CF8` | `0x80100938` | 236 bytes | `inferred_slot_857C0` | 1: [func\_80100938](../progress/src/func_80100938.c "[[func_80100938]]") | 1 |
| `code_80100A24` | `0x000B6DE4` | `0x80100A24` | 96 bytes | `inferred_slot_857C0` | 1: [func\_80100A24](../progress/src/func_80100A24.c "[[func_80100A24]]") | 1 |
| `code_80100A84` | `0x000B6E44` | `0x80100A84` | 76 bytes | `inferred_slot_857C0` | 1: [func\_80100A84](../progress/src/func_80100A84.c "[[func_80100A84]]") | 1 |
| `code_80100AD0` | `0x000B6E90` | `0x80100AD0` | 356 bytes | `inferred_slot_857C0` | 1: [func\_80100AD0](../progress/src/func_80100AD0.c "[[func_80100AD0]]") | 1 |
| `code_80100C34` | `0x000B6FF4` | `0x80100C34` | 268 bytes | `inferred_slot_857C0` | 1: [func\_80100C34](../progress/src/func_80100C34.c "[[func_80100C34]]") | 1 |
| `code_80100D40` | `0x000B7100` | `0x80100D40` | 80 bytes | `inferred_slot_857C0` | 1: [func\_80100D40](../progress/src/func_80100D40.c "[[func_80100D40]]") | 1 |
| `code_80100D90` | `0x000B7150` | `0x80100D90` | 80 bytes | `inferred_slot_857C0` | 1: [func\_80100D90](../progress/src/func_80100D90.c "[[func_80100D90]]") | 1 |
| `code_80100DE0` | `0x000B71A0` | `0x80100DE0` | 136 bytes | `inferred_slot_857C0` | 1: [func\_80100DE0](../progress/src/func_80100DE0.c "[[func_80100DE0]]") | 1 |
| `code_80100E68` | `0x000B7228` | `0x80100E68` | 1,084 bytes | `inferred_slot_857C0` | 1: [loadImageRecord](../progress/src/loadImageRecord.c "[[loadImageRecord]]") | 1 |
| `code_801012A4` | `0x000B7664` | `0x801012A4` | 8 bytes | `inferred_slot_857C0` | 1: [func\_801012A4](../progress/src/func_801012A4.c "[[func_801012A4]]") | 1 |
| `code_801012AC` | `0x000B766C` | `0x801012AC` | 92 bytes | `inferred_slot_857C0` | 1: [func\_801012AC](../progress/src/func_801012AC.c "[[func_801012AC]]") | 1 |
| `code_80101308` | `0x000B76C8` | `0x80101308` | 12 bytes | `inferred_slot_857C0` | 1: [func\_80101308](../progress/src/func_80101308.c "[[func_80101308]]") | 1 |
| `code_80101314` | `0x000B76D4` | `0x80101314` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80101314](../progress/src/func_80101314.c "[[func_80101314]]") | 1 |
| `code_80101330` | `0x000B76F0` | `0x80101330` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80101330](../progress/src/func_80101330.c "[[func_80101330]]") | 1 |
| `code_8010134C` | `0x000B770C` | `0x8010134C` | 80 bytes | `inferred_slot_857C0` | 1: [func\_8010134C](../progress/src/func_8010134C.c "[[func_8010134C]]") | 1 |
| `code_8010139C` | `0x000B775C` | `0x8010139C` | 284 bytes | `inferred_slot_857C0` | 1: [func\_8010139C](../progress/src/func_8010139C.c "[[func_8010139C]]") | 1 |
| `code_801014B8` | `0x000B7878` | `0x801014B8` | 64 bytes | `inferred_slot_857C0` | 1: [func\_801014B8](../progress/src/func_801014B8.c "[[func_801014B8]]") | 1 |
| `code_801014F8` | `0x000B78B8` | `0x801014F8` | 100 bytes | `inferred_slot_857C0` | 1: [func\_801014F8](../progress/src/func_801014F8.c "[[func_801014F8]]") | 1 |
| `code_8010155C` | `0x000B791C` | `0x8010155C` | 44 bytes | `inferred_slot_857C0` | 1: [func\_8010155C](../progress/src/func_8010155C.c "[[func_8010155C]]") | 1 |
| `code_80101588` | `0x000B7948` | `0x80101588` | 120 bytes | `inferred_slot_857C0` | 1: [func\_80101588](../progress/src/func_80101588.c "[[func_80101588]]") | 1 |
| `code_80101600` | `0x000B79C0` | `0x80101600` | 144 bytes | `inferred_slot_857C0` | 1: [func\_80101600](../progress/src/func_80101600.c "[[func_80101600]]") | 1 |
| `code_80101690` | `0x000B7A50` | `0x80101690` | 16 bytes | `inferred_slot_857C0` | 1: [func\_80101690](../progress/src/func_80101690.c "[[func_80101690]]") | 1 |
| `code_801016A0` | `0x000B7A60` | `0x801016A0` | 12 bytes | `inferred_slot_857C0` | 1: [func\_801016A0](../progress/src/func_801016A0.c "[[func_801016A0]]") | 1 |
| `code_801016B0` | `0x000B7A70` | `0x801016B0` | 56 bytes | `inferred_slot_857C0` | 1: [func\_801016B0](../progress/src/func_801016B0.c "[[func_801016B0]]") | 1 |
| `code_801016E8` | `0x000B7AA8` | `0x801016E8` | 28 bytes | `inferred_slot_857C0` | 1: [func\_801016E8](../progress/src/func_801016E8.c "[[func_801016E8]]") | 1 |
| `code_80101704` | `0x000B7AC4` | `0x80101704` | 60 bytes | `inferred_slot_857C0` | 1: [func\_80101704](../progress/src/func_80101704.c "[[func_80101704]]") | 1 |
| `code_80101740` | `0x000B7B00` | `0x80101740` | 404 bytes | `inferred_slot_857C0` | 1: [func\_80101740](../progress/src/func_80101740.c "[[func_80101740]]") | 1 |
| `code_801018E0` | `0x000B7CA0` | `0x801018E0` | 572 bytes | `inferred_slot_857C0` | 1: [func\_801018E0](../progress/src/func_801018E0.c "[[func_801018E0]]") | 1 |
| `code_80101B1C` | `0x000B7EDC` | `0x80101B1C` | 104 bytes | `inferred_slot_857C0` | 1: [func\_80101B1C](../progress/src/func_80101B1C.c "[[func_80101B1C]]") | 1 |
| `code_80101B84` | `0x000B7F44` | `0x80101B84` | 144 bytes | `inferred_slot_857C0` | 1: [func\_80101B84](../progress/src/func_80101B84.c "[[func_80101B84]]") | 1 |
| `code_80101C14` | `0x000B7FD4` | `0x80101C14` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80101C14](../progress/src/func_80101C14.c "[[func_80101C14]]") | 1 |
| `code_80101C30` | `0x000B7FF0` | `0x80101C30` | 68 bytes | `inferred_slot_857C0` | 1: [func\_80101C30](../progress/src/func_80101C30.c "[[func_80101C30]]") | 1 |
| `code_80101C74` | `0x000B8034` | `0x80101C74` | 80 bytes | `inferred_slot_857C0` | 1: [func\_80101C74](../progress/src/func_80101C74.c "[[func_80101C74]]") | 1 |
| `code_80101CC4` | `0x000B8084` | `0x80101CC4` | 64 bytes | `inferred_slot_857C0` | 1: [func\_80101CC4](../progress/src/func_80101CC4.c "[[func_80101CC4]]") | 1 |
| `code_80101D04` | `0x000B80C4` | `0x80101D04` | 56 bytes | `inferred_slot_857C0` | 1: `func_80101D04` | 1 |
| `code_80101D3C` | `0x000B80FC` | `0x80101D3C` | 32 bytes | `inferred_slot_857C0` | 1: [func\_80101D3C](../progress/src/func_80101D3C.c "[[func_80101D3C]]") | 1 |
| `code_80101D5C` | `0x000B811C` | `0x80101D5C` | 788 bytes | `inferred_slot_857C0` | 1: `func_80101D5C` | 1 |
| `code_80102070` | `0x000B8430` | `0x80102070` | 504 bytes | `inferred_slot_857C0` | 1: [func\_80102070](../progress/src/func_80102070.c "[[func_80102070]]") | 1 |
| `code_80102268` | `0x000B8628` | `0x80102268` | 88 bytes | `inferred_slot_857C0` | 1: [func\_80102268](../progress/src/func_80102268.c "[[func_80102268]]") | 1 |
| `code_801022C0` | `0x000B8680` | `0x801022C0` | 40 bytes | `inferred_slot_857C0` | 1: [func\_801022C0](../progress/src/func_801022C0.c "[[func_801022C0]]") | 1 |
| `code_801022E8` | `0x000B86A8` | `0x801022E8` | 40 bytes | `inferred_slot_857C0` | 1: [func\_801022E8](../progress/src/func_801022E8.c "[[func_801022E8]]") | 1 |
| `code_80102310` | `0x000B86D0` | `0x80102310` | 68 bytes | `inferred_slot_857C0` | 1: [func\_80102310](../progress/src/func_80102310.c "[[func_80102310]]") | 1 |
| `code_80102354` | `0x000B8714` | `0x80102354` | 108 bytes | `inferred_slot_857C0` | 1: [func\_80102354](../progress/src/func_80102354.c "[[func_80102354]]") | 1 |
| `code_801023C0` | `0x000B8780` | `0x801023C0` | 88 bytes | `inferred_slot_857C0` | 1: [func\_801023C0](../progress/src/func_801023C0.c "[[func_801023C0]]") | 1 |
| `code_80102418` | `0x000B87D8` | `0x80102418` | 76 bytes | `inferred_slot_857C0` | 1: [func\_80102418](../progress/src/func_80102418.c "[[func_80102418]]") | 1 |
| `code_80102464` | `0x000B8824` | `0x80102464` | 76 bytes | `inferred_slot_857C0` | 1: [func\_80102464](../progress/src/func_80102464.c "[[func_80102464]]") | 1 |
| `code_801024B0` | `0x000B8870` | `0x801024B0` | 40 bytes | `inferred_slot_857C0` | 1: [func\_801024B0](../progress/src/func_801024B0.c "[[func_801024B0]]") | 1 |
| `code_801024D8` | `0x000B8898` | `0x801024D8` | 88 bytes | `inferred_slot_857C0` | 1: [func\_801024D8](../progress/src/func_801024D8.c "[[func_801024D8]]") | 1 |
| `code_80102530` | `0x000B88F0` | `0x80102530` | 124 bytes | `inferred_slot_857C0` | 1: [func\_80102530](../progress/src/func_80102530.c "[[func_80102530]]") | 1 |
| `code_801025AC` | `0x000B896C` | `0x801025AC` | 80 bytes | `inferred_slot_857C0` | 1: [func\_801025AC](../progress/src/func_801025AC.c "[[func_801025AC]]") | 1 |
| `code_801025FC` | `0x000B89BC` | `0x801025FC` | 152 bytes | `inferred_slot_857C0` | 1: [func\_801025FC](../progress/src/func_801025FC.c "[[func_801025FC]]") | 1 |
| `code_801026A0` | `0x000B8A60` | `0x801026A0` | 68 bytes | `inferred_slot_857C0` | 1: [func\_801026A0](../progress/src/func_801026A0.c "[[func_801026A0]]") | 1 |
| `code_801026E4` | `0x000B8AA4` | `0x801026E4` | 80 bytes | `inferred_slot_857C0` | 1: [func\_801026E4](../progress/src/func_801026E4.c "[[func_801026E4]]") | 1 |
| `code_80102734` | `0x000B8AF4` | `0x80102734` | 84 bytes | `inferred_slot_857C0` | 1: [func\_80102734](../progress/src/func_80102734.c "[[func_80102734]]") | 1 |
| `code_80102788` | `0x000B8B48` | `0x80102788` | 20 bytes | `inferred_slot_857C0` | 1: [func\_80102788](../progress/src/func_80102788.c "[[func_80102788]]") | 1 |
| `code_801027A4` | `0x000B8B64` | `0x801027A4` | 20 bytes | `inferred_slot_857C0` | 1: `func_801027A4` | 1 |
| `code_801027B8` | `0x000B8B78` | `0x801027B8` | 28 bytes | `inferred_slot_857C0` | 1: [func\_801027B8](../progress/src/func_801027B8.c "[[func_801027B8]]") | 1 |
| `code_801027D4` | `0x000B8B94` | `0x801027D4` | 192 bytes | `inferred_slot_857C0` | 1: `func_801027D4` | 1 |
| `code_80102894` | `0x000B8C54` | `0x80102894` | 772 bytes | `inferred_slot_857C0` | 3: [func\_80102894](../progress/src/func_80102894.c "[[func_80102894]]"), [dispatchBindingPress](../progress/src/dispatchBindingPress.c "[[dispatchBindingPress]]"), [dispatchBindingRelease](../progress/src/dispatchBindingRelease.c "[[dispatchBindingRelease]]") | 3 |
| `code_80102B98` | `0x000B8F58` | `0x80102B98` | 140 bytes | `inferred_slot_857C0` | 1: [func\_80102B98](../progress/src/func_80102B98.c "[[func_80102B98]]") | 1 |
| `code_80102C80` | `0x000B9040` | `0x80102C80` | 52 bytes | `inferred_slot_857C0` | 1: [func\_80102C80](../progress/src/func_80102C80.c "[[func_80102C80]]") | 1 |
| `code_80102CB4` | `0x000B9074` | `0x80102CB4` | 80 bytes | `inferred_slot_857C0` | 1: [func\_80102CB4](../progress/src/func_80102CB4.c "[[func_80102CB4]]") | 1 |
| `code_80102D04` | `0x000B90C4` | `0x80102D04` | 96 bytes | `inferred_slot_857C0` | 1: [func\_80102D04](../progress/src/func_80102D04.c "[[func_80102D04]]") | 1 |
| `code_80102D64` | `0x000B9124` | `0x80102D64` | 60 bytes | `inferred_slot_857C0` | 1: [func\_80102D64](../progress/src/func_80102D64.c "[[func_80102D64]]") | 1 |
| `code_80102DA0` | `0x000B9160` | `0x80102DA0` | 1,032 bytes | `inferred_slot_857C0` | 1: `func_80102DA0` | 1 |
| `code_801031A8` | `0x000B9568` | `0x801031A8` | 704 bytes | `inferred_slot_857C0` | 1: `func_801031A8` | 1 |
| `code_80103468` | `0x000B9828` | `0x80103468` | 372 bytes | `inferred_slot_857C0` | 1: [func\_80103468](../progress/src/func_80103468.c "[[func_80103468]]") | 1 |
| `code_801035DC` | `0x000B999C` | `0x801035DC` | 516 bytes | `inferred_slot_857C0` | 1: [func\_801035DC](../progress/src/func_801035DC.c "[[func_801035DC]]") | 1 |
| `code_801037E0` | `0x000B9BA0` | `0x801037E0` | 220 bytes | `inferred_slot_857C0` | 1: [func\_801037E0](../progress/src/func_801037E0.c "[[func_801037E0]]") | 1 |
| `code_801038BC` | `0x000B9C7C` | `0x801038BC` | 108 bytes | `inferred_slot_857C0` | 1: [func\_801038BC](../progress/src/func_801038BC.c "[[func_801038BC]]") | 1 |
| `code_80103928` | `0x000B9CE8` | `0x80103928` | 48 bytes | `inferred_slot_857C0` | 1: [func\_80103928](../progress/src/func_80103928.c "[[func_80103928]]") | 1 |
| `code_80103958` | `0x000B9D18` | `0x80103958` | 428 bytes | `inferred_slot_857C0` | 1: [func\_80103958](../progress/src/func_80103958.c "[[func_80103958]]") | 1 |
| `code_80103B04` | `0x000B9EC4` | `0x80103B04` | 92 bytes | `inferred_slot_857C0` | 1: [func\_80103B04](../progress/src/func_80103B04.c "[[func_80103B04]]") | 1 |
| `code_80103B60` | `0x000B9F20` | `0x80103B60` | 60 bytes | `inferred_slot_857C0` | 1: [func\_80103B60](../progress/src/func_80103B60.c "[[func_80103B60]]") | 1 |
| `code_80103B9C` | `0x000B9F5C` | `0x80103B9C` | 28 bytes | `inferred_slot_857C0` | 1: [clearEffectLink](../progress/src/clearEffectLink.c "[[clearEffectLink]]") | 1 |
| `code_80103C18` | `0x000B9FD8` | `0x80103C18` | 56 bytes | `inferred_slot_857C0` | 5: [func\_80103C18](../progress/src/func_80103C18.c "[[func_80103C18]]"), [func\_80103C24](../progress/src/func_80103C24.c "[[func_80103C24]]"), [func\_80103C2C](../progress/src/func_80103C2C.c "[[func_80103C2C]]"), [func\_80103C38](../progress/src/func_80103C38.c "[[func_80103C38]]"), [func\_80103C44](../progress/src/func_80103C44.c "[[func_80103C44]]") | 5 |
| `code_80103C50` | `0x000BA010` | `0x80103C50` | 32 bytes | `inferred_slot_857C0` | 1: [func\_80103C50](../progress/src/func_80103C50.c "[[func_80103C50]]") | 1 |
| `code_80103C90` | `0x000BA050` | `0x80103C90` | 448 bytes | `inferred_slot_857C0` | 1: [func\_80103C90](../progress/src/func_80103C90.c "[[func_80103C90]]") | 1 |
| `code_80103E50` | `0x000BA210` | `0x80103E50` | 596 bytes | `inferred_slot_857C0` | 1: [func\_80103E50](../progress/src/func_80103E50.c "[[func_80103E50]]") | 1 |
| `code_801040A4` | `0x000BA464` | `0x801040A4` | 3,380 bytes | `inferred_slot_857C0` | 4: [func\_801040A4](../progress/src/func_801040A4.c "[[func_801040A4]]"), [func\_80104270](../progress/src/func_80104270.c "[[func_80104270]]"), [func\_80104A48](../progress/src/func_80104A48.c "[[func_80104A48]]"), `func_80104A58` | 4 |
| `code_80104DD8` | `0x000BB198` | `0x80104DD8` | 116 bytes | `inferred_slot_857C0` | 1: [func\_80104DD8](../progress/src/func_80104DD8.c "[[func_80104DD8]]") | 1 |
| `code_80104E4C` | `0x000BB20C` | `0x80104E4C` | 308 bytes | `inferred_slot_857C0` | 1: [func\_80104E4C](../progress/src/func_80104E4C.c "[[func_80104E4C]]") | 1 |
| `code_80104F80` | `0x000BB340` | `0x80104F80` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80104F80](../progress/src/func_80104F80.c "[[func_80104F80]]") | 1 |
| `code_80104F9C` | `0x000BB35C` | `0x80104F9C` | 496 bytes | `inferred_slot_857C0` | 1: [func\_80104F9C](../progress/src/func_80104F9C.c "[[func_80104F9C]]") | 1 |
| `code_8010518C` | `0x000BB54C` | `0x8010518C` | 212 bytes | `inferred_slot_857C0` | 1: [func\_8010518C](../progress/src/func_8010518C.c "[[func_8010518C]]") | 1 |
| `code_80105260` | `0x000BB620` | `0x80105260` | 744 bytes | `inferred_slot_857C0` | 2: [func\_80105260](../progress/src/func_80105260.c "[[func_80105260]]"), [func\_80105348](../progress/src/func_80105348.c "[[func_80105348]]") | 2 |
| `code_80105548` | `0x000BB908` | `0x80105548` | 108 bytes | `inferred_slot_857C0` | 1: [func\_80105548](../progress/src/func_80105548.c "[[func_80105548]]") | 1 |
| `code_801055B4` | `0x000BB974` | `0x801055B4` | 96 bytes | `inferred_slot_857C0` | 1: [func\_801055B4](../progress/src/func_801055B4.c "[[func_801055B4]]") | 1 |
| `code_80105614` | `0x000BB9D4` | `0x80105614` | 80 bytes | `inferred_slot_857C0` | 1: [func\_80105614](../progress/src/func_80105614.c "[[func_80105614]]") | 1 |
| `code_80105664` | `0x000BBA24` | `0x80105664` | 960 bytes | `inferred_slot_857C0` | 1: `func_80105664` | 1 |
| `code_80105A24` | `0x000BBDE4` | `0x80105A24` | 284 bytes | `inferred_slot_857C0` | 1: [func\_80105A24](../progress/src/func_80105A24.c "[[func_80105A24]]") | 1 |
| `code_80105B40` | `0x000BBF00` | `0x80105B40` | 828 bytes | `inferred_slot_857C0` | 1: `func_80105B40` | 1 |
| `code_80105E7C` | `0x000BC23C` | `0x80105E7C` | 80 bytes | `inferred_slot_857C0` | 1: [func\_80105E7C](../progress/src/func_80105E7C.c "[[func_80105E7C]]") | 1 |
| `code_80105ECC` | `0x000BC28C` | `0x80105ECC` | 3,240 bytes | `inferred_slot_857C0` | 1: [func\_80105ECC](../progress/src/func_80105ECC.c "[[func_80105ECC]]") | 1 |
| `code_80106B74` | `0x000BCF34` | `0x80106B74` | 372 bytes | `inferred_slot_857C0` | 1: [func\_80106B74](../progress/src/func_80106B74.c "[[func_80106B74]]") | 1 |
| `code_80106CE8` | `0x000BD0A8` | `0x80106CE8` | 580 bytes | `inferred_slot_857C0` | 1: [func\_80106CE8](../progress/src/func_80106CE8.c "[[func_80106CE8]]") | 1 |
| `code_80106F2C` | `0x000BD2EC` | `0x80106F2C` | 124 bytes | `inferred_slot_857C0` | 1: [func\_80106F2C](../progress/src/func_80106F2C.c "[[func_80106F2C]]") | 1 |
| `code_80106FA8` | `0x000BD368` | `0x80106FA8` | 208 bytes | `inferred_slot_857C0` | 1: [func\_80106FA8](../progress/src/func_80106FA8.c "[[func_80106FA8]]") | 1 |
| `code_80107078` | `0x000BD438` | `0x80107078` | 956 bytes | `inferred_slot_857C0` | 1: `func_80107078` | 1 |
| `code_80107434` | `0x000BD7F4` | `0x80107434` | 120 bytes | `inferred_slot_857C0` | 1: [func\_80107434](../progress/src/func_80107434.c "[[func_80107434]]") | 1 |
| `code_801074AC` | `0x000BD86C` | `0x801074AC` | 188 bytes | `inferred_slot_857C0` | 1: [func\_801074AC](../progress/src/func_801074AC.c "[[func_801074AC]]") | 1 |
| `code_80107568` | `0x000BD928` | `0x80107568` | 456 bytes | `inferred_slot_857C0` | 1: [func\_80107568](../progress/src/func_80107568.c "[[func_80107568]]") | 1 |
| `code_80107730` | `0x000BDAF0` | `0x80107730` | 512 bytes | `inferred_slot_857C0` | 1: [func\_80107730](../progress/src/func_80107730.c "[[func_80107730]]") | 1 |
| `code_80107930` | `0x000BDCF0` | `0x80107930` | 732 bytes | `inferred_slot_857C0` | 1: `func_80107930` | 1 |
| `code_80107C0C` | `0x000BDFCC` | `0x80107C0C` | 852 bytes | `inferred_slot_857C0` | 1: `func_80107C0C` | 1 |
| `code_80107F60` | `0x000BE320` | `0x80107F60` | 148 bytes | `inferred_slot_857C0` | 1: [func\_80107F60](../progress/src/func_80107F60.c "[[func_80107F60]]") | 1 |
| `code_80107FF4` | `0x000BE3B4` | `0x80107FF4` | 96 bytes | `inferred_slot_857C0` | 1: [func\_80107FF4](../progress/src/func_80107FF4.c "[[func_80107FF4]]") | 1 |
| `code_80108054` | `0x000BE414` | `0x80108054` | 2,148 bytes | `inferred_slot_857C0` | 2: [updateSceneFrame](../progress/src/updateSceneFrame.c "[[updateSceneFrame]]"), `func_801084A4` | 2 |
| `code_801088B8` | `0x000BEC78` | `0x801088B8` | 100 bytes | `inferred_slot_857C0` | 1: [func\_801088B8](../progress/src/func_801088B8.c "[[func_801088B8]]") | 1 |
| `code_8010891C` | `0x000BECDC` | `0x8010891C` | 100 bytes | `inferred_slot_857C0` | 1: [func\_8010891C](../progress/src/func_8010891C.c "[[func_8010891C]]") | 1 |
| `code_80108980` | `0x000BED40` | `0x80108980` | 100 bytes | `inferred_slot_857C0` | 1: [func\_80108980](../progress/src/func_80108980.c "[[func_80108980]]") | 1 |
| `code_801089E4` | `0x000BEDA4` | `0x801089E4` | 100 bytes | `inferred_slot_857C0` | 1: [func\_801089E4](../progress/src/func_801089E4.c "[[func_801089E4]]") | 1 |
| `code_80108A48` | `0x000BEE08` | `0x80108A48` | 100 bytes | `inferred_slot_857C0` | 1: [func\_80108A48](../progress/src/func_80108A48.c "[[func_80108A48]]") | 1 |
| `code_80108AAC` | `0x000BEE6C` | `0x80108AAC` | 56 bytes | `inferred_slot_857C0` | 1: [func\_80108AAC](../progress/src/func_80108AAC.c "[[func_80108AAC]]") | 1 |
| `code_80108AE4` | `0x000BEEA4` | `0x80108AE4` | 80 bytes | `inferred_slot_857C0` | 1: [func\_80108AE4](../progress/src/func_80108AE4.c "[[func_80108AE4]]") | 1 |
| `code_80108B34` | `0x000BEEF4` | `0x80108B34` | 88 bytes | `inferred_slot_857C0` | 1: [func\_80108B34](../progress/src/func_80108B34.c "[[func_80108B34]]") | 1 |
| `code_80108B8C` | `0x000BEF4C` | `0x80108B8C` | 172 bytes | `inferred_slot_857C0` | 1: [func\_80108B8C](../progress/src/func_80108B8C.c "[[func_80108B8C]]") | 1 |
| `code_80108C38` | `0x000BEFF8` | `0x80108C38` | 92 bytes | `inferred_slot_857C0` | 1: [func\_80108C38](../progress/src/func_80108C38.c "[[func_80108C38]]") | 1 |
| `code_80108C94` | `0x000BF054` | `0x80108C94` | 40 bytes | `inferred_slot_857C0` | 1: [func\_80108C94](../progress/src/func_80108C94.c "[[func_80108C94]]") | 1 |
| `code_80108CBC` | `0x000BF07C` | `0x80108CBC` | 168 bytes | `inferred_slot_857C0` | 1: [func\_80108CBC](../progress/src/func_80108CBC.c "[[func_80108CBC]]") | 1 |
| `code_80108D64` | `0x000BF124` | `0x80108D64` | 76 bytes | `inferred_slot_857C0` | 1: [func\_80108D64](../progress/src/func_80108D64.c "[[func_80108D64]]") | 1 |
| `code_80108DB0` | `0x000BF170` | `0x80108DB0` | 468 bytes | `inferred_slot_857C0` | 1: [func\_80108DB0](../progress/src/func_80108DB0.c "[[func_80108DB0]]") | 1 |
| `code_80108F84` | `0x000BF344` | `0x80108F84` | 148 bytes | `inferred_slot_857C0` | 1: [func\_80108F84](../progress/src/func_80108F84.c "[[func_80108F84]]") | 1 |
| `code_80109018` | `0x000BF3D8` | `0x80109018` | 80 bytes | `inferred_slot_857C0` | 1: [func\_80109018](../progress/src/func_80109018.c "[[func_80109018]]") | 1 |
| `code_80109068` | `0x000BF428` | `0x80109068` | 260 bytes | `inferred_slot_857C0` | 1: [func\_80109068](../progress/src/func_80109068.c "[[func_80109068]]") | 1 |
| `code_8010916C` | `0x000BF52C` | `0x8010916C` | 180 bytes | `inferred_slot_857C0` | 1: [func\_8010916C](../progress/src/func_8010916C.c "[[func_8010916C]]") | 1 |
| `code_80109220` | `0x000BF5E0` | `0x80109220` | 8 bytes | `inferred_slot_857C0` | 1: [func\_80109220](../progress/src/func_80109220.c "[[func_80109220]]") | 1 |
| `code_80109228` | `0x000BF5E8` | `0x80109228` | 44 bytes | `inferred_slot_857C0` | 1: [func\_80109228](../progress/src/func_80109228.c "[[func_80109228]]") | 1 |
| `code_80109254` | `0x000BF614` | `0x80109254` | 284 bytes | `inferred_slot_857C0` | 1: [func\_80109254](../progress/src/func_80109254.c "[[func_80109254]]") | 1 |
| `code_80109370` | `0x000BF730` | `0x80109370` | 140 bytes | `inferred_slot_857C0` | 1: [func\_80109370](../progress/src/func_80109370.c "[[func_80109370]]") | 1 |
| `code_801093FC` | `0x000BF7BC` | `0x801093FC` | 436 bytes | `inferred_slot_857C0` | 1: [func\_801093FC](../progress/src/func_801093FC.c "[[func_801093FC]]") | 1 |
| `code_801095B0` | `0x000BF970` | `0x801095B0` | 272 bytes | `inferred_slot_857C0` | 1: [func\_801095B0](../progress/src/func_801095B0.c "[[func_801095B0]]") | 1 |
| `code_801096C0` | `0x000BFA80` | `0x801096C0` | 252 bytes | `inferred_slot_857C0` | 1: [func\_801096C0](../progress/src/func_801096C0.c "[[func_801096C0]]") | 1 |
| `code_801097BC` | `0x000BFB7C` | `0x801097BC` | 564 bytes | `inferred_slot_857C0` | 1: [func\_801097BC](../progress/src/func_801097BC.c "[[func_801097BC]]") | 1 |
| `code_801099F0` | `0x000BFDB0` | `0x801099F0` | 560 bytes | `inferred_slot_857C0` | 1: [func\_801099F0](../progress/src/func_801099F0.c "[[func_801099F0]]") | 1 |
| `code_80109C20` | `0x000BFFE0` | `0x80109C20` | 496 bytes | `inferred_slot_857C0` | 1: [func\_80109C20](../progress/src/func_80109C20.c "[[func_80109C20]]") | 1 |
| `code_80109E10` | `0x000C01D0` | `0x80109E10` | 220 bytes | `inferred_slot_857C0` | 1: [func\_80109E10](../progress/src/func_80109E10.c "[[func_80109E10]]") | 1 |
| `code_80109EEC` | `0x000C02AC` | `0x80109EEC` | 212 bytes | `inferred_slot_857C0` | 1: [func\_80109EEC](../progress/src/func_80109EEC.c "[[func_80109EEC]]") | 1 |
| `code_80109FC0` | `0x000C0380` | `0x80109FC0` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80109FC0](../progress/src/func_80109FC0.c "[[func_80109FC0]]") | 1 |
| `code_80109FDC` | `0x000C039C` | `0x80109FDC` | 8 bytes | `inferred_slot_857C0` | 1: [func\_80109FDC](../progress/src/func_80109FDC.c "[[func_80109FDC]]") | 1 |
| `code_80109FE4` | `0x000C03A4` | `0x80109FE4` | 12 bytes | `inferred_slot_857C0` | 1: [func\_80109FE4](../progress/src/func_80109FE4.c "[[func_80109FE4]]") | 1 |
| `code_80109FF0` | `0x000C03B0` | `0x80109FF0` | 12 bytes | `inferred_slot_857C0` | 1: [func\_80109FF0](../progress/src/func_80109FF0.c "[[func_80109FF0]]") | 1 |
| `code_8010A000` | `0x000C03C0` | `0x8010A000` | 88 bytes | `inferred_slot_857C0` | 1: [func\_8010A000](../progress/src/func_8010A000.c "[[func_8010A000]]") | 1 |
| `code_8010A058` | `0x000C0418` | `0x8010A058` | 128 bytes | `inferred_slot_857C0` | 1: [func\_8010A058](../progress/src/func_8010A058.c "[[func_8010A058]]") | 1 |
| `code_8010A0D8` | `0x000C0498` | `0x8010A0D8` | 336 bytes | `inferred_slot_857C0` | 1: [func\_8010A0D8](../progress/src/func_8010A0D8.c "[[func_8010A0D8]]") | 1 |
| `code_8010A228` | `0x000C05E8` | `0x8010A228` | 392 bytes | `inferred_slot_857C0` | 1: [func\_8010A228](../progress/src/func_8010A228.c "[[func_8010A228]]") | 1 |
| `code_8010A3B0` | `0x000C0770` | `0x8010A3B0` | 1,072 bytes | `inferred_slot_857C0` | 1: [initObjectFromActor](../progress/src/initObjectFromActor.c "[[initObjectFromActor]]") | 1 |
| `code_8010A7E0` | `0x000C0BA0` | `0x8010A7E0` | 772 bytes | `inferred_slot_857C0` | 1: `func_8010A7E0` | 1 |
| `code_8010AAE4` | `0x000C0EA4` | `0x8010AAE4` | 124 bytes | `inferred_slot_857C0` | 1: [func\_8010AAE4](../progress/src/func_8010AAE4.c "[[func_8010AAE4]]") | 1 |
| `code_8010AB60` | `0x000C0F20` | `0x8010AB60` | 468 bytes | `inferred_slot_857C0` | 1: [func\_8010AB60](../progress/src/func_8010AB60.c "[[func_8010AB60]]") | 1 |
| `code_8010AD34` | `0x000C10F4` | `0x8010AD34` | 192 bytes | `inferred_slot_857C0` | 1: [func\_8010AD34](../progress/src/func_8010AD34.c "[[func_8010AD34]]") | 1 |
| `code_8010ADF4` | `0x000C11B4` | `0x8010ADF4` | 1,084 bytes | `inferred_slot_857C0` | 1: [updateRacerTimers](../progress/src/updateRacerTimers.c "[[updateRacerTimers]]") | 1 |
| `code_8010B230` | `0x000C15F0` | `0x8010B230` | 44 bytes | `inferred_slot_857C0` | 1: [func\_8010B230](../progress/src/func_8010B230.c "[[func_8010B230]]") | 1 |
| `code_8010B25C` | `0x000C161C` | `0x8010B25C` | 520 bytes | `inferred_slot_857C0` | 1: [func\_8010B25C](../progress/src/func_8010B25C.c "[[func_8010B25C]]") | 1 |
| `code_8010B464` | `0x000C1824` | `0x8010B464` | 2,324 bytes | `inferred_slot_857C0` | 1: [func\_8010B464](../progress/src/func_8010B464.c "[[func_8010B464]]") | 1 |
| `code_8010BD78` | `0x000C2138` | `0x8010BD78` | 160 bytes | `inferred_slot_857C0` | 1: [func\_8010BD78](../progress/src/func_8010BD78.c "[[func_8010BD78]]") | 1 |
| `code_8010BE18` | `0x000C21D8` | `0x8010BE18` | 3,024 bytes | `inferred_slot_857C0` | 1: [func\_8010BE18](../progress/src/func_8010BE18.c "[[func_8010BE18]]") | 1 |
| `code_8010C9E8` | `0x000C2DA8` | `0x8010C9E8` | 228 bytes | `inferred_slot_857C0` | 1: [func\_8010C9E8](../progress/src/func_8010C9E8.c "[[func_8010C9E8]]") | 1 |
| `code_8010CACC` | `0x000C2E8C` | `0x8010CACC` | 592 bytes | `inferred_slot_857C0` | 1: [func\_8010CACC](../progress/src/func_8010CACC.c "[[func_8010CACC]]") | 1 |
| `code_8010CD1C` | `0x000C30DC` | `0x8010CD1C` | 328 bytes | `inferred_slot_857C0` | 1: [func\_8010CD1C](../progress/src/func_8010CD1C.c "[[func_8010CD1C]]") | 1 |
| `code_8010CE64` | `0x000C3224` | `0x8010CE64` | 20 bytes | `inferred_slot_857C0` | 1: [func\_8010CE64](../progress/src/func_8010CE64.c "[[func_8010CE64]]") | 1 |
| `code_8010CE78` | `0x000C3238` | `0x8010CE78` | 336 bytes | `inferred_slot_857C0` | 1: `func_8010CE78` | 1 |
| `code_8010CFC8` | `0x000C3388` | `0x8010CFC8` | 148 bytes | `inferred_slot_857C0` | 1: [func\_8010CFC8](../progress/src/func_8010CFC8.c "[[func_8010CFC8]]") | 1 |
| `code_8010D05C` | `0x000C341C` | `0x8010D05C` | 132 bytes | `inferred_slot_857C0` | 1: [func\_8010D05C](../progress/src/func_8010D05C.c "[[func_8010D05C]]") | 1 |
| `code_8010D0E0` | `0x000C34A0` | `0x8010D0E0` | 148 bytes | `inferred_slot_857C0` | 1: [func\_8010D0E0](../progress/src/func_8010D0E0.c "[[func_8010D0E0]]") | 1 |
| `code_8010D174` | `0x000C3534` | `0x8010D174` | 192 bytes | `inferred_slot_857C0` | 1: `func_8010D174` | 1 |
| `code_8010D234` | `0x000C35F4` | `0x8010D234` | 112 bytes | `inferred_slot_857C0` | 1: [func\_8010D234](../progress/src/func_8010D234.c "[[func_8010D234]]") | 1 |
| `code_8010D2A4` | `0x000C3664` | `0x8010D2A4` | 68 bytes | `inferred_slot_857C0` | 1: [armSeekerBody](../progress/src/armSeekerBody.c "[[armSeekerBody]]") | 1 |
| `code_8010D2E8` | `0x000C36A8` | `0x8010D2E8` | 52 bytes | `inferred_slot_857C0` | 1: [func\_8010D2E8](../progress/src/func_8010D2E8.c "[[func_8010D2E8]]") | 1 |
| `code_8010D31C` | `0x000C36DC` | `0x8010D31C` | 196 bytes | `inferred_slot_857C0` | 1: `func_8010D31C` | 1 |
| `code_8010D3E0` | `0x000C37A0` | `0x8010D3E0` | 132 bytes | `inferred_slot_857C0` | 1: `func_8010D3E0` | 1 |
| `code_8010D464` | `0x000C3824` | `0x8010D464` | 148 bytes | `inferred_slot_857C0` | 1: [func\_8010D464](../progress/src/func_8010D464.c "[[func_8010D464]]") | 1 |
| `code_8010D4F8` | `0x000C38B8` | `0x8010D4F8` | 84 bytes | `inferred_slot_857C0` | 1: [disarmSeekerBody](../progress/src/disarmSeekerBody.c "[[disarmSeekerBody]]") | 1 |
| `code_8010D54C` | `0x000C390C` | `0x8010D54C` | 20 bytes | `inferred_slot_857C0` | 1: [setTrackMode](../progress/src/setTrackMode.c "[[setTrackMode]]") | 1 |
| `code_8010D560` | `0x000C3920` | `0x8010D560` | 20 bytes | `inferred_slot_857C0` | 1: [func\_8010D560](../progress/src/func_8010D560.c "[[func_8010D560]]") | 1 |
| `code_8010D574` | `0x000C3934` | `0x8010D574` | 28 bytes | `inferred_slot_857C0` | 1: `func_8010D574` | 1 |
| `code_8010D590` | `0x000C3950` | `0x8010D590` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010D590](../progress/src/func_8010D590.c "[[func_8010D590]]") | 1 |
| `code_8010D5AC` | `0x000C396C` | `0x8010D5AC` | 244 bytes | `inferred_slot_857C0` | 1: [func\_8010D5AC](../progress/src/func_8010D5AC.c "[[func_8010D5AC]]") | 1 |
| `code_8010D6A0` | `0x000C3A60` | `0x8010D6A0` | 224 bytes | `inferred_slot_857C0` | 1: [func\_8010D6A0](../progress/src/func_8010D6A0.c "[[func_8010D6A0]]") | 1 |
| `code_8010D780` | `0x000C3B40` | `0x8010D780` | 616 bytes | `inferred_slot_857C0` | 1: [func\_8010D780](../progress/src/func_8010D780.c "[[func_8010D780]]") | 1 |
| `code_8010D9E8` | `0x000C3DA8` | `0x8010D9E8` | 152 bytes | `inferred_slot_857C0` | 1: [releaseTrackResources](../progress/src/releaseTrackResources.c "[[releaseTrackResources]]") | 1 |
| `code_8010DA80` | `0x000C3E40` | `0x8010DA80` | 44 bytes | `inferred_slot_857C0` | 1: [func\_8010DA80](../progress/src/func_8010DA80.c "[[func_8010DA80]]") | 1 |
| `code_8010DAAC` | `0x000C3E6C` | `0x8010DAAC` | 144 bytes | `inferred_slot_857C0` | 1: [func\_8010DAAC](../progress/src/func_8010DAAC.c "[[func_8010DAAC]]") | 1 |
| `code_8010DB3C` | `0x000C3EFC` | `0x8010DB3C` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010DB3C](../progress/src/func_8010DB3C.c "[[func_8010DB3C]]") | 1 |
| `code_8010DB58` | `0x000C3F18` | `0x8010DB58` | 40 bytes | `inferred_slot_857C0` | 1: [func\_8010DB58](../progress/src/func_8010DB58.c "[[func_8010DB58]]") | 1 |
| `code_8010DB80` | `0x000C3F40` | `0x8010DB80` | 140 bytes | `inferred_slot_857C0` | 1: [func\_8010DB80](../progress/src/func_8010DB80.c "[[func_8010DB80]]") | 1 |
| `code_8010DC0C` | `0x000C3FCC` | `0x8010DC0C` | 484 bytes | `inferred_slot_857C0` | 1: [func\_8010DC0C](../progress/src/func_8010DC0C.c "[[func_8010DC0C]]") | 1 |
| `code_8010DDF0` | `0x000C41B0` | `0x8010DDF0` | 40 bytes | `inferred_slot_857C0` | 1: [func\_8010DDF0](../progress/src/func_8010DDF0.c "[[func_8010DDF0]]") | 1 |
| `code_8010DE18` | `0x000C41D8` | `0x8010DE18` | 24 bytes | `inferred_slot_857C0` | 1: [func\_8010DE18](../progress/src/func_8010DE18.c "[[func_8010DE18]]") | 1 |
| `code_8010DE30` | `0x000C41F0` | `0x8010DE30` | 648 bytes | `inferred_slot_857C0` | 2: [func\_8010DE30](../progress/src/func_8010DE30.c "[[func_8010DE30]]"), [func\_8010DFF8](../progress/src/func_8010DFF8.c "[[func_8010DFF8]]") | 2 |
| `code_8010E0B8` | `0x000C4478` | `0x8010E0B8` | 44 bytes | `inferred_slot_857C0` | 1: [func\_8010E0B8](../progress/src/func_8010E0B8.c "[[func_8010E0B8]]") | 1 |
| `code_8010E0E4` | `0x000C44A4` | `0x8010E0E4` | 24 bytes | `inferred_slot_857C0` | 1: [func\_8010E0E4](../progress/src/func_8010E0E4.c "[[func_8010E0E4]]") | 1 |
| `code_8010E0FC` | `0x000C44BC` | `0x8010E0FC` | 104 bytes | `inferred_slot_857C0` | 1: [func\_8010E0FC](../progress/src/func_8010E0FC.c "[[func_8010E0FC]]") | 1 |
| `code_8010E164` | `0x000C4524` | `0x8010E164` | 128 bytes | `inferred_slot_857C0` | 1: [func\_8010E164](../progress/src/func_8010E164.c "[[func_8010E164]]") | 1 |
| `code_8010E1E4` | `0x000C45A4` | `0x8010E1E4` | 144 bytes | `inferred_slot_857C0` | 1: [func\_8010E1E4](../progress/src/func_8010E1E4.c "[[func_8010E1E4]]") | 1 |
| `code_8010E274` | `0x000C4634` | `0x8010E274` | 100 bytes | `inferred_slot_857C0` | 1: `func_8010E274` | 1 |
| `code_8010E2D8` | `0x000C4698` | `0x8010E2D8` | 128 bytes | `inferred_slot_857C0` | 1: [func\_8010E2D8](../progress/src/func_8010E2D8.c "[[func_8010E2D8]]") | 1 |
| `code_8010E358` | `0x000C4718` | `0x8010E358` | 40 bytes | `inferred_slot_857C0` | 1: [func\_8010E358](../progress/src/func_8010E358.c "[[func_8010E358]]") | 1 |
| `code_8010E380` | `0x000C4740` | `0x8010E380` | 232 bytes | `inferred_slot_857C0` | 1: `func_8010E380` | 1 |
| `code_8010E468` | `0x000C4828` | `0x8010E468` | 128 bytes | `inferred_slot_857C0` | 1: [func\_8010E468](../progress/src/func_8010E468.c "[[func_8010E468]]") | 1 |
| `code_8010E4E8` | `0x000C48A8` | `0x8010E4E8` | 72 bytes | `inferred_slot_857C0` | 1: [func\_8010E4E8](../progress/src/func_8010E4E8.c "[[func_8010E4E8]]") | 1 |
| `code_8010E530` | `0x000C48F0` | `0x8010E530` | 108 bytes | `inferred_slot_857C0` | 1: [func\_8010E530](../progress/src/func_8010E530.c "[[func_8010E530]]") | 1 |
| `code_8010E59C` | `0x000C495C` | `0x8010E59C` | 24 bytes | `inferred_slot_857C0` | 1: `func_8010E59C` | 1 |
| `code_8010E5B4` | `0x000C4974` | `0x8010E5B4` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E5B4](../progress/src/func_8010E5B4.c "[[func_8010E5B4]]") | 1 |
| `code_8010E5C4` | `0x000C4984` | `0x8010E5C4` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E5C4](../progress/src/func_8010E5C4.c "[[func_8010E5C4]]") | 1 |
| `code_8010E5D0` | `0x000C4990` | `0x8010E5D0` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E5D0](../progress/src/func_8010E5D0.c "[[func_8010E5D0]]") | 1 |
| `code_8010E5DC` | `0x000C499C` | `0x8010E5DC` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E5DC](../progress/src/func_8010E5DC.c "[[func_8010E5DC]]") | 1 |
| `code_8010E5E8` | `0x000C49A8` | `0x8010E5E8` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E5E8](../progress/src/func_8010E5E8.c "[[func_8010E5E8]]") | 1 |
| `code_8010E5F4` | `0x000C49B4` | `0x8010E5F4` | 20 bytes | `inferred_slot_857C0` | 2: [func\_8010E5F4](../progress/src/func_8010E5F4.c "[[func_8010E5F4]]"), [func\_8010E600](../progress/src/func_8010E600.c "[[func_8010E600]]") | 1 |
| `code_8010E608` | `0x000C49C8` | `0x8010E608` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E608](../progress/src/func_8010E608.c "[[func_8010E608]]") | 1 |
| `code_8010E618` | `0x000C49D8` | `0x8010E618` | 20 bytes | `inferred_slot_857C0` | 1: [func\_8010E618](../progress/src/func_8010E618.c "[[func_8010E618]]") | 1 |
| `code_8010E62C` | `0x000C49EC` | `0x8010E62C` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E62C](../progress/src/func_8010E62C.c "[[func_8010E62C]]") | 1 |
| `code_8010E638` | `0x000C49F8` | `0x8010E638` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E638](../progress/src/func_8010E638.c "[[func_8010E638]]") | 1 |
| `code_8010E640` | `0x000C4A00` | `0x8010E640` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E640](../progress/src/func_8010E640.c "[[func_8010E640]]") | 1 |
| `code_8010E64C` | `0x000C4A0C` | `0x8010E64C` | 24 bytes | `inferred_slot_857C0` | 1: [func\_8010E64C](../progress/src/func_8010E64C.c "[[func_8010E64C]]") | 1 |
| `code_8010E664` | `0x000C4A24` | `0x8010E664` | 20 bytes | `inferred_slot_857C0` | 1: [func\_8010E664](../progress/src/func_8010E664.c "[[func_8010E664]]") | 1 |
| `code_8010E678` | `0x000C4A38` | `0x8010E678` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E678](../progress/src/func_8010E678.c "[[func_8010E678]]") | 1 |
| `code_8010E688` | `0x000C4A48` | `0x8010E688` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E688](../progress/src/func_8010E688.c "[[func_8010E688]]") | 1 |
| `code_8010E694` | `0x000C4A54` | `0x8010E694` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E694](../progress/src/func_8010E694.c "[[func_8010E694]]") | 1 |
| `code_8010E69C` | `0x000C4A5C` | `0x8010E69C` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E69C](../progress/src/func_8010E69C.c "[[func_8010E69C]]") | 1 |
| `code_8010E6AC` | `0x000C4A6C` | `0x8010E6AC` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E6AC](../progress/src/func_8010E6AC.c "[[func_8010E6AC]]") | 1 |
| `code_8010E6BC` | `0x000C4A7C` | `0x8010E6BC` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E6BC](../progress/src/func_8010E6BC.c "[[func_8010E6BC]]") | 1 |
| `code_8010E6C8` | `0x000C4A88` | `0x8010E6C8` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E6C8](../progress/src/func_8010E6C8.c "[[func_8010E6C8]]") | 1 |
| `code_8010E6D0` | `0x000C4A90` | `0x8010E6D0` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E6D0](../progress/src/func_8010E6D0.c "[[func_8010E6D0]]") | 1 |
| `code_8010E6DC` | `0x000C4A9C` | `0x8010E6DC` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E6DC](../progress/src/func_8010E6DC.c "[[func_8010E6DC]]") | 1 |
| `code_8010E6E8` | `0x000C4AA8` | `0x8010E6E8` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E6E8](../progress/src/func_8010E6E8.c "[[func_8010E6E8]]") | 1 |
| `code_8010E6F0` | `0x000C4AB0` | `0x8010E6F0` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E6F0](../progress/src/func_8010E6F0.c "[[func_8010E6F0]]") | 1 |
| `code_8010E6FC` | `0x000C4ABC` | `0x8010E6FC` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E6FC](../progress/src/func_8010E6FC.c "[[func_8010E6FC]]") | 1 |
| `code_8010E708` | `0x000C4AC8` | `0x8010E708` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E708](../progress/src/func_8010E708.c "[[func_8010E708]]") | 1 |
| `code_8010E714` | `0x000C4AD4` | `0x8010E714` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E714](../progress/src/func_8010E714.c "[[func_8010E714]]") | 1 |
| `code_8010E720` | `0x000C4AE0` | `0x8010E720` | 20 bytes | `inferred_slot_857C0` | 1: [func\_8010E720](../progress/src/func_8010E720.c "[[func_8010E720]]") | 1 |
| `code_8010E734` | `0x000C4AF4` | `0x8010E734` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E734](../progress/src/func_8010E734.c "[[func_8010E734]]") | 1 |
| `code_8010E744` | `0x000C4B04` | `0x8010E744` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E744](../progress/src/func_8010E744.c "[[func_8010E744]]") | 1 |
| `code_8010E750` | `0x000C4B10` | `0x8010E750` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E750](../progress/src/func_8010E750.c "[[func_8010E750]]") | 1 |
| `code_8010E75C` | `0x000C4B1C` | `0x8010E75C` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E75C](../progress/src/func_8010E75C.c "[[func_8010E75C]]") | 1 |
| `code_8010E768` | `0x000C4B28` | `0x8010E768` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E768](../progress/src/func_8010E768.c "[[func_8010E768]]") | 1 |
| `code_8010E774` | `0x000C4B34` | `0x8010E774` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E774](../progress/src/func_8010E774.c "[[func_8010E774]]") | 1 |
| `code_8010E77C` | `0x000C4B3C` | `0x8010E77C` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E77C](../progress/src/func_8010E77C.c "[[func_8010E77C]]") | 1 |
| `code_8010E788` | `0x000C4B48` | `0x8010E788` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E788](../progress/src/func_8010E788.c "[[func_8010E788]]") | 1 |
| `code_8010E794` | `0x000C4B54` | `0x8010E794` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E794](../progress/src/func_8010E794.c "[[func_8010E794]]") | 1 |
| `code_8010E7A0` | `0x000C4B60` | `0x8010E7A0` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E7A0](../progress/src/func_8010E7A0.c "[[func_8010E7A0]]") | 1 |
| `code_8010E7AC` | `0x000C4B6C` | `0x8010E7AC` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E7AC](../progress/src/func_8010E7AC.c "[[func_8010E7AC]]") | 1 |
| `code_8010E7BC` | `0x000C4B7C` | `0x8010E7BC` | 24 bytes | `inferred_slot_857C0` | 1: [func\_8010E7BC](../progress/src/func_8010E7BC.c "[[func_8010E7BC]]") | 1 |
| `code_8010E7D4` | `0x000C4B94` | `0x8010E7D4` | 20 bytes | `inferred_slot_857C0` | 1: [func\_8010E7D4](../progress/src/func_8010E7D4.c "[[func_8010E7D4]]") | 1 |
| `code_8010E7E8` | `0x000C4BA8` | `0x8010E7E8` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E7E8](../progress/src/func_8010E7E8.c "[[func_8010E7E8]]") | 1 |
| `code_8010E7F4` | `0x000C4BB4` | `0x8010E7F4` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E7F4](../progress/src/func_8010E7F4.c "[[func_8010E7F4]]") | 1 |
| `code_8010E800` | `0x000C4BC0` | `0x8010E800` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E800](../progress/src/func_8010E800.c "[[func_8010E800]]") | 1 |
| `code_8010E80C` | `0x000C4BCC` | `0x8010E80C` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E80C](../progress/src/func_8010E80C.c "[[func_8010E80C]]") | 1 |
| `code_8010E818` | `0x000C4BD8` | `0x8010E818` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E818](../progress/src/func_8010E818.c "[[func_8010E818]]") | 1 |
| `code_8010E820` | `0x000C4BE0` | `0x8010E820` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E820](../progress/src/func_8010E820.c "[[func_8010E820]]") | 1 |
| `code_8010E82C` | `0x000C4BEC` | `0x8010E82C` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010E82C](../progress/src/func_8010E82C.c "[[func_8010E82C]]") | 1 |
| `code_8010E848` | `0x000C4C08` | `0x8010E848` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E848](../progress/src/func_8010E848.c "[[func_8010E848]]") | 1 |
| `code_8010E854` | `0x000C4C14` | `0x8010E854` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E854](../progress/src/func_8010E854.c "[[func_8010E854]]") | 1 |
| `code_8010E860` | `0x000C4C20` | `0x8010E860` | 32 bytes | `inferred_slot_857C0` | 1: [func\_8010E860](../progress/src/func_8010E860.c "[[func_8010E860]]") | 1 |
| `code_8010E880` | `0x000C4C40` | `0x8010E880` | 48 bytes | `inferred_slot_857C0` | 1: [func\_8010E880](../progress/src/func_8010E880.c "[[func_8010E880]]") | 1 |
| `code_8010E8B0` | `0x000C4C70` | `0x8010E8B0` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E8B0](../progress/src/func_8010E8B0.c "[[func_8010E8B0]]") | 1 |
| `code_8010E8C0` | `0x000C4C80` | `0x8010E8C0` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E8C0](../progress/src/func_8010E8C0.c "[[func_8010E8C0]]") | 1 |
| `code_8010E8D0` | `0x000C4C90` | `0x8010E8D0` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E8D0](../progress/src/func_8010E8D0.c "[[func_8010E8D0]]") | 1 |
| `code_8010E8DC` | `0x000C4C9C` | `0x8010E8DC` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E8DC](../progress/src/func_8010E8DC.c "[[func_8010E8DC]]") | 1 |
| `code_8010E8EC` | `0x000C4CAC` | `0x8010E8EC` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E8EC](../progress/src/func_8010E8EC.c "[[func_8010E8EC]]") | 1 |
| `code_8010E8F8` | `0x000C4CB8` | `0x8010E8F8` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E8F8](../progress/src/func_8010E8F8.c "[[func_8010E8F8]]") | 1 |
| `code_8010E904` | `0x000C4CC4` | `0x8010E904` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E904](../progress/src/func_8010E904.c "[[func_8010E904]]") | 1 |
| `code_8010E910` | `0x000C4CD0` | `0x8010E910` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E910](../progress/src/func_8010E910.c "[[func_8010E910]]") | 1 |
| `code_8010E918` | `0x000C4CD8` | `0x8010E918` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E918](../progress/src/func_8010E918.c "[[func_8010E918]]") | 1 |
| `code_8010E920` | `0x000C4CE0` | `0x8010E920` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E920](../progress/src/func_8010E920.c "[[func_8010E920]]") | 1 |
| `code_8010E92C` | `0x000C4CEC` | `0x8010E92C` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E92C](../progress/src/func_8010E92C.c "[[func_8010E92C]]") | 1 |
| `code_8010E934` | `0x000C4CF4` | `0x8010E934` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E934](../progress/src/func_8010E934.c "[[func_8010E934]]") | 1 |
| `code_8010E93C` | `0x000C4CFC` | `0x8010E93C` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E93C](../progress/src/func_8010E93C.c "[[func_8010E93C]]") | 1 |
| `code_8010E944` | `0x000C4D04` | `0x8010E944` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E944](../progress/src/func_8010E944.c "[[func_8010E944]]") | 1 |
| `code_8010E950` | `0x000C4D10` | `0x8010E950` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E950](../progress/src/func_8010E950.c "[[func_8010E950]]") | 1 |
| `code_8010E95C` | `0x000C4D1C` | `0x8010E95C` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E95C](../progress/src/func_8010E95C.c "[[func_8010E95C]]") | 1 |
| `code_8010E968` | `0x000C4D28` | `0x8010E968` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010E968](../progress/src/func_8010E968.c "[[func_8010E968]]") | 1 |
| `code_8010E978` | `0x000C4D38` | `0x8010E978` | 20 bytes | `inferred_slot_857C0` | 1: [func\_8010E978](../progress/src/func_8010E978.c "[[func_8010E978]]") | 1 |
| `code_8010E98C` | `0x000C4D4C` | `0x8010E98C` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E98C](../progress/src/func_8010E98C.c "[[func_8010E98C]]") | 1 |
| `code_8010E998` | `0x000C4D58` | `0x8010E998` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E998](../progress/src/func_8010E998.c "[[func_8010E998]]") | 1 |
| `code_8010E9A4` | `0x000C4D64` | `0x8010E9A4` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E9A4](../progress/src/func_8010E9A4.c "[[func_8010E9A4]]") | 1 |
| `code_8010E9B0` | `0x000C4D70` | `0x8010E9B0` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010E9B0](../progress/src/func_8010E9B0.c "[[func_8010E9B0]]") | 1 |
| `code_8010E9CC` | `0x000C4D8C` | `0x8010E9CC` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E9CC](../progress/src/func_8010E9CC.c "[[func_8010E9CC]]") | 1 |
| `code_8010E9D8` | `0x000C4D98` | `0x8010E9D8` | 12 bytes | `inferred_slot_857C0` | 1: [func\_8010E9D8](../progress/src/func_8010E9D8.c "[[func_8010E9D8]]") | 1 |
| `code_8010E9E4` | `0x000C4DA4` | `0x8010E9E4` | 8 bytes | `inferred_slot_857C0` | 1: [func\_8010E9E4](../progress/src/func_8010E9E4.c "[[func_8010E9E4]]") | 1 |
| `code_8010E9EC` | `0x000C4DAC` | `0x8010E9EC` | 52 bytes | `inferred_slot_857C0` | 1: [func\_8010E9EC](../progress/src/func_8010E9EC.c "[[func_8010E9EC]]") | 1 |
| `code_8010EA20` | `0x000C4DE0` | `0x8010EA20` | 52 bytes | `inferred_slot_857C0` | 1: [func\_8010EA20](../progress/src/func_8010EA20.c "[[func_8010EA20]]") | 1 |
| `code_8010EA54` | `0x000C4E14` | `0x8010EA54` | 52 bytes | `inferred_slot_857C0` | 1: [func\_8010EA54](../progress/src/func_8010EA54.c "[[func_8010EA54]]") | 1 |
| `code_8010EA88` | `0x000C4E48` | `0x8010EA88` | 52 bytes | `inferred_slot_857C0` | 1: [func\_8010EA88](../progress/src/func_8010EA88.c "[[func_8010EA88]]") | 1 |
| `code_8010EABC` | `0x000C4E7C` | `0x8010EABC` | 52 bytes | `inferred_slot_857C0` | 1: [func\_8010EABC](../progress/src/func_8010EABC.c "[[func_8010EABC]]") | 1 |
| `code_8010EAF0` | `0x000C4EB0` | `0x8010EAF0` | 52 bytes | `inferred_slot_857C0` | 1: [func\_8010EAF0](../progress/src/func_8010EAF0.c "[[func_8010EAF0]]") | 1 |
| `code_8010EB30` | `0x000C4EF0` | `0x8010EB30` | 40 bytes | `inferred_slot_857C0` | 1: [func\_8010EB30](../progress/src/func_8010EB30.c "[[func_8010EB30]]") | 1 |
| `code_8010EB58` | `0x000C4F18` | `0x8010EB58` | 68 bytes | `inferred_slot_857C0` | 1: [func\_8010EB58](../progress/src/func_8010EB58.c "[[func_8010EB58]]") | 1 |
| `code_8010EB9C` | `0x000C4F5C` | `0x8010EB9C` | 20 bytes | `inferred_slot_857C0` | 1: [func\_8010EB9C](../progress/src/func_8010EB9C.c "[[func_8010EB9C]]") | 1 |
| `code_8010EBB0` | `0x000C4F70` | `0x8010EBB0` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010EBB0](../progress/src/func_8010EBB0.c "[[func_8010EBB0]]") | 1 |
| `code_8010EBCC` | `0x000C4F8C` | `0x8010EBCC` | 88 bytes | `inferred_slot_857C0` | 1: [func\_8010EBCC](../progress/src/func_8010EBCC.c "[[func_8010EBCC]]") | 1 |
| `code_8010EC24` | `0x000C4FE4` | `0x8010EC24` | 568 bytes | `inferred_slot_857C0` | 1: [func\_8010EC24](../progress/src/func_8010EC24.c "[[func_8010EC24]]") | 1 |
| `code_8010EE60` | `0x000C5220` | `0x8010EE60` | 56 bytes | `inferred_slot_857C0` | 1: [func\_8010EE60](../progress/src/func_8010EE60.c "[[func_8010EE60]]") | 1 |
| `code_8010EE98` | `0x000C5258` | `0x8010EE98` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010EE98](../progress/src/func_8010EE98.c "[[func_8010EE98]]") | 1 |
| `code_8010EEB4` | `0x000C5274` | `0x8010EEB4` | 60 bytes | `inferred_slot_857C0` | 1: [func\_8010EEB4](../progress/src/func_8010EEB4.c "[[func_8010EEB4]]") | 1 |
| `code_8010EEF0` | `0x000C52B0` | `0x8010EEF0` | 104 bytes | `inferred_slot_857C0` | 1: [func\_8010EEF0](../progress/src/func_8010EEF0.c "[[func_8010EEF0]]") | 1 |
| `code_8010EF58` | `0x000C5318` | `0x8010EF58` | 144 bytes | `inferred_slot_857C0` | 1: [func\_8010EF58](../progress/src/func_8010EF58.c "[[func_8010EF58]]") | 1 |
| `code_8010EFE8` | `0x000C53A8` | `0x8010EFE8` | 16 bytes | `inferred_slot_857C0` | 1: [func\_8010EFE8](../progress/src/func_8010EFE8.c "[[func_8010EFE8]]") | 1 |
| `code_8010EFF8` | `0x000C53B8` | `0x8010EFF8` | 168 bytes | `inferred_slot_857C0` | 1: [func\_8010EFF8](../progress/src/func_8010EFF8.c "[[func_8010EFF8]]") | 1 |
| `code_8010F0A0` | `0x000C5460` | `0x8010F0A0` | 476 bytes | `inferred_slot_857C0` | 1: [func\_8010F0A0](../progress/src/func_8010F0A0.c "[[func_8010F0A0]]") | 1 |
| `code_8010F27C` | `0x000C563C` | `0x8010F27C` | 592 bytes | `inferred_slot_857C0` | 1: [func\_8010F27C](../progress/src/func_8010F27C.c "[[func_8010F27C]]") | 1 |
| `code_8010F4CC` | `0x000C588C` | `0x8010F4CC` | 28 bytes | `inferred_slot_857C0` | 1: [func\_8010F4CC](../progress/src/func_8010F4CC.c "[[func_8010F4CC]]") | 1 |
| `code_8010F4F0` | `0x000C58B0` | `0x8010F4F0` | 88 bytes | `inferred_slot_857C0` | 1: [func\_8010F4F0](../progress/src/func_8010F4F0.c "[[func_8010F4F0]]") | 1 |
| `code_8010F548` | `0x000C5908` | `0x8010F548` | 140 bytes | `inferred_slot_857C0` | 1: [func\_8010F548](../progress/src/func_8010F548.c "[[func_8010F548]]") | 1 |
| `code_8010F5D4` | `0x000C5994` | `0x8010F5D4` | 164 bytes | `inferred_slot_857C0` | 1: [func\_8010F5D4](../progress/src/func_8010F5D4.c "[[func_8010F5D4]]") | 1 |
| `code_8010F678` | `0x000C5A38` | `0x8010F678` | 500 bytes | `inferred_slot_857C0` | 1: [func\_8010F678](../progress/src/func_8010F678.c "[[func_8010F678]]") | 1 |
| `code_8010F86C` | `0x000C5C2C` | `0x8010F86C` | 744 bytes | `inferred_slot_857C0` | 1: `func_8010F86C` | 1 |
| `code_8010FB54` | `0x000C5F14` | `0x8010FB54` | 1,888 bytes | `inferred_slot_857C0` | 1: [func\_8010FB54](../progress/src/func_8010FB54.c "[[func_8010FB54]]") | 1 |
| `code_801102B4` | `0x000C6674` | `0x801102B4` | 648 bytes | `inferred_slot_857C0` | 1: `func_801102B4` | 1 |
| `code_8011053C` | `0x000C68FC` | `0x8011053C` | 128 bytes | `inferred_slot_857C0` | 1: [func\_8011053C](../progress/src/func_8011053C.c "[[func_8011053C]]") | 1 |
| `code_801105BC` | `0x000C697C` | `0x801105BC` | 316 bytes | `inferred_slot_857C0` | 1: [func\_801105BC](../progress/src/func_801105BC.c "[[func_801105BC]]") | 1 |
| `code_801106F8` | `0x000C6AB8` | `0x801106F8` | 112 bytes | `inferred_slot_857C0` | 1: [func\_801106F8](../progress/src/func_801106F8.c "[[func_801106F8]]") | 1 |
| `code_80110768` | `0x000C6B28` | `0x80110768` | 484 bytes | `inferred_slot_857C0` | 1: [func\_80110768](../progress/src/func_80110768.c "[[func_80110768]]") | 1 |
| `code_8011094C` | `0x000C6D0C` | `0x8011094C` | 1,668 bytes | `inferred_slot_857C0` | 1: [func\_8011094C](../progress/src/func_8011094C.c "[[func_8011094C]]") | 1 |
| `code_80110FD0` | `0x000C7390` | `0x80110FD0` | 112 bytes | `inferred_slot_857C0` | 1: [func\_80110FD0](../progress/src/func_80110FD0.c "[[func_80110FD0]]") | 1 |
| `code_80111040` | `0x000C7400` | `0x80111040` | 68 bytes | `inferred_slot_857C0` | 1: [func\_80111040](../progress/src/func_80111040.c "[[func_80111040]]") | 1 |
| `code_80111084` | `0x000C7444` | `0x80111084` | 408 bytes | `inferred_slot_857C0` | 1: `func_80111084` | 1 |
| `code_8011121C` | `0x000C75DC` | `0x8011121C` | 432 bytes | `inferred_slot_857C0` | 1: `func_8011121C` | 1 |
| `code_801113CC` | `0x000C778C` | `0x801113CC` | 504 bytes | `inferred_slot_857C0` | 1: [func\_801113CC](../progress/src/func_801113CC.c "[[func_801113CC]]") | 1 |
| `code_801115C4` | `0x000C7984` | `0x801115C4` | 508 bytes | `inferred_slot_857C0` | 1: [func\_801115C4](../progress/src/func_801115C4.c "[[func_801115C4]]") | 1 |
| `code_801117C0` | `0x000C7B80` | `0x801117C0` | 360 bytes | `inferred_slot_857C0` | 1: [func\_801117C0](../progress/src/func_801117C0.c "[[func_801117C0]]") | 1 |
| `code_80111928` | `0x000C7CE8` | `0x80111928` | 160 bytes | `inferred_slot_857C0` | 1: [func\_80111928](../progress/src/func_80111928.c "[[func_80111928]]") | 1 |
| `code_801119C8` | `0x000C7D88` | `0x801119C8` | 716 bytes | `inferred_slot_857C0` | 2: [func\_801119C8](../progress/src/func_801119C8.c "[[func_801119C8]]"), [func\_80111B80](../progress/src/func_80111B80.c "[[func_80111B80]]") | 2 |
| `code_80111C94` | `0x000C8054` | `0x80111C94` | 356 bytes | `inferred_slot_857C0` | 1: [func\_80111C94](../progress/src/func_80111C94.c "[[func_80111C94]]") | 1 |
| `code_80111DF8` | `0x000C81B8` | `0x80111DF8` | 252 bytes | `inferred_slot_857C0` | 1: [func\_80111DF8](../progress/src/func_80111DF8.c "[[func_80111DF8]]") | 1 |
| `code_80111EF4` | `0x000C82B4` | `0x80111EF4` | 60 bytes | `inferred_slot_857C0` | 1: [func\_80111EF4](../progress/src/func_80111EF4.c "[[func_80111EF4]]") | 1 |
| `code_80111F30` | `0x000C82F0` | `0x80111F30` | 12 bytes | `inferred_slot_857C0` | 1: [func\_80111F30](../progress/src/func_80111F30.c "[[func_80111F30]]") | 1 |
| `code_80111F3C` | `0x000C82FC` | `0x80111F3C` | 20 bytes | `inferred_slot_857C0` | 1: [func\_80111F3C](../progress/src/func_80111F3C.c "[[func_80111F3C]]") | 1 |
| `code_80111F50` | `0x000C8310` | `0x80111F50` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80111F50](../progress/src/func_80111F50.c "[[func_80111F50]]") | 1 |
| `code_80111F70` | `0x000C8330` | `0x80111F70` | 60 bytes | `inferred_slot_857C0` | 1: [func\_80111F70](../progress/src/func_80111F70.c "[[func_80111F70]]") | 1 |
| `code_80111FAC` | `0x000C836C` | `0x80111FAC` | 32 bytes | `inferred_slot_857C0` | 1: [func\_80111FAC](../progress/src/func_80111FAC.c "[[func_80111FAC]]") | 1 |
| `code_80111FCC` | `0x000C838C` | `0x80111FCC` | 84 bytes | `inferred_slot_857C0` | 1: [func\_80111FCC](../progress/src/func_80111FCC.c "[[func_80111FCC]]") | 1 |
| `code_80112020` | `0x000C83E0` | `0x80112020` | 104 bytes | `inferred_slot_857C0` | 1: [func\_80112020](../progress/src/func_80112020.c "[[func_80112020]]") | 1 |
| `code_80112088` | `0x000C8448` | `0x80112088` | 144 bytes | `inferred_slot_857C0` | 1: [func\_80112088](../progress/src/func_80112088.c "[[func_80112088]]") | 1 |
| `code_80112118` | `0x000C84D8` | `0x80112118` | 12 bytes | `inferred_slot_857C0` | 1: [func\_80112118](../progress/src/func_80112118.c "[[func_80112118]]") | 1 |
| `code_80112124` | `0x000C84E4` | `0x80112124` | 588 bytes | `inferred_slot_857C0` | 1: [func\_80112124](../progress/src/func_80112124.c "[[func_80112124]]") | 1 |
| `code_80112370` | `0x000C8730` | `0x80112370` | 520 bytes | `inferred_slot_857C0` | 1: [func\_80112370](../progress/src/func_80112370.c "[[func_80112370]]") | 1 |
| `code_80112578` | `0x000C8938` | `0x80112578` | 8 bytes | `inferred_slot_857C0` | 1: [func\_80112578](../progress/src/func_80112578.c "[[func_80112578]]") | 1 |
| `code_80112580` | `0x000C8940` | `0x80112580` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80112580](../progress/src/func_80112580.c "[[func_80112580]]") | 1 |
| `code_801125A0` | `0x000C8960` | `0x801125A0` | 84 bytes | `inferred_slot_857C0` | 1: [func\_801125A0](../progress/src/func_801125A0.c "[[func_801125A0]]") | 1 |
| `code_801125F4` | `0x000C89B4` | `0x801125F4` | 116 bytes | `inferred_slot_857C0` | 1: [func\_801125F4](../progress/src/func_801125F4.c "[[func_801125F4]]") | 1 |
| `code_80112668` | `0x000C8A28` | `0x80112668` | 232 bytes | `inferred_slot_857C0` | 1: [func\_80112668](../progress/src/func_80112668.c "[[func_80112668]]") | 1 |
| `code_80112750` | `0x000C8B10` | `0x80112750` | 684 bytes | `inferred_slot_857C0` | 1: `func_80112750` | 1 |
| `code_801129FC` | `0x000C8DBC` | `0x801129FC` | 160 bytes | `inferred_slot_857C0` | 1: [func\_801129FC](../progress/src/func_801129FC.c "[[func_801129FC]]") | 1 |
| `code_80112A9C` | `0x000C8E5C` | `0x80112A9C` | 36 bytes | `inferred_slot_857C0` | 1: [func\_80112A9C](../progress/src/func_80112A9C.c "[[func_80112A9C]]") | 1 |
| `code_80112AC0` | `0x000C8E80` | `0x80112AC0` | 40 bytes | `inferred_slot_857C0` | 1: [func\_80112AC0](../progress/src/func_80112AC0.c "[[func_80112AC0]]") | 1 |
| `code_80112AE8` | `0x000C8EA8` | `0x80112AE8` | 40 bytes | `inferred_slot_857C0` | 1: [func\_80112AE8](../progress/src/func_80112AE8.c "[[func_80112AE8]]") | 1 |
| `code_80112B10` | `0x000C8ED0` | `0x80112B10` | 40 bytes | `inferred_slot_857C0` | 1: [func\_80112B10](../progress/src/func_80112B10.c "[[func_80112B10]]") | 1 |
| `code_80112B38` | `0x000C8EF8` | `0x80112B38` | 292 bytes | `inferred_slot_857C0` | 1: `func_80112B38` | 1 |
| `code_80112C5C` | `0x000C901C` | `0x80112C5C` | 228 bytes | `inferred_slot_857C0` | 2: [func\_80112C5C](../progress/src/func_80112C5C.c "[[func_80112C5C]]"), [func\_80112D34](../progress/src/func_80112D34.c "[[func_80112D34]]") | 2 |
| `code_80112D40` | `0x000C9100` | `0x80112D40` | 296 bytes | `inferred_slot_857C0` | 1: [func\_80112D40](../progress/src/func_80112D40.c "[[func_80112D40]]") | 1 |
| `code_80112E68` | `0x000C9228` | `0x80112E68` | 180 bytes | `inferred_slot_857C0` | 1: [func\_80112E68](../progress/src/func_80112E68.c "[[func_80112E68]]") | 1 |
| `code_80112F1C` | `0x000C92DC` | `0x80112F1C` | 404 bytes | `inferred_slot_857C0` | 1: `func_80112F1C` | 1 |
| `code_801130B0` | `0x000C9470` | `0x801130B0` | 124 bytes | `inferred_slot_857C0` | 1: `func_801130B0` | 1 |
| `code_8011312C` | `0x000C94EC` | `0x8011312C` | 204 bytes | `inferred_slot_857C0` | 1: [func\_8011312C](../progress/src/func_8011312C.c "[[func_8011312C]]") | 1 |
| `code_801131F8` | `0x000C95B8` | `0x801131F8` | 288 bytes | `inferred_slot_857C0` | 1: [func\_801131F8](../progress/src/func_801131F8.c "[[func_801131F8]]") | 1 |
| `code_80113318` | `0x000C96D8` | `0x80113318` | 1,804 bytes | `inferred_slot_857C0` | 1: [func\_80113318](../progress/src/func_80113318.c "[[func_80113318]]") | 1 |
| `code_80113A24` | `0x000C9DE4` | `0x80113A24` | 412 bytes | `inferred_slot_857C0` | 1: [func\_80113A24](../progress/src/func_80113A24.c "[[func_80113A24]]") | 1 |
| `code_80113BC0` | `0x000C9F80` | `0x80113BC0` | 1,268 bytes | `inferred_slot_857C0` | 1: [updateVehicleSteering](../progress/src/updateVehicleSteering.c "[[updateVehicleSteering]]") | 1 |
| `code_801140B4` | `0x000CA474` | `0x801140B4` | 1,704 bytes | `inferred_slot_857C0` | 1: [func\_801140B4](../progress/src/func_801140B4.c "[[func_801140B4]]") | 1 |
| `code_8011475C` | `0x000CAB1C` | `0x8011475C` | 1,048 bytes | `inferred_slot_857C0` | 1: `func_8011475C` | 1 |
| `code_80114B74` | `0x000CAF34` | `0x80114B74` | 1,364 bytes | `inferred_slot_857C0` | 1: [updateSwayingAimTarget](../progress/src/updateSwayingAimTarget.c "[[updateSwayingAimTarget]]") | 1 |
| `code_801150C8` | `0x000CB488` | `0x801150C8` | 512 bytes | `inferred_slot_857C0` | 1: [func\_801150C8](../progress/src/func_801150C8.c "[[func_801150C8]]") | 1 |
| `code_801152C8` | `0x000CB688` | `0x801152C8` | 192 bytes | `inferred_slot_857C0` | 1: [func\_801152C8](../progress/src/func_801152C8.c "[[func_801152C8]]") | 1 |
| `code_80115388` | `0x000CB748` | `0x80115388` | 236 bytes | `inferred_slot_857C0` | 1: [func\_80115388](../progress/src/func_80115388.c "[[func_80115388]]") | 1 |
| `code_80115474` | `0x000CB834` | `0x80115474` | 372 bytes | `inferred_slot_857C0` | 1: [func\_80115474](../progress/src/func_80115474.c "[[func_80115474]]") | 1 |
| `code_801155E8` | `0x000CB9A8` | `0x801155E8` | 100 bytes | `inferred_slot_857C0` | 1: [func\_801155E8](../progress/src/func_801155E8.c "[[func_801155E8]]") | 1 |
| `code_8011564C` | `0x000CBA0C` | `0x8011564C` | 44 bytes | `inferred_slot_857C0` | 1: [func\_8011564C](../progress/src/func_8011564C.c "[[func_8011564C]]") | 1 |
| `code_80115678` | `0x000CBA38` | `0x80115678` | 60 bytes | `inferred_slot_857C0` | 1: [func\_80115678](../progress/src/func_80115678.c "[[func_80115678]]") | 1 |
| `code_801156B4` | `0x000CBA74` | `0x801156B4` | 40 bytes | `inferred_slot_857C0` | 1: [func\_801156B4](../progress/src/func_801156B4.c "[[func_801156B4]]") | 1 |
| `code_801156DC` | `0x000CBA9C` | `0x801156DC` | 504 bytes | `inferred_slot_857C0` | 1: [func\_801156DC](../progress/src/func_801156DC.c "[[func_801156DC]]") | 1 |
| `code_801158D4` | `0x000CBC94` | `0x801158D4` | 328 bytes | `inferred_slot_857C0` | 1: [func\_801158D4](../progress/src/func_801158D4.c "[[func_801158D4]]") | 1 |
| `code_80115A1C` | `0x000CBDDC` | `0x80115A1C` | 200 bytes | `inferred_slot_857C0` | 1: `func_80115A1C` | 1 |
| `code_80115AE4` | `0x000CBEA4` | `0x80115AE4` | 112 bytes | `inferred_slot_857C0` | 1: [func\_80115AE4](../progress/src/func_80115AE4.c "[[func_80115AE4]]") | 1 |
| `code_80115B54` | `0x000CBF14` | `0x80115B54` | 40 bytes | `inferred_slot_857C0` | 1: [func\_80115B54](../progress/src/func_80115B54.c "[[func_80115B54]]") | 1 |
| `code_80115B7C` | `0x000CBF3C` | `0x80115B7C` | 40 bytes | `inferred_slot_857C0` | 1: `func_80115B7C` | 1 |
| `code_80115BA4` | `0x000CBF64` | `0x80115BA4` | 68 bytes | `inferred_slot_857C0` | 1: [func\_80115BA4](../progress/src/func_80115BA4.c "[[func_80115BA4]]") | 1 |
| `code_80115BE8` | `0x000CBFA8` | `0x80115BE8` | 72 bytes | `inferred_slot_857C0` | 1: `func_80115BE8` | 1 |
| `code_80115C30` | `0x000CBFF0` | `0x80115C30` | 32 bytes | `inferred_slot_857C0` | 1: [func\_80115C30](../progress/src/func_80115C30.c "[[func_80115C30]]") | 1 |
| `code_80115C50` | `0x000CC010` | `0x80115C50` | 80 bytes | `inferred_slot_857C0` | 1: [func\_80115C50](../progress/src/func_80115C50.c "[[func_80115C50]]") | 1 |
| `code_80115CA0` | `0x000CC060` | `0x80115CA0` | 96 bytes | `inferred_slot_857C0` | 1: [func\_80115CA0](../progress/src/func_80115CA0.c "[[func_80115CA0]]") | 1 |
| `code_80115D00` | `0x000CC0C0` | `0x80115D00` | 12 bytes | `inferred_slot_857C0` | 1: [func\_80115D00](../progress/src/func_80115D00.c "[[func_80115D00]]") | 1 |
| `code_80115D0C` | `0x000CC0CC` | `0x80115D0C` | 36 bytes | `inferred_slot_857C0` | 1: [func\_80115D0C](../progress/src/func_80115D0C.c "[[func_80115D0C]]") | 1 |
| `code_80115D30` | `0x000CC0F0` | `0x80115D30` | 32 bytes | `inferred_slot_857C0` | 1: [func\_80115D30](../progress/src/func_80115D30.c "[[func_80115D30]]") | 1 |
| `code_80115D50` | `0x000CC110` | `0x80115D50` | 40 bytes | `inferred_slot_857C0` | 1: [func\_80115D50](../progress/src/func_80115D50.c "[[func_80115D50]]") | 1 |
| `code_80115D78` | `0x000CC138` | `0x80115D78` | 68 bytes | `inferred_slot_857C0` | 1: [func\_80115D78](../progress/src/func_80115D78.c "[[func_80115D78]]") | 1 |
| `code_80115DBC` | `0x000CC17C` | `0x80115DBC` | 64 bytes | `inferred_slot_857C0` | 1: [func\_80115DBC](../progress/src/func_80115DBC.c "[[func_80115DBC]]") | 1 |
| `code_80115DFC` | `0x000CC1BC` | `0x80115DFC` | 64 bytes | `inferred_slot_857C0` | 1: [func\_80115DFC](../progress/src/func_80115DFC.c "[[func_80115DFC]]") | 1 |
| `code_80115E3C` | `0x000CC1FC` | `0x80115E3C` | 28 bytes | `inferred_slot_857C0` | 1: [func\_80115E3C](../progress/src/func_80115E3C.c "[[func_80115E3C]]") | 1 |
| `code_80115E58` | `0x000CC218` | `0x80115E58` | 32 bytes | `inferred_slot_857C0` | 1: [func\_80115E58](../progress/src/func_80115E58.c "[[func_80115E58]]") | 1 |
| `code_80115E78` | `0x000CC238` | `0x80115E78` | 48 bytes | `inferred_slot_857C0` | 1: `func_80115E78` | 1 |
| `code_80115EA8` | `0x000CC268` | `0x80115EA8` | 20 bytes | `inferred_slot_857C0` | 1: [func\_80115EA8](../progress/src/func_80115EA8.c "[[func_80115EA8]]") | 1 |
| `code_80115EBC` | `0x000CC27C` | `0x80115EBC` | 68 bytes | `inferred_slot_857C0` | 1: [func\_80115EBC](../progress/src/func_80115EBC.c "[[func_80115EBC]]") | 1 |
| `code_80115F00` | `0x000CC2C0` | `0x80115F00` | 36 bytes | `inferred_slot_857C0` | 1: [func\_80115F00](../progress/src/func_80115F00.c "[[func_80115F00]]") | 1 |
| `code_80115F24` | `0x000CC2E4` | `0x80115F24` | 464 bytes | `inferred_slot_857C0` | 1: [func\_80115F24](../progress/src/func_80115F24.c "[[func_80115F24]]") | 1 |
| `code_801160F4` | `0x000CC4B4` | `0x801160F4` | 1,412 bytes | `inferred_slot_857C0` | 1: [drawRankedEntryList](../progress/src/drawRankedEntryList.c "[[drawRankedEntryList]]") | 1 |
| `code_80116678` | `0x000CCA38` | `0x80116678` | 36 bytes | `inferred_slot_857C0` | 1: [func\_80116678](../progress/src/func_80116678.c "[[func_80116678]]") | 1 |
| `code_801166A0` | `0x000CCA60` | `0x801166A0` | 40 bytes | `inferred_slot_857C0` | 1: [func\_801166A0](../progress/src/func_801166A0.c "[[func_801166A0]]") | 1 |
| `code_801166C8` | `0x000CCA88` | `0x801166C8` | 68 bytes | `inferred_slot_857C0` | 1: [func\_801166C8](../progress/src/func_801166C8.c "[[func_801166C8]]") | 1 |
| `code_8011670C` | `0x000CCACC` | `0x8011670C` | 48 bytes | `inferred_slot_857C0` | 1: [func\_8011670C](../progress/src/func_8011670C.c "[[func_8011670C]]") | 1 |
| `code_8011673C` | `0x000CCAFC` | `0x8011673C` | 92 bytes | `inferred_slot_857C0` | 1: [func\_8011673C](../progress/src/func_8011673C.c "[[func_8011673C]]") | 1 |

499 more are in decompdecomp.
