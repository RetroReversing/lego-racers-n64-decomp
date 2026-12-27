# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 2,795: [memset](../progress/src/memset.c "[[memset]]"), [appendString](../progress/src/appendString.c "[[appendString]]"), [appendFixedString](../progress/src/appendFixedString.c "[[appendFixedString]]"), [doNothing](../progress/src/doNothing.c "[[doNothing]]"), [shortSort](../progress/src/shortSort.c "[[shortSort]]"), … | 2,568 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 2,325: [memcmp](../progress/src/memcmp.c "[[memcmp]]"), [compareStrings](../progress/src/compareStrings.c "[[compareStrings]]"), [strncmp](../progress/src/strncmp.c "[[strncmp]]"), [copyFixedString](../progress/src/copyFixedString.c "[[copyFixedString]]"), [findLastChar](../progress/src/findLastChar.c "[[findLastChar]]"), … | 2,325 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32` | 459: [parseDecimalString](../progress/src/parseDecimalString.c "[[parseDecimalString]]"), [multiplyMatrix4x4](../progress/src/multiplyMatrix4x4.c "[[multiplyMatrix4x4]]"), [normalizeVec2](../progress/src/normalizeVec2.c "[[normalizeVec2]]"), [vec3Normalize](../progress/src/vec3Normalize.c "[[vec3Normalize]]"), [axisAngleToMatrix](../progress/src/axisAngleToMatrix.c "[[axisAngleToMatrix]]"), … | 459 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -g` | 321: [getSearchPathCount](../progress/src/getSearchPathCount.c "[[getSearchPathCount]]"), [getArchiveCount](../progress/src/getArchiveCount.c "[[getArchiveCount]]"), [getArchiveList](../progress/src/getArchiveList.c "[[getArchiveList]]"), [getObjWord10](../progress/src/getObjWord10.c "[[getObjWord10]]"), [readWordAt18](../progress/src/readWordAt18.c "[[readWordAt18]]"), … | 321 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mhard-float -mfp32` | 236: [approxArctan](../progress/src/approxArctan.c "[[approxArctan]]"), [reflectVector](../progress/src/reflectVector.c "[[reflectVector]]"), [readEnvelopeParams](../progress/src/readEnvelopeParams.c "[[readEnvelopeParams]]"), [applySequenceTempo](../progress/src/applySequenceTempo.c "[[applySequenceTempo]]"), [readRadialParams](../progress/src/readRadialParams.c "[[readRadialParams]]"), … | 236 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 136: [writeDecimalWide](../progress/src/writeDecimalWide.c "[[writeDecimalWide]]"), [computeBucketStats](../progress/src/computeBucketStats.c "[[computeBucketStats]]"), [golFileSourceRead](../progress/src/golFileSourceRead.c "[[golFileSourceRead]]"), [findDirFolder](../progress/src/findDirFolder.c "[[findDirFolder]]"), [findDirFile](../progress/src/findDirFile.c "[[findDirFile]]"), … | 136 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mhard-float -mfp64` | 77: [initSystemAndStartThreads](../progress/src/initSystemAndStartThreads.c "[[initSystemAndStartThreads]]"), [mainThreadEntry](../progress/src/mainThreadEntry.c "[[mainThreadEntry]]"), [loadDirEntries](../progress/src/loadDirEntries.c "[[loadDirEntries]]"), [readInt](../progress/src/readInt.c "[[readInt]]"), [allocSoundHandle](../progress/src/allocSoundHandle.c "[[allocSoundHandle]]"), … | 77 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -g` | 52: [getWordFieldAt04](../progress/src/getWordFieldAt04.c "[[getWordFieldAt04]]"), [getObjectWord34](../progress/src/getObjectWord34.c "[[getObjectWord34]]"), [getWordAt3CObj](../progress/src/getWordAt3CObj.c "[[getWordAt3CObj]]"), [getObjField34](../progress/src/getObjField34.c "[[getObjField34]]"), [getObjField30](../progress/src/getObjField30.c "[[getObjField30]]"), … | 52 |
| SN64 GCC 2.7.2 (0006) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 41: [wideStrLen](../progress/src/wideStrLen.c "[[wideStrLen]]"), [initGolDirEntry](../progress/src/initGolDirEntry.c "[[initGolDirEntry]]"), [selectFileParserDriver](../progress/src/selectFileParserDriver.c "[[selectFileParserDriver]]"), [getInputPtrOrNull](../progress/src/getInputPtrOrNull.c "[[getInputPtrOrNull]]"), [getInputBufferPtr](../progress/src/getInputBufferPtr.c "[[getInputBufferPtr]]"), … | 41 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 39: [toUpperString](../progress/src/toUpperString.c "[[toUpperString]]"), [getObjField28](../progress/src/getObjField28.c "[[getObjField28]]"), [getWordAt0x44](../progress/src/getWordAt0x44.c "[[getWordAt0x44]]"), [getWordAt0x28Obj](../progress/src/getWordAt0x28Obj.c "[[getWordAt0x28Obj]]"), [setBlob8FieldAt2C](../progress/src/setBlob8FieldAt2C.c "[[setBlob8FieldAt2C]]"), … | 39 |
| GCC 2.8.1 + SN ASN64 2.56 | `-G0 -mips3 -mgp32 -mfp32 -O2 -mcpu=r4000` | 4: [setEffectStrength](../progress/src/setEffectStrength.c "[[setEffectStrength]]"), [tickTimer](../progress/src/tickTimer.c "[[tickTimer]]"), [advanceLoopedPhase](../progress/src/advanceLoopedPhase.c "[[advanceLoopedPhase]]"), [scaleRectByLayout](../progress/src/scaleRectByLayout.c "[[scaleRectByLayout]]") | 4 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 3: [piGetAccess](../progress/src/piGetAccess.c "[[piGetAccess]]"), [osSiGetAccess](../progress/src/osSiGetAccess.c "[[osSiGetAccess]]"), [acquireEntry](../progress/src/acquireEntry.c "[[acquireEntry]]") | 3 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O3 -funsigned-char` | 3: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]"), [printfStoreField](../progress/src/printfStoreField.c "[[printfStoreField]]"), [formatFloatDigits](../progress/src/formatFloatDigits.c "[[formatFloatDigits]]") | 3 |
| SN64 GCC 2.7.2 (0004) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 2: [strcpy](../progress/src/strcpy.c "[[strcpy]]"), [readScaledByte](../progress/src/readScaledByte.c "[[readScaledByte]]") | 2 |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 2: [getScaledFieldAt64](../progress/src/getScaledFieldAt64.c "[[getScaledFieldAt64]]"), [getScaledStateValue](../progress/src/getScaledStateValue.c "[[getScaledStateValue]]") | 2 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1` | 2: [setEntryFloatByMask](../progress/src/setEntryFloatByMask.c "[[setEntryFloatByMask]]"), [clearNodeFields](../progress/src/clearNodeFields.c "[[clearNodeFields]]") | 2 |
| SN64 GCC 2.8.1 | `-G8 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32` | 1: [approxExp2](../progress/src/approxExp2.c "[[approxExp2]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -ffast-math` | 1: [sqrtf](../progress/src/sqrtf.c "[[sqrtf]]") | 1 |
| SN64 GCC 2.7.2 (0004) | `-G0 -mips3 -O1 -mgas -meb -mhard-float` | 1: [setEventPending](../progress/src/setEventPending.c "[[setEventPending]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| GCC 2.8.1 + SN ASN64 2.56 -G0 | $gp-relative |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001 + 0004 assembler) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0004) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0006) -G0 | $gp-relative, $ra saved with sw, 16-byte frame, 8-byte frame, nop after a call, stack freed in the return's delay slot, starts by moving the stack |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
