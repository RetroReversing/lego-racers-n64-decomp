# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

| Class | Virtual table | Base class | Virtual functions | Fields seen | At least | Methods |
| --- | --- | --- | --- | --- | --- | --- |
| `stoppableObjectVtable` | `0x80000CA8` |  | 26 | 24 | 156 bytes | 14: [constructInputDeviceBase](../progress/src/constructInputDeviceBase.c "[[constructInputDeviceBase]]"), [destroyStoppableObject](../progress/src/destroyStoppableObject.c "[[destroyStoppableObject]]"), [resetInputDeviceState](../progress/src/resetInputDeviceState.c "[[resetInputDeviceState]]"), [copyField38To40IfSet](../progress/src/copyField38To40IfSet.c "[[copyField38To40IfSet]]"), [stubDoNothingB](../progress/src/stubDoNothingB.c "[[stubDoNothingB]]"), … |
| `gStreamVtable` | `0x80000A10` |  | 21 | 14 | 1,616 bytes | 22: [initBaseObject](../progress/src/initBaseObject.c "[[initBaseObject]]"), [destroyStream](../progress/src/destroyStream.c "[[destroyStream]]"), [returnEightHook](../progress/src/returnEightHook.c "[[returnEightHook]]"), [returnEightCallback](../progress/src/returnEightCallback.c "[[returnEightCallback]]"), [setIndexIfInRange](../progress/src/setIndexIfInRange.c "[[setIndexIfInRange]]"), … |
| `gDerivedObjectRomVtable` | `0x80000B48` | `gStreamVtable` | 21 | 30 | 1,620 bytes | 22: [initDerivedObject](../progress/src/initDerivedObject.c "[[initDerivedObject]]"), [returnEightHook](../progress/src/returnEightHook.c "[[returnEightHook]]"), [returnEightCallback](../progress/src/returnEightCallback.c "[[returnEightCallback]]"), [setIndexIfInRange](../progress/src/setIndexIfInRange.c "[[setIndexIfInRange]]"), [readStreamChunk](../progress/src/readStreamChunk.c "[[readStreamChunk]]"), … |
| `streamBaseVtable` | `0x800006B8` |  | 14 | 10 | 44 bytes | 12: [initStreamBase](../progress/src/initStreamBase.c "[[initStreamBase]]"), [destroyStreamBase](../progress/src/destroyStreamBase.c "[[destroyStreamBase]]"), [stubDoNothingB](../progress/src/stubDoNothingB.c "[[stubDoNothingB]]"), [returnZeroS32](../progress/src/returnZeroS32.c "[[returnZeroS32]]"), [returnZeroStub](../progress/src/returnZeroStub.c "[[returnZeroStub]]"), … |
| `inputBaseVtable` | `0x80000C40` |  | 8 | 9 | 84 bytes | 6: [initInputBase](../progress/src/initInputBase.c "[[initInputBase]]"), [destroyInputBase](../progress/src/destroyInputBase.c "[[destroyInputBase]]"), [clearInputBase](../progress/src/clearInputBase.c "[[clearInputBase]]"), [findEntryByPort](../progress/src/findEntryByPort.c "[[findEntryByPort]]"), [findDeviceByPort](../progress/src/findDeviceByPort.c "[[findDeviceByPort]]"), … |
| `golFileSourceVtable` | `0x800007B8` |  | 6 | 3 | 52 bytes | 7: [initGolFileSource](../progress/src/initGolFileSource.c "[[initGolFileSource]]"), [destroyGolFileSource](../progress/src/destroyGolFileSource.c "[[destroyGolFileSource]]"), [locateFileByPath](../progress/src/locateFileByPath.c "[[locateFileByPath]]"), [clearFlagsAt4](../progress/src/clearFlagsAt4.c "[[clearFlagsAt4]]"), [readTextLine](../progress/src/readTextLine.c "[[readTextLine]]"), … |
| `gRingObjectVtable` | `0x80000C08` |  | 6 | 3 | 24 bytes | 7: [initListHead](../progress/src/initListHead.c "[[initListHead]]"), [destroyObjectAtRoot](../progress/src/destroyObjectAtRoot.c "[[destroyObjectAtRoot]]"), [allocMarkedRingSlot](../progress/src/allocMarkedRingSlot.c "[[allocMarkedRingSlot]]"), [allocRingSlotThunk](../progress/src/allocRingSlotThunk.c "[[allocRingSlotThunk]]"), [allocActiveRingSlot](../progress/src/allocActiveRingSlot.c "[[allocActiveRingSlot]]"), … |
| `rootObjectVtable` | `0x80000730` |  | 4 | 2 | 32 bytes | 5: [resetSlotEntry](../progress/src/resetSlotEntry.c "[[resetSlotEntry]]"), [destroyRootObject](../progress/src/destroyRootObject.c "[[destroyRootObject]]"), [transitionSlotState](../progress/src/transitionSlotState.c "[[transitionSlotState]]"), [pollButtonState](../progress/src/pollButtonState.c "[[pollButtonState]]"), [slotEdgeHandler](../progress/src/slotEdgeHandler.c "[[slotEdgeHandler]]") |
| `bufferedObjectVtable` | `0x80000768` |  | 4 | 6 | 32 bytes | 6: [initBufferedObjectBase](../progress/src/initBufferedObjectBase.c "[[initBufferedObjectBase]]"), [destroyBufferedObject](../progress/src/destroyBufferedObject.c "[[destroyBufferedObject]]"), [freeHeapListTable](../progress/src/freeHeapListTable.c "[[freeHeapListTable]]"), [appendStringToPool](../progress/src/appendStringToPool.c "[[appendStringToPool]]"), [initBufferSet](../progress/src/initBufferSet.c "[[initBufferSet]]"), … |

```c
class stoppableObjectVtable: vtable at 0x80000CA8, 26 virtual functions from +0xC
stored by (constructors, destructors): constructInputDeviceBase, destroyStoppableObject
size: at least 0x9C bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x98: vtable pointer
  +0x00: s32, 1 function (advanceInputDevice)
  +0x10: u32, 1 function (resetInputDeviceState)
  +0x14: s32, 2 functions (resetInputDeviceState, stopObject)
  +0x18: s32, 4 functions (resetInputDeviceState, getObjWord24, setObjFlag18, clearObjectWord18)
  +0x1C: u32, 1 function (resetInputDeviceState)
  +0x20: u32, 1 function (resetInputDeviceState)
  +0x24: u32, 1 function (resetInputDeviceState)
  +0x28: u32, 1 function (resetInputDeviceState)
  +0x2C: u32, 1 function (resetInputDeviceState)
  +0x30: s32, 2 functions (resetInputDeviceState, advanceInputDevice)
  +0x34: u32, 1 function (resetInputDeviceState)
  +0x38: s32, 1 function (copyField38To40IfSet)
  +0x3C: u32, 1 function (resetInputDeviceState)
  +0x40: u32, 2 functions (resetInputDeviceState, copyField38To40IfSet)
  +0x44: u32, 1 function (resetInputDeviceState)
  +0x48: u32, 1 function (resetInputDeviceState)
  +0x4C: s32, 2 functions (resetInputDeviceState, advanceInputDevice)
  +0x50: u32, 1 function (resetInputDeviceState)
  +0x54: u32, 1 function (resetInputDeviceState)
  +0x58: u8, 1 function (resetInputDeviceState)
  +0x88: u32, 1 function (resetInputDeviceState)
  +0x8C: u32, 1 function (resetInputDeviceState)
  +0x90: void *, 2 functions (resetInputDeviceState, getInputStringEntry)
  +0x94: u32, 1 function (resetInputDeviceState)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0xC): resetInputDeviceState, new
  1 (+0x14): copyField38To40IfSet, new
  2 (+0x1C): stubDoNothingB, new
  3 (+0x24): destroyStoppableObject, new
  4 (+0x2C): stopObject, new
  5 (+0x34): advanceInputDevice, new
  6 (+0x3C): getObjWord24, new
  7 (+0x44): getDefault256, new
  8 (+0x4C): getDefault16, new
  9 (+0x54): getInputStringEntry, new
  10 (+0x5C): stubDoNothingB, new
  11 (+0x64): stubDoNothingB, new
  12 (+0x6C): stubDoNothingB, new
  13 (+0x74): stubDoNothingB, new
  14 (+0x7C): stubDoNothingB, new
  15 (+0x84): stubDoNothingB, new
  16 (+0x8C): stubDoNothingB, new
  17 (+0x94): stubDoNothingB, new
  18 (+0x9C): stubDoNothingB, new
  19 (+0xA4): stubDoNothingB, new
  20 (+0xAC): setObjFlag18, new
  21 (+0xB4): clearObjectWord18, new
  22 (+0xBC): stubDoNothingB, new
  23 (+0xC4): stubDoNothingB, new
  24 (+0xCC): stubDoNothingB, new
  25 (+0xD4): dispatchObjectHandler, new
```

```c
class gStreamVtable: vtable at 0x80000A10, 21 virtual functions from +0xC
stored by (constructors, destructors): initBaseObject, destroyStream
size: at least 0x650 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x28: vtable pointer
  +0x00: s32, 2 functions (openGolStream, flushStreamBuffer)
  +0x04: s32, 6 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...)
  +0x08: s32, 8 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...)
  +0x0C: s32, 2 functions (openGolStream, read__9GolStreamPUcl)
  +0x10: s32, 5 functions (readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, setIndexIfInRange, readStreamChunk, ...)
  +0x14: s32, 5 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...)
  +0x18: s32, 6 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...)
  +0x1C: s32, 6 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...)
  +0x20: s32, 6 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...)
  +0x24: s32, 3 functions (readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, selectFileParserDriver)
  +0x2C: s32, 2 functions (readStreamChunk, cartStreamRead)
  +0x1A4: s32, 2 functions (destroyStream, closeGolFileParser)
  +0x1EC: u8, 1 function (getNameOrDefaultSuffix)
  +0x64C: u32, 1 function (selectFileParserDriver)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0xC): returnEightHook, new
  1 (+0x14): returnEightCallback, new
  2 (+0x1C): setIndexIfInRange, new
  3 (+0x24): readStreamChunk, new
  4 (+0x2C): returnZeroS32, new
  5 (+0x34): returnZeroStub, new
  6 (+0x3C): destroyStream, new
  7 (+0x44): openGolStream, new
  8 (+0x4C): closeGolFileParser, new
  9 (+0x54): readAt__9GolStreamUlPvUlPl, new
  10 (+0x5C): read__9GolStreamPUcl, new
  11 (+0x64): golStreamWriteAt, new
  12 (+0x6C): golStreamWriteLine, new
  13 (+0x74): flushStreamBuffer, new
  14 (+0x7C): cartStreamRead, new
  15 (+0x84): waitCartDmaDone, new
  16 (+0x8C): selectFileParserDriver, new
  17 (+0x94): getNameOrDefaultSuffix, new
  18 (+0x9C): stubDoNothingB, new
  19 (+0xA4): stubReturnZeroB, new
  20 (+0xAC): stubReturnZero, new
```

```c
class gDerivedObjectRomVtable: vtable at 0x80000B48, 21 virtual functions from +0xC; base class gStreamVtable (21 virtual functions)
stored by (constructors, destructors): initDerivedObject
size: at least 0x654 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x28: vtable pointer
  +0x00: s32, 2 functions (openGolStream, flushStreamBuffer) (also in gStreamVtable)
  +0x04: s32, 7 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...) (also in gStreamVtable)
  +0x08: s32, 8 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...) (also in gStreamVtable)
  +0x0C: s32, 2 functions (openGolStream, read__9GolStreamPUcl) (also in gStreamVtable)
  +0x10: s32, 5 functions (readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, setIndexIfInRange, readStreamChunk, ...) (also in gStreamVtable)
  +0x14: s32, 5 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...) (also in gStreamVtable)
  +0x18: s32, 6 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...) (also in gStreamVtable)
  +0x1C: s32, 6 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...) (also in gStreamVtable)
  +0x20: s32, 6 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...) (also in gStreamVtable)
  +0x24: s32, 2 functions (readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl) (also in gStreamVtable)
  +0x2C: s32, 2 functions (readStreamChunk, cartStreamRead) (also in gStreamVtable)
  +0x30: s32, 2 functions (selectDriver__12GolBinParserPCc, binParserNextToken)
  +0x34: s32, 2 functions (selectDriver__12GolBinParserPCc, binParserNextToken)
  +0x38: u32, 1 function (binParserNextToken)
  +0x40: float, 1 function (binParserNextToken)
  +0xA4: u8, 2 functions (binParserNextToken, binParserFatalError)
  +0xA5: u8, 1 function (binParserNextToken)
  +0xA6: u8, 1 function (binParserNextToken)
  +0xA7: u8, 1 function (binParserNextToken)
  +0x1A4: s32, 2 functions (selectDriver__12GolBinParserPCc, binParserFatalError) (also in gStreamVtable)
  +0x1E8: s32, 2 functions (selectDriver__12GolBinParserPCc, binParserNextToken)
  +0x1EC: u8, 2 functions (selectDriver__12GolBinParserPCc, getNameOrBinSuffix) (also in gStreamVtable)
  +0x1F4: s32, 1 function (binParserNextToken)
  +0x1F8: s32, 1 function (binParserNextToken)
  +0x1FC: u32, 1 function (binParserNextToken)
  +0x200: u32, 1 function (binParserNextToken)
  +0x204: u32, 1 function (binParserNextToken)
  +0x208: u32, 1 function (binParserNextToken)
  +0x64C: u32, 1 function (selectFileParserDriver) (also in gStreamVtable)
  +0x650: u32, 1 function (selectDriver__12GolBinParserPCc)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0xC): returnEightHook, inherited
  1 (+0x14): returnEightCallback, inherited
  2 (+0x1C): setIndexIfInRange, inherited
  3 (+0x24): readStreamChunk, inherited
  4 (+0x2C): returnZeroS32, inherited
  5 (+0x34): returnZeroStub, inherited
  6 (+0x3C): destroyStreamThunk, overrides
  7 (+0x44): openGolStream, inherited
  8 (+0x4C): closeGolFileAndReset, overrides
  9 (+0x54): readAt__9GolStreamUlPvUlPl, inherited
  10 (+0x5C): read__9GolStreamPUcl, inherited
  11 (+0x64): golStreamWriteAt, inherited
  12 (+0x6C): golStreamWriteLine, inherited
  13 (+0x74): flushStreamBuffer, inherited
  14 (+0x7C): cartStreamRead, inherited
  15 (+0x84): waitCartDmaDone, inherited
  16 (+0x8C): selectDriver__12GolBinParserPCc, overrides
  17 (+0x94): getNameOrBinSuffix, overrides
  18 (+0x9C): binParserFatalError, overrides
  19 (+0xA4): binParserNextToken, overrides
  20 (+0xAC): getDefault1, overrides
```

```c
class streamBaseVtable: vtable at 0x800006B8, 14 virtual functions from +0xC
stored by (constructors, destructors): initStreamBase, destroyStreamBase
size: at least 0x2C bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x28: vtable pointer
  +0x00: s32, 3 functions (openGolStream, golStreamClose, flushStreamBuffer)
  +0x04: s32, 7 functions (openGolStream, golStreamClose, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, ...)
  +0x08: s32, 5 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...)
  +0x0C: s32, 2 functions (openGolStream, read__9GolStreamPUcl)
  +0x10: s32, 2 functions (readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl)
  +0x14: s32, 5 functions (openGolStream, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, golStreamWriteAt, ...)
  +0x18: s32, 7 functions (openGolStream, golStreamClose, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, ...)
  +0x1C: s32, 7 functions (openGolStream, golStreamClose, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl, ...)
  +0x20: s32, 8 functions (destroyStreamBase, openGolStream, golStreamClose, readAt__9GolStreamUlPvUlPl, ...)
  +0x24: s32, 3 functions (golStreamClose, readAt__9GolStreamUlPvUlPl, read__9GolStreamPUcl)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0xC): stubDoNothingB, new
  1 (+0x14): stubDoNothingB, new
  2 (+0x1C): stubDoNothingB, new
  3 (+0x24): stubDoNothingB, new
  4 (+0x2C): returnZeroS32, new
  5 (+0x34): returnZeroStub, new
  6 (+0x3C): destroyStreamBase, new
  7 (+0x44): openGolStream, new
  8 (+0x4C): golStreamClose, new
  9 (+0x54): readAt__9GolStreamUlPvUlPl, new
  10 (+0x5C): read__9GolStreamPUcl, new
  11 (+0x64): golStreamWriteAt, new
  12 (+0x6C): golStreamWriteLine, new
  13 (+0x74): flushStreamBuffer, new
```

```c
class inputBaseVtable: vtable at 0x80000C40, 8 virtual functions from +0xC
stored by (constructors, destructors): initInputBase, destroyInputBase
size: at least 0x54 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x50: vtable pointer
  +0x10: u32, 1 function (clearInputBase)
  +0x14: u32, 1 function (clearInputBase)
  +0x28: u32, 1 function (clearInputBase)
  +0x2C: u32, 1 function (clearInputBase)
  +0x30: u32, 1 function (clearInputBase)
  +0x34: s32, 2 functions (clearInputBase, findEntryByPort)
  +0x38: void *, 2 functions (clearInputBase, findDeviceByPort)
  +0x3C: void *, 2 functions (clearInputBase, findDeviceByPort)
  +0x40: void *, 1 function (findEntryByPort)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0xC): clearInputBase, new
  1 (+0x14): destroyInputBase, new
  2 (+0x1C): findEntryByPort, new
  3 (+0x24): findDeviceByPort, new
  4 (+0x2C): stubDoNothingB, new
  5 (+0x34): stubDoNothingB, new
  6 (+0x3C): stubDoNothingB, new
  7 (+0x44): stubDoNothingB, new
```

```c
class golFileSourceVtable: vtable at 0x800007B8, 6 virtual functions from +0xC
stored by (constructors, destructors): initGolFileSource, destroyGolFileSource
size: at least 0x34 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x30: vtable pointer
  +0x00: void *, 4 functions (initGolFileSource, locateFileByPath, findSourceFile, golFileSourceRead)
  +0x04: u32, 3 functions (initGolFileSource, locateFileByPath, clearFlagsAt4)
  +0x2C: u32, 2 functions (initGolFileSource, findSourceFile)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0xC): locateFileByPath, new
  1 (+0x14): clearFlagsAt4, new
  2 (+0x1C): readTextLine, new
  3 (+0x24): golFileSourceRead, new
  4 (+0x2C): destroyGolFileSource, new
  5 (+0x34): findSourceFile, new
```

```c
class gRingObjectVtable: vtable at 0x80000C08, 6 virtual functions from +0xC
stored by (constructors, destructors): initListHead, destroyObjectAtRoot
size: at least 0x18 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x00: vtable pointer
  +0x04: u8, 2 functions (resetAndAllocEntries, releaseAllocatedBuffer)
  +0x08: s32, 2 functions (resetAndAllocEntries, releaseAllocatedBuffer)
  +0x14: u32, 1 function (resetAndAllocEntries)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0xC): allocMarkedRingSlot, new
  1 (+0x14): allocRingSlotThunk, new
  2 (+0x1C): allocActiveRingSlot, new
  3 (+0x24): destroyObjectAtRoot, new
  4 (+0x2C): resetAndAllocEntries, new
  5 (+0x34): releaseAllocatedBuffer, new
```

```c
class rootObjectVtable: vtable at 0x80000730, 4 virtual functions from +0xC
stored by (constructors, destructors): resetSlotEntry, destroyRootObject
size: at least 0x20 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x00: vtable pointer
  +0x18: s32, 3 functions (transitionSlotState, pollButtonState, slotEdgeHandler)
  +0x1C: s32, 3 functions (transitionSlotState, pollButtonState, slotEdgeHandler)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0xC): transitionSlotState, new
  1 (+0x14): pollButtonState, new
  2 (+0x1C): slotEdgeHandler, new
  3 (+0x24): destroyRootObject, new
```

```c
class bufferedObjectVtable: vtable at 0x80000768, 4 virtual functions from +0xC
stored by (constructors, destructors): initBufferedObjectBase, destroyBufferedObject
size: at least 0x20 bytes (the furthest field its functions touch)

fields (offset: type, the functions that use it):
  +0x1C: vtable pointer
  +0x00: s32, 3 functions (initBufferSet, releaseBufferedObject, freeHeapListTable)
  +0x04: s32, 2 functions (initBufferSet, releaseBufferedObject)
  +0x08: s32, 2 functions (initBufferSet, appendStringToPool)
  +0x0C: s32, 2 functions (initBufferSet, freeHeapListTable)
  +0x10: u32, 1 function (initBufferSet)
  +0x18: u8, 2 functions (initBufferSet, releaseBufferedObject)

virtual functions (slot: offset in the vtable, function; a virtual call loads vtable+offset):
  0 (+0xC): freeHeapListTable, new
  1 (+0x14): appendStringToPool, new
  2 (+0x1C): initBufferSet, new
  3 (+0x24): releaseBufferedObject, new
```

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_initRecordEntryPool_arg1` | 143 | 13,144 bytes | 10 | 135: [initEntryPool](../progress/src/initEntryPool.c "[[initEntryPool]]"), [releaseEntryPool](../progress/src/releaseEntryPool.c "[[releaseEntryPool]]"), [initViewSet](../progress/src/initViewSet.c "[[initViewSet]]"), [releaseEntryHandle](../progress/src/releaseEntryHandle.c "[[releaseEntryHandle]]"), [initEntryView](../progress/src/initEntryView.c "[[initEntryView]]"), … |
| `S_dispatchEntryEvent_arg2` | 164 | 11,284 bytes | 4 | 114: [initEntryPool](../progress/src/initEntryPool.c "[[initEntryPool]]"), [releaseEntryPool](../progress/src/releaseEntryPool.c "[[releaseEntryPool]]"), [initViewSet](../progress/src/initViewSet.c "[[initViewSet]]"), [releaseEntryHandle](../progress/src/releaseEntryHandle.c "[[releaseEntryHandle]]"), [initEntryView](../progress/src/initEntryView.c "[[initEntryView]]"), … |
| `S_destroyIndexedObject_arg0` | 118 | 21,552 bytes | 4 | 84: [destroyIndexedObject](../progress/src/destroyIndexedObject.c "[[destroyIndexedObject]]"), [allocIndexTable](../progress/src/allocIndexTable.c "[[allocIndexTable]]"), [freeIndexTable](../progress/src/freeIndexTable.c "[[freeIndexTable]]"), [appendAverageSample](../progress/src/appendAverageSample.c "[[appendAverageSample]]"), [snapToPathKey](../progress/src/snapToPathKey.c "[[snapToPathKey]]"), … |
| `S_initStandingsHeader_arg0` | 257 | 9,576 bytes | 1 | 79: [updateImpactTimers](../progress/src/updateImpactTimers.c "[[updateImpactTimers]]"), [updateImpactState](../progress/src/updateImpactState.c "[[updateImpactState]]"), [updateImpactResponse](../progress/src/updateImpactResponse.c "[[updateImpactResponse]]"), [applyImpactSpeedLimit](../progress/src/applyImpactSpeedLimit.c "[[applyImpactSpeedLimit]]"), [stopChaseRacer](../progress/src/stopChaseRacer.c "[[stopChaseRacer]]"), … |
| `S_resetEntryTableHeaderAndReturn_arg0` | 35 | 9,100 bytes | 0 | 36: [resetEntryTableHeader](../progress/src/resetEntryTableHeader.c "[[resetEntryTableHeader]]"), [allocEntryTable](../progress/src/allocEntryTable.c "[[allocEntryTable]]"), [freeEntryTable](../progress/src/freeEntryTable.c "[[freeEntryTable]]"), [initAttachedObject](../progress/src/initAttachedObject.c "[[initAttachedObject]]"), [destroyBoundObject](../progress/src/destroyBoundObject.c "[[destroyBoundObject]]"), … |
| `S_resetChannel_arg0` | 89 | 224 bytes | 0 | 34: [resetChannel](../progress/src/resetChannel.c "[[resetChannel]]"), [readEnvelopeParams](../progress/src/readEnvelopeParams.c "[[readEnvelopeParams]]"), [startBankEntry](../progress/src/startBankEntry.c "[[startBankEntry]]"), [playStreamSound](../progress/src/playStreamSound.c "[[playStreamSound]]"), [audioInit](../progress/src/audioInit.c "[[audioInit]]"), … |
| `S_parseResourceEntry_arg2` | 61 | 552 bytes | 0 | 30: [initSlotTableObject](../progress/src/initSlotTableObject.c "[[initSlotTableObject]]"), [destroyEffectSlots](../progress/src/destroyEffectSlots.c "[[destroyEffectSlots]]"), [clearObjectState](../progress/src/clearObjectState.c "[[clearObjectState]]"), [loadObjectDefinition](../progress/src/loadObjectDefinition.c "[[loadObjectDefinition]]"), [destroyObjectBlocks](../progress/src/destroyObjectBlocks.c "[[destroyObjectBlocks]]"), … |
| `S_initRunStateObject_arg0` | 27 | 984 bytes | 0 | 30: [initRunStateObject](../progress/src/initRunStateObject.c "[[initRunStateObject]]"), [destroyEntriesObject](../progress/src/destroyEntriesObject.c "[[destroyEntriesObject]]"), [clearObjectRunState](../progress/src/clearObjectRunState.c "[[clearObjectRunState]]"), [shutdownEntries](../progress/src/shutdownEntries.c "[[shutdownEntries]]"), [initVehiclePartObject](../progress/src/initVehiclePartObject.c "[[initVehiclePartObject]]"), … |
| `S_displayNameBuffer` | 2 | 256 bytes | 0 | 30: [buildStreamPath](../progress/src/buildStreamPath.c "[[buildStreamPath]]"), [setDisplayName](../progress/src/setDisplayName.c "[[setDisplayName]]"), [loadEntryGcFile](../progress/src/loadEntryGcFile.c "[[loadEntryGcFile]]"), [initNamedObject](../progress/src/initNamedObject.c "[[initNamedObject]]"), [createMissingSlotEntries](../progress/src/createMissingSlotEntries.c "[[createMissingSlotEntries]]"), … |
| `S_splitAlignedQuads_arg0` | 60 | 3,980 bytes | 0 | 29: [splitAlignedQuads](../progress/src/splitAlignedQuads.c "[[splitAlignedQuads]]"), [updateItemPool](../progress/src/updateItemPool.c "[[updateItemPool]]"), [resetIndexState](../progress/src/resetIndexState.c "[[resetIndexState]]"), [addSortedEntry](../progress/src/addSortedEntry.c "[[addSortedEntry]]"), [setSceneSlot](../progress/src/setSceneSlot.c "[[setSceneSlot]]"), … |
| `S_setupRacerObjectBase_arg0` | 32 | 164 bytes | 0 | 28: [setupRacerObjectBase](../progress/src/setupRacerObjectBase.c "[[setupRacerObjectBase]]"), [destroyBufferedBaseObject](../progress/src/destroyBufferedBaseObject.c "[[destroyBufferedBaseObject]]"), [resetObjectBuffers](../progress/src/resetObjectBuffers.c "[[resetObjectBuffers]]"), [releaseBufferedState](../progress/src/releaseBufferedState.c "[[releaseBufferedState]]"), [destroySessionObject](../progress/src/destroySessionObject.c "[[destroySessionObject]]"), … |
| `S_attachRacerToOwner_arg1` | 36 | 4,796 bytes | 0 | 26: [runRaceSession](../progress/src/runRaceSession.c "[[runRaceSession]]"), [attachRacerToOwner](../progress/src/attachRacerToOwner.c "[[attachRacerToOwner]]"), [setupRaceVoices](../progress/src/setupRaceVoices.c "[[setupRaceVoices]]"), [findNextVoiceSlot](../progress/src/findNextVoiceSlot.c "[[findNextVoiceSlot]]"), [loadCommonGameData](../progress/src/loadCommonGameData.c "[[loadCommonGameData]]"), … |
| `S_D_80039120` | 19 | 80 bytes | 0 | 26: [synInit](../progress/src/synInit.c "[[synInit]]"), [initReverbPoolSlot](../progress/src/initReverbPoolSlot.c "[[initReverbPoolSlot]]"), [setupReverbFx](../progress/src/setupReverbFx.c "[[setupReverbFx]]"), [applyReverbPreset](../progress/src/applyReverbPreset.c "[[applyReverbPreset]]"), [buildVoiceMixCommands](../progress/src/buildVoiceMixCommands.c "[[buildVoiceMixCommands]]"), … |
| `S_snapCarToGround_arg1` | 20 | 188 bytes | 0 | 25: [forwardMatchingEntries](../progress/src/forwardMatchingEntries.c "[[forwardMatchingEntries]]"), [notifyItemsById](../progress/src/notifyItemsById.c "[[notifyItemsById]]"), [updateRacerFrame](../progress/src/updateRacerFrame.c "[[updateRacerFrame]]"), [setupViewSlots](../progress/src/setupViewSlots.c "[[setupViewSlots]]"), [setEntryTarget](../progress/src/setEntryTarget.c "[[setEntryTarget]]"), … |
| `S_D_800CAF20` | 12 | 168 bytes | 0 | 24: [parseResourceEntry](../progress/src/parseResourceEntry.c "[[parseResourceEntry]]"), [loadObjectDefinition](../progress/src/loadObjectDefinition.c "[[loadObjectDefinition]]"), [parseEntityTable](../progress/src/parseEntityTable.c "[[parseEntityTable]]"), [parseRecordBlock](../progress/src/parseRecordBlock.c "[[parseRecordBlock]]"), [readNameIdTable](../progress/src/readNameIdTable.c "[[readNameIdTable]]"), … |
| `S_initGameSession_arg0` | 50 | 18,512 bytes | 0 | 23: [runCodeEntryScreen](../progress/src/runCodeEntryScreen.c "[[runCodeEntryScreen]]"), [initGameSession](../progress/src/initGameSession.c "[[initGameSession]]"), [destroyGameObject](../progress/src/destroyGameObject.c "[[destroyGameObject]]"), [clearSessionRefs](../progress/src/clearSessionRefs.c "[[clearSessionRefs]]"), [loadCodeRecordView](../progress/src/loadCodeRecordView.c "[[loadCodeRecordView]]"), … |
| `S_randomTable` | 2 | 2 bytes | 0 | 22: [stepTrailEmitter](../progress/src/stepTrailEmitter.c "[[stepTrailEmitter]]"), [tryPlacePieceRandomized](../progress/src/tryPlacePieceRandomized.c "[[tryPlacePieceRandomized]]"), [initPlacedObject](../progress/src/initPlacedObject.c "[[initPlacedObject]]"), [emitterUpdate](../progress/src/emitterUpdate.c "[[emitterUpdate]]"), [initEntry](../progress/src/initEntry.c "[[initEntry]]"), … |
| `S_loadTrackDataFile_arg0` | 50 | 240 bytes | 0 | 21: [loadTrackDataFile](../progress/src/loadTrackDataFile.c "[[loadTrackDataFile]]"), [readNameListCompact](../progress/src/readNameListCompact.c "[[readNameListCompact]]"), [readNameList](../progress/src/readNameList.c "[[readNameList]]"), [loadTrackNameTable](../progress/src/loadTrackNameTable.c "[[loadTrackNameTable]]"), [readNameListAlt](../progress/src/readNameListAlt.c "[[readNameListAlt]]"), … |
| `S_initEntitySubObject_arg0` | 42 | 736 bytes | 1 | 19: [initEntitySubObject](../progress/src/initEntitySubObject.c "[[initEntitySubObject]]"), [spawnCenteredLabel](../progress/src/spawnCenteredLabel.c "[[spawnCenteredLabel]]"), [initEntityFromDesc](../progress/src/initEntityFromDesc.c "[[initEntityFromDesc]]"), [storeTextRectFractions](../progress/src/storeTextRectFractions.c "[[storeTextRectFractions]]"), [spawnItemFromTemplate](../progress/src/spawnItemFromTemplate.c "[[spawnItemFromTemplate]]"), … |
| `S_resetPairedChildren_arg0` | 26 | 17,964 bytes | 0 | 19: [resetPairedChildren](../progress/src/resetPairedChildren.c "[[resetPairedChildren]]"), [refreshNamePanel](../progress/src/refreshNamePanel.c "[[refreshNamePanel]]"), [updateNamedPanelClaim](../progress/src/updateNamedPanelClaim.c "[[updateNamedPanelClaim]]"), [setupPanelRecord](../progress/src/setupPanelRecord.c "[[setupPanelRecord]]"), [claimNamedPanelFlag](../progress/src/claimNamedPanelFlag.c "[[claimNamedPanelFlag]]"), … |
| `S_doubleObjectBoundingRadius_arg1` | 50 | 372 bytes | 3 | 18: [setupMenuSlot](../progress/src/setupMenuSlot.c "[[setupMenuSlot]]"), [stepMenuSelection](../progress/src/stepMenuSelection.c "[[stepMenuSelection]]"), [initRangeSlots](../progress/src/initRangeSlots.c "[[initRangeSlots]]"), [scaleSegmentRects](../progress/src/scaleSegmentRects.c "[[scaleSegmentRects]]"), [doubleObjectBoundingRadius](../progress/src/doubleObjectBoundingRadius.c "[[doubleObjectBoundingRadius]]"), … |
| `S_D_8003E178` | 10 | 168 bytes | 0 | 18: [loadTrackDataFile](../progress/src/loadTrackDataFile.c "[[loadTrackDataFile]]"), [readNameListCompact](../progress/src/readNameListCompact.c "[[readNameListCompact]]"), [readNameList](../progress/src/readNameList.c "[[readNameList]]"), [loadTrackNameTable](../progress/src/loadTrackNameTable.c "[[loadTrackNameTable]]"), [readNameListAlt](../progress/src/readNameListAlt.c "[[readNameListAlt]]"), … |
| `S_readNameListCompact_arg1` | 4 | 68 bytes | 0 | 18: [loadTrackDataFile](../progress/src/loadTrackDataFile.c "[[loadTrackDataFile]]"), [readNameListCompact](../progress/src/readNameListCompact.c "[[readNameListCompact]]"), [readNameList](../progress/src/readNameList.c "[[readNameList]]"), [loadTrackNameTable](../progress/src/loadTrackNameTable.c "[[loadTrackNameTable]]"), [readNameListAlt](../progress/src/readNameListAlt.c "[[readNameListAlt]]"), … |
| `S_updateTrackPoint_arg1` | 22 | 596 bytes | 1 | 16: [updateTrackPoint](../progress/src/updateTrackPoint.c "[[updateTrackPoint]]"), [stepTrackFollower](../progress/src/stepTrackFollower.c "[[stepTrackFollower]]"), [emitTrailCurve](../progress/src/emitTrailCurve.c "[[emitTrailCurve]]"), [emitArcTrail](../progress/src/emitArcTrail.c "[[emitArcTrail]]"), [destroyActor](../progress/src/destroyActor.c "[[destroyActor]]"), … |
| `S_setCameraLookAt_arg0` | 15 | 288 bytes | 0 | 16: [setCameraLookAt](../progress/src/setCameraLookAt.c "[[setCameraLookAt]]"), [setCameraViewport](../progress/src/setCameraViewport.c "[[setCameraViewport]]"), [setCameraAspect](../progress/src/setCameraAspect.c "[[setCameraAspect]]"), [setObjectWords24And28](../progress/src/setObjectWords24And28.c "[[setObjectWords24And28]]"), [clearObjectWords24And28](../progress/src/clearObjectWords24And28.c "[[clearObjectWords24And28]]"), … |
| `S_gMemHeapPool` | 9 | 468 bytes | 0 | 16: [initMemoryRegions](../progress/src/initMemoryRegions.c "[[initMemoryRegions]]"), [setCommandEntry](../progress/src/setCommandEntry.c "[[setCommandEntry]]"), [initCommandEntry](../progress/src/initCommandEntry.c "[[initCommandEntry]]"), [clearPoolEntry](../progress/src/clearPoolEntry.c "[[clearPoolEntry]]"), [allocFromHeap](../progress/src/allocFromHeap.c "[[allocFromHeap]]"), … |
| `S_releaseListsAndFreeBlock_arg0` | 36 | 144 bytes | 0 | 15: [loadObjectLists](../progress/src/loadObjectLists.c "[[loadObjectLists]]"), [loadPlacedObjects](../progress/src/loadPlacedObjects.c "[[loadPlacedObjects]]"), [loadGolEntries](../progress/src/loadGolEntries.c "[[loadGolEntries]]"), [loadSceneEntryList](../progress/src/loadSceneEntryList.c "[[loadSceneEntryList]]"), [readEntryList](../progress/src/readEntryList.c "[[readEntryList]]"), … |
| `S_flushObjectNodes_arg0` | 22 | 168 bytes | 0 | 15: [flushObjectNodes](../progress/src/flushObjectNodes.c "[[flushObjectNodes]]"), [drainNodeList](../progress/src/drainNodeList.c "[[drainNodeList]]"), [clearNodeFlags](../progress/src/clearNodeFlags.c "[[clearNodeFlags]]"), [advancePlayback](../progress/src/advancePlayback.c "[[advancePlayback]]"), [setNodeRect](../progress/src/setNodeRect.c "[[setNodeRect]]"), … |
| `S_staticObjectRecord` | 46 | 6,104 bytes | 0 | 14: [initStateDefaults](../progress/src/initStateDefaults.c "[[initStateDefaults]]"), [destroyObjectRecord](../progress/src/destroyObjectRecord.c "[[destroyObjectRecord]]"), [beginLoadJob](../progress/src/beginLoadJob.c "[[beginLoadJob]]"), [runLoaderLoop](../progress/src/runLoaderLoop.c "[[runLoaderLoop]]"), [initRenderSurface](../progress/src/initRenderSurface.c "[[initRenderSurface]]"), … |
| `S_initSoundEntry_arg0` | 41 | 1,868 bytes | 0 | 14: [initSoundEntry](../progress/src/initSoundEntry.c "[[initSoundEntry]]"), [placeWidgetInColumn](../progress/src/placeWidgetInColumn.c "[[placeWidgetInColumn]]"), [layoutWidgetParts](../progress/src/layoutWidgetParts.c "[[layoutWidgetParts]]"), [positionWidgetBelow](../progress/src/positionWidgetBelow.c "[[positionWidgetBelow]]"), [layoutWidget](../progress/src/layoutWidget.c "[[layoutWidget]]"), … |
| `S_initActorWithTable_arg0` | 36 | 424 bytes | 0 | 14: [initActorWithTable](../progress/src/initActorWithTable.c "[[initActorWithTable]]"), [resetActorStateFields](../progress/src/resetActorStateFields.c "[[resetActorStateFields]]"), [initSoundRequest](../progress/src/initSoundRequest.c "[[initSoundRequest]]"), [destroySoundRequest](../progress/src/destroySoundRequest.c "[[destroySoundRequest]]"), [clearSoundRequestState](../progress/src/clearSoundRequestState.c "[[clearSoundRequestState]]"), … |
| `S_runCodeEntryScreen_arg0` | 16 | 264 bytes | 0 | 14: [loadCodeRecordView](../progress/src/loadCodeRecordView.c "[[loadCodeRecordView]]"), [loadNamedEntryPanel](../progress/src/loadNamedEntryPanel.c "[[loadNamedEntryPanel]]"), [setupViewFromOwner](../progress/src/setupViewFromOwner.c "[[setupViewFromOwner]]"), [startSceneGroup](../progress/src/startSceneGroup.c "[[startSceneGroup]]"), [initCodeRecordParts](../progress/src/initCodeRecordParts.c "[[initCodeRecordParts]]"), … |
| `S_initLayoutElement_arg1` | 15 | 304 bytes | 0 | 14: [initLayoutElement](../progress/src/initLayoutElement.c "[[initLayoutElement]]"), [loadImageRecord](../progress/src/loadImageRecord.c "[[loadImageRecord]]"), [loadRacerDefinition](../progress/src/loadRacerDefinition.c "[[loadRacerDefinition]]"), [runRaceSession](../progress/src/runRaceSession.c "[[runRaceSession]]"), [attachRacerToOwner](../progress/src/attachRacerToOwner.c "[[attachRacerToOwner]]"), … |
| `S_gObjectReaderVtable` | 10 | 168 bytes | 0 | 14: [loadObjectLists](../progress/src/loadObjectLists.c "[[loadObjectLists]]"), [loadPlacedObjects](../progress/src/loadPlacedObjects.c "[[loadPlacedObjects]]"), [loadGolEntries](../progress/src/loadGolEntries.c "[[loadGolEntries]]"), [loadSceneEntryList](../progress/src/loadSceneEntryList.c "[[loadSceneEntryList]]"), [readEntryList](../progress/src/readEntryList.c "[[readEntryList]]"), … |
| `S_initFlaggedChildObject_arg0` | 8 | 28 bytes | 0 | 14: [rebuildSubObject](../progress/src/rebuildSubObject.c "[[rebuildSubObject]]"), [initFlaggedChildObject](../progress/src/initFlaggedChildObject.c "[[initFlaggedChildObject]]"), [constructSubObject](../progress/src/constructSubObject.c "[[constructSubObject]]"), [initSubObject](../progress/src/initSubObject.c "[[initSubObject]]"), [createChildByKind](../progress/src/createChildByKind.c "[[createChildByKind]]"), … |
| `S_tryPlacePieceRandomized_arg1` | 6 | 24 bytes | 0 | 14: [tryPlacePieceRandomized](../progress/src/tryPlacePieceRandomized.c "[[tryPlacePieceRandomized]]"), [checkPieceFit](../progress/src/checkPieceFit.c "[[checkPieceFit]]"), [buildPieceGeometry](../progress/src/buildPieceGeometry.c "[[buildPieceGeometry]]"), [queuePieceDraw](../progress/src/queuePieceDraw.c "[[queuePieceDraw]]"), [computePieceBounds](../progress/src/computePieceBounds.c "[[computePieceBounds]]"), … |
| `S_setupTrackCamera_arg0` | 33 | 716 bytes | 0 | 13: [setupTrackCamera](../progress/src/setupTrackCamera.c "[[setupTrackCamera]]"), [refreshTrackCamera](../progress/src/refreshTrackCamera.c "[[refreshTrackCamera]]"), [setupCameraView](../progress/src/setupCameraView.c "[[setupCameraView]]"), [bindPartSlots](../progress/src/bindPartSlots.c "[[bindPartSlots]]"), [loadTrackCameraRecord](../progress/src/loadTrackCameraRecord.c "[[loadTrackCameraRecord]]"), … |
| `S_createNamedEntry_arg0` | 30 | 120 bytes | 0 | 13: [createNamedEntry](../progress/src/createNamedEntry.c "[[createNamedEntry]]"), [addNamedPart](../progress/src/addNamedPart.c "[[addNamedPart]]"), [createMissingSlotEntries](../progress/src/createMissingSlotEntries.c "[[createMissingSlotEntries]]"), [isPartInBounds](../progress/src/isPartInBounds.c "[[isPartInBounds]]"), [mergeNewPartSlots](../progress/src/mergeNewPartSlots.c "[[mergeNewPartSlots]]"), … |
| `S_buildMeshDisplayList_arg1` | 25 | 6,656 bytes | 0 | 13: [buildMeshDisplayList](../progress/src/buildMeshDisplayList.c "[[buildMeshDisplayList]]"), [buildMeshGfx](../progress/src/buildMeshGfx.c "[[buildMeshGfx]]"), [runPartCommands](../progress/src/runPartCommands.c "[[runPartCommands]]"), [drawModelInstance](../progress/src/drawModelInstance.c "[[drawModelInstance]]"), [setObjectFrame](../progress/src/setObjectFrame.c "[[setObjectFrame]]"), … |
| `S_updateAndDrawSceneObjects_arg0` | 24 | 13,144 bytes | 0 | 13: [updateAndDrawSceneObjects](../progress/src/updateAndDrawSceneObjects.c "[[updateAndDrawSceneObjects]]"), [activateSceneObject](../progress/src/activateSceneObject.c "[[activateSceneObject]]"), [activateSceneObjectEx](../progress/src/activateSceneObjectEx.c "[[activateSceneObjectEx]]"), [activateSceneObjectAlt](../progress/src/activateSceneObjectAlt.c "[[activateSceneObjectAlt]]"), [activateSceneObjectB](../progress/src/activateSceneObjectB.c "[[activateSceneObjectB]]"), … |
| `S_reclaimUnusedNodes_arg0` | 14 | 2,436 bytes | 0 | 13: [reclaimUnusedNodes](../progress/src/reclaimUnusedNodes.c "[[reclaimUnusedNodes]]"), [updateTimedNodeList](../progress/src/updateTimedNodeList.c "[[updateTimedNodeList]]"), [collectSweepPairs](../progress/src/collectSweepPairs.c "[[collectSweepPairs]]"), [sortEntryListByMin](../progress/src/sortEntryListByMin.c "[[sortEntryListByMin]]"), [reapFinishedNodesAt28](../progress/src/reapFinishedNodesAt28.c "[[reapFinishedNodesAt28]]"), … |
| `S_getParentHitBox_arg1` | 10 | 44 bytes | 0 | 13: [reclaimUnusedNodes](../progress/src/reclaimUnusedNodes.c "[[reclaimUnusedNodes]]"), [updateTimedNodeList](../progress/src/updateTimedNodeList.c "[[updateTimedNodeList]]"), [collectSweepPairs](../progress/src/collectSweepPairs.c "[[collectSweepPairs]]"), [sortEntryListByMin](../progress/src/sortEntryListByMin.c "[[sortEntryListByMin]]"), [reapFinishedNodesAt28](../progress/src/reapFinishedNodesAt28.c "[[reapFinishedNodesAt28]]"), … |
| `S___osRunningThread` | 2 | 284 bytes | 0 | 13: `__osDisableInt`, [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]"), `func_8001D310`, `__osEnqueueAndYield`, `.L8001DAEC`, … |
| `S___osRunningThread_0` | 60 | 432 bytes | 0 | 12: [osJamMesg](../progress/src/osJamMesg.c "[[osJamMesg]]"), `func_8001D310`, `__osEnqueueAndYield`, `.L8001DAEC`, [osRecvMesg](../progress/src/osRecvMesg.c "[[osRecvMesg]]"), … |
| `S_attachEntryToRoot_arg1` | 60 | 6,504 bytes | 0 | 12: [attachEntryToRoot](../progress/src/attachEntryToRoot.c "[[attachEntryToRoot]]"), [detachEntryFromRoot](../progress/src/detachEntryFromRoot.c "[[detachEntryFromRoot]]"), [startOwnerView](../progress/src/startOwnerView.c "[[startOwnerView]]"), [stopOwnerView](../progress/src/stopOwnerView.c "[[stopOwnerView]]"), [setupActorView](../progress/src/setupActorView.c "[[setupActorView]]"), … |
| `S_updateCarTireSmoke_arg0` | 40 | 996 bytes | 0 | 12: [updateCarTireSmoke](../progress/src/updateCarTireSmoke.c "[[updateCarTireSmoke]]"), [ensureCarDustEffect](../progress/src/ensureCarDustEffect.c "[[ensureCarDustEffect]]"), [ensureCarSmokeEffect](../progress/src/ensureCarSmokeEffect.c "[[ensureCarSmokeEffect]]"), [updateCarFrame](../progress/src/updateCarFrame.c "[[updateCarFrame]]"), [updateVehicleSteering](../progress/src/updateVehicleSteering.c "[[updateVehicleSteering]]"), … |
| `S_initBoundElement_arg0` | 16 | 101 bytes | 0 | 12: [initBoundElement](../progress/src/initBoundElement.c "[[initBoundElement]]"), [destroyBoundElement](../progress/src/destroyBoundElement.c "[[destroyBoundElement]]"), [clearBoundElementState](../progress/src/clearBoundElementState.c "[[clearBoundElementState]]"), [resetBoundState](../progress/src/resetBoundState.c "[[resetBoundState]]"), [initElementBase](../progress/src/initElementBase.c "[[initElementBase]]"), … |
| `S_initEntryFromSource_arg1` | 14 | 88 bytes | 0 | 12: [updateChaseRacer](../progress/src/updateChaseRacer.c "[[updateChaseRacer]]"), [updateActorFrame](../progress/src/updateActorFrame.c "[[updateActorFrame]]"), [moveActorOnSurface](../progress/src/moveActorOnSurface.c "[[moveActorOnSurface]]"), [updateActorMotion](../progress/src/updateActorMotion.c "[[updateActorMotion]]"), [updateActorTilt](../progress/src/updateActorTilt.c "[[updateActorTilt]]"), … |
| `S_emitNodeCommandList_arg0` | 9 | 76 bytes | 0 | 12: [scaleMatrixForPart](../progress/src/scaleMatrixForPart.c "[[scaleMatrixForPart]]"), [emitNodeCommandList](../progress/src/emitNodeCommandList.c "[[emitNodeCommandList]]"), [buildMeshDisplayList](../progress/src/buildMeshDisplayList.c "[[buildMeshDisplayList]]"), [buildModelDisplayList](../progress/src/buildModelDisplayList.c "[[buildModelDisplayList]]"), [buildPartDisplayList](../progress/src/buildPartDisplayList.c "[[buildPartDisplayList]]"), … |
| `S_unlinkLargeNodeFromList_arg1` | 69 | 6,716 bytes | 0 | 11: [unlinkLargeNodeFromList](../progress/src/unlinkLargeNodeFromList.c "[[unlinkLargeNodeFromList]]"), [initGolObjectBase](../progress/src/initGolObjectBase.c "[[initGolObjectBase]]"), [destroyObjectBase](../progress/src/destroyObjectBase.c "[[destroyObjectBase]]"), [clearObjectLists](../progress/src/clearObjectLists.c "[[clearObjectLists]]"), [initGolRenderObject](../progress/src/initGolRenderObject.c "[[initGolRenderObject]]"), … |
| `S_initRangeAndPoolState_arg0` | 48 | 328 bytes | 0 | 11: [resetEntryPoolState](../progress/src/resetEntryPoolState.c "[[resetEntryPoolState]]"), [initEntryPool](../progress/src/initEntryPool.c "[[initEntryPool]]"), [releaseEntryPool](../progress/src/releaseEntryPool.c "[[releaseEntryPool]]"), [requestPoolReset](../progress/src/requestPoolReset.c "[[requestPoolReset]]"), [resetPoolIfFlagged](../progress/src/resetPoolIfFlagged.c "[[resetPoolIfFlagged]]"), … |
| `S_initVtblObject_arg0` | 31 | 669 bytes | 0 | 11: [initVtblObject](../progress/src/initVtblObject.c "[[initVtblObject]]"), [destroyRecordObject](../progress/src/destroyRecordObject.c "[[destroyRecordObject]]"), [zeroObjectStateFields](../progress/src/zeroObjectStateFields.c "[[zeroObjectStateFields]]"), [releaseRecordTable](../progress/src/releaseRecordTable.c "[[releaseRecordTable]]"), [releaseTableHandles](../progress/src/releaseTableHandles.c "[[releaseTableHandles]]"), … |
| `S_spawnRacerTemplates_arg0` | 31 | 11,796 bytes | 0 | 11: [loadSelectedRecordDetail](../progress/src/loadSelectedRecordDetail.c "[[loadSelectedRecordDetail]]"), [selectListEntryByName](../progress/src/selectListEntryByName.c "[[selectListEntryByName]]"), [updateSoundPlayer](../progress/src/updateSoundPlayer.c "[[updateSoundPlayer]]"), [setupRacerParts](../progress/src/setupRacerParts.c "[[setupRacerParts]]"), [setRecordFieldAndSelect](../progress/src/setRecordFieldAndSelect.c "[[setRecordFieldAndSelect]]"), … |
| `S_D_8009C070` | 14 | 56 bytes | 0 | 11: [vfunc1\_\_11GolFontBasePvT1](../progress/src/vfunc1__11GolFontBasePvT1.c "[[vfunc1__11GolFontBasePvT1]]"), [layoutFontGlyphs](../progress/src/layoutFontGlyphs.c "[[layoutFontGlyphs]]"), [unpackGlyphPixels](../progress/src/unpackGlyphPixels.c "[[unpackGlyphPixels]]"), [countRowsUntilMatch](../progress/src/countRowsUntilMatch.c "[[countRowsUntilMatch]]"), [countGlyphColumns](../progress/src/countGlyphColumns.c "[[countGlyphColumns]]"), … |
| `S_D_800CA950` | 8 | 168 bytes | 0 | 11: [createPanelObject](../progress/src/createPanelObject.c "[[createPanelObject]]"), [parseNameTripleSection](../progress/src/parseNameTripleSection.c "[[parseNameTripleSection]]"), [parseNamePair](../progress/src/parseNamePair.c "[[parseNamePair]]"), [parseNameIntSection](../progress/src/parseNameIntSection.c "[[parseNameIntSection]]"), [parseFaceTable](../progress/src/parseFaceTable.c "[[parseFaceTable]]"), … |
| `S_findRecordIndexByName_arg0` | 6 | 64 bytes | 0 | 11: [findRecordIndexByName](../progress/src/findRecordIndexByName.c "[[findRecordIndexByName]]"), [mergeNewPartSlots](../progress/src/mergeNewPartSlots.c "[[mergeNewPartSlots]]"), [checkItemChanged](../progress/src/checkItemChanged.c "[[checkItemChanged]]"), [createRegionPanel](../progress/src/createRegionPanel.c "[[createRegionPanel]]"), [copyKeyframeRange](../progress/src/copyKeyframeRange.c "[[copyKeyframeRange]]"), … |
| `S_parseNameTripleSection_arg1` | 5 | 99 bytes | 0 | 11: [createPanelObject](../progress/src/createPanelObject.c "[[createPanelObject]]"), [parseNameTripleSection](../progress/src/parseNameTripleSection.c "[[parseNameTripleSection]]"), [parseNamePair](../progress/src/parseNamePair.c "[[parseNamePair]]"), [parseNameIntSection](../progress/src/parseNameIntSection.c "[[parseNameIntSection]]"), [parseFaceTable](../progress/src/parseFaceTable.c "[[parseFaceTable]]"), … |
| `S_updateTrailSlot_arg1` | 2 | 304 bytes | 0 | 11: [updateTrailEmitter](../progress/src/updateTrailEmitter.c "[[updateTrailEmitter]]"), [processObjectParts](../progress/src/processObjectParts.c "[[processObjectParts]]"), [updateFlaggedEntry](../progress/src/updateFlaggedEntry.c "[[updateFlaggedEntry]]"), [updateRecordGroup](../progress/src/updateRecordGroup.c "[[updateRecordGroup]]"), [drawWidgetGroup](../progress/src/drawWidgetGroup.c "[[drawWidgetGroup]]"), … |
| `S_clipTriangleToLimit_arg0` | 66 | 320 bytes | 0 | 10: [clipTriangleToLimit](../progress/src/clipTriangleToLimit.c "[[clipTriangleToLimit]]"), [clipTriangleMinX](../progress/src/clipTriangleMinX.c "[[clipTriangleMinX]]"), [clipTriangleMaxX](../progress/src/clipTriangleMaxX.c "[[clipTriangleMaxX]]"), [drawClippedTriangle](../progress/src/drawClippedTriangle.c "[[drawClippedTriangle]]"), [drawDirectionArrow](../progress/src/drawDirectionArrow.c "[[drawDirectionArrow]]"), … |
| `S_initSynthVoice_arg0` | 39 | 136 bytes | 0 | 10: [synInit](../progress/src/synInit.c "[[synInit]]"), [initSynthVoice](../progress/src/initSynthVoice.c "[[initSynthVoice]]"), [audioFillBuffer](../progress/src/audioFillBuffer.c "[[audioFillBuffer]]"), [audioVoiceCommand](../progress/src/audioVoiceCommand.c "[[audioVoiceCommand]]"), [audioMixSamples](../progress/src/audioMixSamples.c "[[audioMixSamples]]"), … |
| `S_fileParserIoError_arg0` | 26 | 1,620 bytes | 0 | 10: [fileParserIoError](../progress/src/fileParserIoError.c "[[fileParserIoError]]"), [selectFileParserDriver](../progress/src/selectFileParserDriver.c "[[selectFileParserDriver]]"), [nextRepeatedToken\_\_13GolFileParser](../progress/src/nextRepeatedToken__13GolFileParser.c "[[nextRepeatedToken__13GolFileParser]]"), [readFloat](../progress/src/readFloat.c "[[readFloat]]"), [readInt](../progress/src/readInt.c "[[readInt]]"), … |
| `S_D_800CCA50` | 19 | 9,088 bytes | 0 | 10: [updateSlotSelection](../progress/src/updateSlotSelection.c "[[updateSlotSelection]]"), [sumSlotWeights](../progress/src/sumSlotWeights.c "[[sumSlotWeights]]"), [showNameTableMenu](../progress/src/showNameTableMenu.c "[[showNameTableMenu]]"), [reloadEntryPanel](../progress/src/reloadEntryPanel.c "[[reloadEntryPanel]]"), [refreshScreenPage](../progress/src/refreshScreenPage.c "[[refreshScreenPage]]"), … |
| `S_spawnListRow_arg0` | 12 | 6,020 bytes | 0 | 10: [spawnListRow](../progress/src/spawnListRow.c "[[spawnListRow]]"), [removeSlotsForNode](../progress/src/removeSlotsForNode.c "[[removeSlotsForNode]]"), [selectListEntry](../progress/src/selectListEntry.c "[[selectListEntry]]"), [linkItemIntoList](../progress/src/linkItemIntoList.c "[[linkItemIntoList]]"), [insertListItemAt](../progress/src/insertListItemAt.c "[[insertListItemAt]]"), … |
| `S_D_800310D0` | 11 | 48 bytes | 0 | 10: [readViCounter](../progress/src/readViCounter.c "[[readViCounter]]"), [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]"), [readViNextCounter](../progress/src/readViNextCounter.c "[[readViNextCounter]]"), [viMgrMain](../progress/src/viMgrMain.c "[[viMgrMain]]"), [osViSetEvent](../progress/src/osViSetEvent.c "[[osViSetEvent]]"), … |
| `S_initReverbPool_arg0` | 6 | 40 bytes | 0 | 10: [synInit](../progress/src/synInit.c "[[synInit]]"), [initReverbPoolSlot](../progress/src/initReverbPoolSlot.c "[[initReverbPoolSlot]]"), [initReverbPool](../progress/src/initReverbPool.c "[[initReverbPool]]"), [setupReverbFx](../progress/src/setupReverbFx.c "[[setupReverbFx]]"), [applyReverbPreset](../progress/src/applyReverbPreset.c "[[applyReverbPreset]]"), … |
| `S_drawBoxIfVisible_arg0` | 39 | 308 bytes | 0 | 9: [drawBoxIfVisible](../progress/src/drawBoxIfVisible.c "[[drawBoxIfVisible]]"), [beginSegmentMotion](../progress/src/beginSegmentMotion.c "[[beginSegmentMotion]]"), [finishTriangleBatch](../progress/src/finishTriangleBatch.c "[[finishTriangleBatch]]"), [buildEnvMatrix](../progress/src/buildEnvMatrix.c "[[buildEnvMatrix]]"), [transformVertexRange](../progress/src/transformVertexRange.c "[[transformVertexRange]]"), … |
| `S_destroyTween_arg0` | 37 | 648 bytes | 0 | 9: [destroyTween](../progress/src/destroyTween.c "[[destroyTween]]"), [initTweenCamera](../progress/src/initTweenCamera.c "[[initTweenCamera]]"), [resetTweenState](../progress/src/resetTweenState.c "[[resetTweenState]]"), [endTween](../progress/src/endTween.c "[[endTween]]"), [updateTween](../progress/src/updateTween.c "[[updateTween]]"), … |
| `S_initCountedSlotObject_arg0` | 27 | 316 bytes | 0 | 9: [initCountedSlotObject](../progress/src/initCountedSlotObject.c "[[initCountedSlotObject]]"), [destroyMeshEntryObject](../progress/src/destroyMeshEntryObject.c "[[destroyMeshEntryObject]]"), [parseMeshData](../progress/src/parseMeshData.c "[[parseMeshData]]"), [unloadMeshData](../progress/src/unloadMeshData.c "[[unloadMeshData]]"), [initResettingSlotObject](../progress/src/initResettingSlotObject.c "[[initResettingSlotObject]]"), … |
| `S_alInit_arg0` | 19 | 76 bytes | 0 | 9: [alFxParamHdl](../progress/src/alFxParamHdl.c "[[alFxParamHdl]]"), [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [alAudioFrame](../progress/src/alAudioFrame.c "[[alAudioFrame]]"), [allocParam](../progress/src/allocParam.c "[[allocParam]]"), [releaseAudioNode](../progress/src/releaseAudioNode.c "[[releaseAudioNode]]"), … |
| `S_initPanelObject_arg0` | 19 | 92 bytes | 0 | 9: [initPanelObject](../progress/src/initPanelObject.c "[[initPanelObject]]"), [loadEntryGcFile](../progress/src/loadEntryGcFile.c "[[loadEntryGcFile]]"), [createPanelChildren](../progress/src/createPanelChildren.c "[[createPanelChildren]]"), [promoteMatchingEntries](../progress/src/promoteMatchingEntries.c "[[promoteMatchingEntries]]"), [updateEntryMaxima](../progress/src/updateEntryMaxima.c "[[updateEntryMaxima]]"), … |
| `S_copyObjectRotation_arg0` | 17 | 148 bytes | 0 | 9: [copyObjectRotation](../progress/src/copyObjectRotation.c "[[copyObjectRotation]]"), [scaleMatrix3x3](../progress/src/scaleMatrix3x3.c "[[scaleMatrix3x3]]"), [scaleMatrixForPart](../progress/src/scaleMatrixForPart.c "[[scaleMatrixForPart]]"), [drawWithClipping](../progress/src/drawWithClipping.c "[[drawWithClipping]]"), [drawModelInstance](../progress/src/drawModelInstance.c "[[drawModelInstance]]"), … |
| `S_activateNodeAt_arg0` | 12 | 156 bytes | 0 | 9: [activateNodeAt](../progress/src/activateNodeAt.c "[[activateNodeAt]]"), [appendListValue](../progress/src/appendListValue.c "[[appendListValue]]"), [removeListener](../progress/src/removeListener.c "[[removeListener]]"), [setNodeActiveFromState](../progress/src/setNodeActiveFromState.c "[[setNodeActiveFromState]]"), [setActiveSceneGroup](../progress/src/setActiveSceneGroup.c "[[setActiveSceneGroup]]"), … |
| `S_initObjectEntries_arg0` | 12 | 20,572 bytes | 0 | 9: [initObjectEntries](../progress/src/initObjectEntries.c "[[initObjectEntries]]"), [initSceneObjects](../progress/src/initSceneObjects.c "[[initSceneObjects]]"), [initMenuControls](../progress/src/initMenuControls.c "[[initMenuControls]]"), [initMenuScene](../progress/src/initMenuScene.c "[[initMenuScene]]"), [refreshPanelWidgets](../progress/src/refreshPanelWidgets.c "[[refreshPanelWidgets]]"), … |
| `S_D_800CB650` | 10 | 168 bytes | 0 | 9: [readLevelRecordFields](../progress/src/readLevelRecordFields.c "[[readLevelRecordFields]]"), [parseRecordEntry](../progress/src/parseRecordEntry.c "[[parseRecordEntry]]"), [readEntryRecord](../progress/src/readEntryRecord.c "[[readEntryRecord]]"), [parseNamedRecord](../progress/src/parseNamedRecord.c "[[parseNamedRecord]]"), [readNameEntryBody](../progress/src/readNameEntryBody.c "[[readNameEntryBody]]"), … |
| `S_updateSelectedEntry_arg0` | 10 | 14,148 bytes | 0 | 9: [updateSelectedEntry](../progress/src/updateSelectedEntry.c "[[updateSelectedEntry]]"), [reloadPanelState](../progress/src/reloadPanelState.c "[[reloadPanelState]]"), [loadSelectedTrackRecords](../progress/src/loadSelectedTrackRecords.c "[[loadSelectedTrackRecords]]"), [refreshEntryItems](../progress/src/refreshEntryItems.c "[[refreshEntryItems]]"), [loadMatchingSlot](../progress/src/loadMatchingSlot.c "[[loadMatchingSlot]]"), … |
| `S_initRaceHudElements_arg1` | 4 | 332 bytes | 0 | 9: [setCarHandlingPreset](../progress/src/setCarHandlingPreset.c "[[setCarHandlingPreset]]"), [applyPendingHandlingPreset](../progress/src/applyPendingHandlingPreset.c "[[applyPendingHandlingPreset]]"), [advanceHandlingPreset](../progress/src/advanceHandlingPreset.c "[[advanceHandlingPreset]]"), [setCarReadyFlag](../progress/src/setCarReadyFlag.c "[[setCarReadyFlag]]"), [setCarSlotFlagOn](../progress/src/setCarSlotFlagOn.c "[[setCarSlotFlagOn]]"), … |
| `S_isTableEntryValid_arg0` | 3 | 18,348 bytes | 0 | 9: [isTableEntryValid](../progress/src/isTableEntryValid.c "[[isTableEntryValid]]"), [isTableEntryDone](../progress/src/isTableEntryDone.c "[[isTableEntryDone]]"), [sendTwoWordRequest](../progress/src/sendTwoWordRequest.c "[[sendTwoWordRequest]]"), [sendPakRequest](../progress/src/sendPakRequest.c "[[sendPakRequest]]"), [sendPakRequestAndWait](../progress/src/sendPakRequestAndWait.c "[[sendPakRequestAndWait]]"), … |
| `S_forwardIfActive_arg0` | 3 | 16 bytes | 0 | 9: [forwardIfActive](../progress/src/forwardIfActive.c "[[forwardIfActive]]"), [forwardIfInactive](../progress/src/forwardIfInactive.c "[[forwardIfInactive]]"), [broadcastEventById](../progress/src/broadcastEventById.c "[[broadcastEventById]]"), [dispatchIdEvent](../progress/src/dispatchIdEvent.c "[[dispatchIdEvent]]"), [markEntryPtrsById](../progress/src/markEntryPtrsById.c "[[markEntryPtrsById]]"), … |
| `S_initPhasedObject_arg0` | 53 | 720 bytes | 0 | 8: [initPhasedObject](../progress/src/initPhasedObject.c "[[initPhasedObject]]"), [resetPhasedObjectState](../progress/src/resetPhasedObjectState.c "[[resetPhasedObjectState]]"), [initRangedObject](../progress/src/initRangedObject.c "[[initRangedObject]]"), [resetRangedFields](../progress/src/resetRangedFields.c "[[resetRangedFields]]"), [setupNodeObject](../progress/src/setupNodeObject.c "[[setupNodeObject]]"), … |
| `S_resetTableSlot_arg0` | 31 | 168 bytes | 0 | 8: [resetLoadedTables](../progress/src/resetLoadedTables.c "[[resetLoadedTables]]"), [readNameEntryBody](../progress/src/readNameEntryBody.c "[[readNameEntryBody]]"), [loadRecordArrayCounted](../progress/src/loadRecordArrayCounted.c "[[loadRecordArrayCounted]]"), [readRecordArrayBlock](../progress/src/readRecordArrayBlock.c "[[readRecordArrayBlock]]"), [readObjectDefList](../progress/src/readObjectDefList.c "[[readObjectDefList]]"), … |
| `S_createPanelObject_arg0` | 29 | 1,856 bytes | 0 | 8: [createPanelObject](../progress/src/createPanelObject.c "[[createPanelObject]]"), [parseNameTripleSection](../progress/src/parseNameTripleSection.c "[[parseNameTripleSection]]"), [parseNamePair](../progress/src/parseNamePair.c "[[parseNamePair]]"), [parseNameIntSection](../progress/src/parseNameIntSection.c "[[parseNameIntSection]]"), [parseFaceTable](../progress/src/parseFaceTable.c "[[parseFaceTable]]"), … |
| `S_updateCameraController_arg0` | 28 | 684 bytes | 0 | 8: [updateCameraController](../progress/src/updateCameraController.c "[[updateCameraController]]"), [updateEasedPosition](../progress/src/updateEasedPosition.c "[[updateEasedPosition]]"), [beginAscend](../progress/src/beginAscend.c "[[beginAscend]]"), [beginDescend](../progress/src/beginDescend.c "[[beginDescend]]"), [easeAngleToTarget](../progress/src/easeAngleToTarget.c "[[easeAngleToTarget]]"), … |
| `S_initShotFromTemplate_arg0` | 24 | 576 bytes | 0 | 8: [initShotFromTemplate](../progress/src/initShotFromTemplate.c "[[initShotFromTemplate]]"), [stepBouncingObject](../progress/src/stepBouncingObject.c "[[stepBouncingObject]]"), [steerBodyToPoint](../progress/src/steerBodyToPoint.c "[[steerBodyToPoint]]"), [launchArcToPoint](../progress/src/launchArcToPoint.c "[[launchArcToPoint]]"), [setMoveTarget](../progress/src/setMoveTarget.c "[[setMoveTarget]]"), … |
| `S_submitEntryState_arg0` | 22 | 17,840 bytes | 0 | 8: [setupCameraView](../progress/src/setupCameraView.c "[[setupCameraView]]"), [bindPartSlots](../progress/src/bindPartSlots.c "[[bindPartSlots]]"), [submitEntryState](../progress/src/submitEntryState.c "[[submitEntryState]]"), [setupLinkedObject](../progress/src/setupLinkedObject.c "[[setupLinkedObject]]"), [updateCameraView](../progress/src/updateCameraView.c "[[updateCameraView]]"), … |
| `S_applySubObjectRect_arg0` | 22 | 552 bytes | 0 | 8: [applySubObjectRect](../progress/src/applySubObjectRect.c "[[applySubObjectRect]]"), [updateSubObjectLayout](../progress/src/updateSubObjectLayout.c "[[updateSubObjectLayout]]"), [applySubObjectLayout](../progress/src/applySubObjectLayout.c "[[applySubObjectLayout]]"), [clampRectToBounds](../progress/src/clampRectToBounds.c "[[clampRectToBounds]]"), [processGridCells](../progress/src/processGridCells.c "[[processGridCells]]"), … |
| `S_updateImpactTimers_arg0` | 20 | 84 bytes | 0 | 8: [updateImpactTimers](../progress/src/updateImpactTimers.c "[[updateImpactTimers]]"), [updateImpactState](../progress/src/updateImpactState.c "[[updateImpactState]]"), [updateImpactResponse](../progress/src/updateImpactResponse.c "[[updateImpactResponse]]"), [applyImpactSpeedLimit](../progress/src/applyImpactSpeedLimit.c "[[applyImpactSpeedLimit]]"), [endImpactEffect](../progress/src/endImpactEffect.c "[[endImpactEffect]]"), … |
| `S_stepBouncingObject_arg2` | 18 | 3,432 bytes | 0 | 8: [stepBouncingObject](../progress/src/stepBouncingObject.c "[[stepBouncingObject]]"), [steerBodyToPoint](../progress/src/steerBodyToPoint.c "[[steerBodyToPoint]]"), [setMoveTarget](../progress/src/setMoveTarget.c "[[setMoveTarget]]"), [takeTrackedCarObject](../progress/src/takeTrackedCarObject.c "[[takeTrackedCarObject]]"), [updateCarSoundState](../progress/src/updateCarSoundState.c "[[updateCarSoundState]]"), … |
| `S_constructLevelState_arg0` | 15 | 21,552 bytes | 0 | 8: [constructLevelState](../progress/src/constructLevelState.c "[[constructLevelState]]"), [resetLevelState](../progress/src/resetLevelState.c "[[resetLevelState]]"), [constructListObject](../progress/src/constructListObject.c "[[constructListObject]]"), [resetListObjectState](../progress/src/resetListObjectState.c "[[resetListObjectState]]"), [initLevelObject](../progress/src/initLevelObject.c "[[initLevelObject]]"), … |
| `S_osPfsInitPak_arg1` | 12 | 102 bytes | 0 | 8: `osPfsInitPak`, [\_\_osPfsCheckRamArea](../progress/src/__osPfsCheckRamArea.c "[[__osPfsCheckRamArea]]"), [osPfsChecker](../progress/src/osPfsChecker.c "[[osPfsChecker]]"), `corrupted_init`, [pfsCountInodePageCopies](../progress/src/pfsCountInodePageCopies.c "[[pfsCountInodePageCopies]]"), … |
| `S_blendVertexAttrs_arg1` | 12 | 32 bytes | 0 | 8: [blendVertexAttrs](../progress/src/blendVertexAttrs.c "[[blendVertexAttrs]]"), [splitAlignedQuads](../progress/src/splitAlignedQuads.c "[[splitAlignedQuads]]"), [addSortedEntry](../progress/src/addSortedEntry.c "[[addSortedEntry]]"), [allocEntryTables](../progress/src/allocEntryTables.c "[[allocEntryTables]]"), [buildPieceGeometry](../progress/src/buildPieceGeometry.c "[[buildPieceGeometry]]"), … |
| `S_D_8003CE60` | 11 | 168 bytes | 0 | 8: [loadMaterialFile](../progress/src/loadMaterialFile.c "[[loadMaterialFile]]"), [loadMaterialTable](../progress/src/loadMaterialTable.c "[[loadMaterialTable]]"), [loadModelFile](../progress/src/loadModelFile.c "[[loadModelFile]]"), [parseParrotObject](../progress/src/parseParrotObject.c "[[parseParrotObject]]"), [loadSubObject](../progress/src/loadSubObject.c "[[loadSubObject]]"), … |
| `S___scMain_arg0` | 9 | 644 bytes | 0 | 8: [\_\_scMain](../progress/src/__scMain.c "[[__scMain]]"), [\_\_scHandleRetrace](../progress/src/__scHandleRetrace.c "[[__scHandleRetrace]]"), [\_\_scHandleRSP](../progress/src/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../progress/src/__scHandleRDP.c "[[__scHandleRDP]]"), [scAppendList](../progress/src/scAppendList.c "[[scAppendList]]"), … |
| `S_getSlotDataIfActive_arg0` | 9 | 56 bytes | 0 | 8: [getSlotDataIfActive](../progress/src/getSlotDataIfActive.c "[[getSlotDataIfActive]]"), [clearPointerArray](../progress/src/clearPointerArray.c "[[clearPointerArray]]"), [claimEntrySlot](../progress/src/claimEntrySlot.c "[[claimEntrySlot]]"), [getObjectWord24ByIndex](../progress/src/getObjectWord24ByIndex.c "[[getObjectWord24ByIndex]]"), [findHandleIndex](../progress/src/findHandleIndex.c "[[findHandleIndex]]"), … |
| `S_releaseActorSubobjects_arg0` | 9 | 456 bytes | 0 | 8: [releaseActorSubobjects](../progress/src/releaseActorSubobjects.c "[[releaseActorSubobjects]]"), [getMenuChainTail](../progress/src/getMenuChainTail.c "[[getMenuChainTail]]"), [findLastMenuItem](../progress/src/findLastMenuItem.c "[[findLastMenuItem]]"), [refreshMenuItemChain](../progress/src/refreshMenuItemChain.c "[[refreshMenuItemChain]]"), [clearMenuItemChain](../progress/src/clearMenuItemChain.c "[[clearMenuItemChain]]"), … |
| `S_spawnWidgetAt_arg1` | 8 | 302 bytes | 0 | 8: [placeWidgetInColumn](../progress/src/placeWidgetInColumn.c "[[placeWidgetInColumn]]"), [layoutWidgetParts](../progress/src/layoutWidgetParts.c "[[layoutWidgetParts]]"), [positionWidgetBelow](../progress/src/positionWidgetBelow.c "[[positionWidgetBelow]]"), [markPopupObjectsDirty](../progress/src/markPopupObjectsDirty.c "[[markPopupObjectsDirty]]"), [clearTreeNodeFlags](../progress/src/clearTreeNodeFlags.c "[[clearTreeNodeFlags]]"), … |
| `S_D_8003DD20` | 7 | 40 bytes | 0 | 8: [rebuildSubObject](../progress/src/rebuildSubObject.c "[[rebuildSubObject]]"), [createChildByKind](../progress/src/createChildByKind.c "[[createChildByKind]]"), [rebuildAltSubObject](../progress/src/rebuildAltSubObject.c "[[rebuildAltSubObject]]"), [resetSubObject](../progress/src/resetSubObject.c "[[resetSubObject]]"), [createOwnedNode](../progress/src/createOwnedNode.c "[[createOwnedNode]]"), … |
| `S_tryRemovePlacement_arg0` | 6 | 24 bytes | 0 | 8: [getPieceIfClear](../progress/src/getPieceIfClear.c "[[getPieceIfClear]]"), [tryRemovePlacement](../progress/src/tryRemovePlacement.c "[[tryRemovePlacement]]"), [freeBufferSlots](../progress/src/freeBufferSlots.c "[[freeBufferSlots]]"), [allocBufferSlots](../progress/src/allocBufferSlots.c "[[allocBufferSlots]]"), [placeAllPieces](../progress/src/placeAllPieces.c "[[placeAllPieces]]"), … |
| `S_setCommandEntry_arg1` | 4 | 16 bytes | 0 | 8: [initCommandEntry](../progress/src/initCommandEntry.c "[[initCommandEntry]]"), [allocFromHeap](../progress/src/allocFromHeap.c "[[allocFromHeap]]"), [heapFreeBlock](../progress/src/heapFreeBlock.c "[[heapFreeBlock]]"), [getMaxNodeValue](../progress/src/getMaxNodeValue.c "[[getMaxNodeValue]]"), [heapInit](../progress/src/heapInit.c "[[heapInit]]"), … |
| `S_setupEntryObject_arg1` | 4 | 64 bytes | 0 | 8: [setupEntryObject](../progress/src/setupEntryObject.c "[[setupEntryObject]]"), [setupSceneModel](../progress/src/setupSceneModel.c "[[setupSceneModel]]"), [resetObjectBounds](../progress/src/resetObjectBounds.c "[[resetObjectBounds]]"), [emitLoadCommands](../progress/src/emitLoadCommands.c "[[emitLoadCommands]]"), [queueObjectDraw](../progress/src/queueObjectDraw.c "[[queueObjectDraw]]"), … |
| `S_setArchiveListAndCount_arg0` | 2 | 52 bytes | 0 | 8: [findFile\_\_9GolStreamPCc](../progress/src/findFile__9GolStreamPCc.c "[[findFile__9GolStreamPCc]]"), [findFileInArchives](../progress/src/findFileInArchives.c "[[findFileInArchives]]"), [golStreamClose](../progress/src/golStreamClose.c "[[golStreamClose]]"), [readAt\_\_9GolStreamUlPvUlPl](../progress/src/readAt__9GolStreamUlPvUlPl.c "[[readAt__9GolStreamUlPvUlPl]]"), [read\_\_9GolStreamPUcl](../progress/src/read__9GolStreamPUcl.c "[[read__9GolStreamPUcl]]"), … |
| `S_initTrackStateObject_arg0` | 55 | 280 bytes | 0 | 7: [initTrackStateObject](../progress/src/initTrackStateObject.c "[[initTrackStateObject]]"), [clearTrackStateBlock](../progress/src/clearTrackStateBlock.c "[[clearTrackStateBlock]]"), [destroyTrackObject](../progress/src/destroyTrackObject.c "[[destroyTrackObject]]"), [destroyTrackState](../progress/src/destroyTrackState.c "[[destroyTrackState]]"), [initRegionObjectFields](../progress/src/initRegionObjectFields.c "[[initRegionObjectFields]]"), … |
| `S_computePerspectiveFrustum_arg0` | 45 | 646 bytes | 0 | 7: [computePerspectiveFrustum](../progress/src/computePerspectiveFrustum.c "[[computePerspectiveFrustum]]"), [computeExtentFrustum](../progress/src/computeExtentFrustum.c "[[computeExtentFrustum]]"), [setViewportCamera](../progress/src/setViewportCamera.c "[[setViewportCamera]]"), [updateViewportScale](../progress/src/updateViewportScale.c "[[updateViewportScale]]"), [updateCameraViewport](../progress/src/updateCameraViewport.c "[[updateCameraViewport]]"), … |
| `S_setupVoiceViews_arg0` | 30 | 228 bytes | 0 | 7: [queueVoiceSetup](../progress/src/queueVoiceSetup.c "[[queueVoiceSetup]]"), [queueCarCameraView](../progress/src/queueCarCameraView.c "[[queueCarCameraView]]"), [setupVoiceViews](../progress/src/setupVoiceViews.c "[[setupVoiceViews]]"), [sendSeekerEvents](../progress/src/sendSeekerEvents.c "[[sendSeekerEvents]]"), [updateMirrorViews](../progress/src/updateMirrorViews.c "[[updateMirrorViews]]"), … |
| `S_initGlobalSubsystem_arg0` | 28 | 9,972 bytes | 0 | 7: [initRenderBuffers](../progress/src/initRenderBuffers.c "[[initRenderBuffers]]"), [updateSlotSelection](../progress/src/updateSlotSelection.c "[[updateSlotSelection]]"), [beginEntryLoad](../progress/src/beginEntryLoad.c "[[beginEntryLoad]]"), [updateSessionFrame](../progress/src/updateSessionFrame.c "[[updateSessionFrame]]"), [releaseActiveHandles](../progress/src/releaseActiveHandles.c "[[releaseActiveHandles]]"), … |
| `S_setBatchSource_arg2` | 20 | 108 bytes | 0 | 7: [setBatchSource](../progress/src/setBatchSource.c "[[setBatchSource]]"), [initBatch](../progress/src/initBatch.c "[[initBatch]]"), [releaseBatchItems](../progress/src/releaseBatchItems.c "[[releaseBatchItems]]"), [setupBatchFromRecord](../progress/src/setupBatchFromRecord.c "[[setupBatchFromRecord]]"), [destroyBatchBoundHandle](../progress/src/destroyBatchBoundHandle.c "[[destroyBatchBoundHandle]]"), … |
| `S_initObjectWithVtable_arg0` | 17 | 80 bytes | 0 | 7: [initObjectWithVtable](../progress/src/initObjectWithVtable.c "[[initObjectWithVtable]]"), [destroyResettableObject](../progress/src/destroyResettableObject.c "[[destroyResettableObject]]"), [clearObjectBaseFields](../progress/src/clearObjectBaseFields.c "[[clearObjectBaseFields]]"), [resetObjectBase](../progress/src/resetObjectBase.c "[[resetObjectBase]]"), [initNamedObjectFields](../progress/src/initNamedObjectFields.c "[[initNamedObjectFields]]"), … |
| `S_initNamedTableEntry_arg0` | 17 | 80 bytes | 0 | 7: [initNamedTableEntry](../progress/src/initNamedTableEntry.c "[[initNamedTableEntry]]"), [resetEntryDefaultFields](../progress/src/resetEntryDefaultFields.c "[[resetEntryDefaultFields]]"), [parseEntryTokens](../progress/src/parseEntryTokens.c "[[parseEntryTokens]]"), [parseEntryProperty](../progress/src/parseEntryProperty.c "[[parseEntryProperty]]"), [initGroupRecordEntry](../progress/src/initGroupRecordEntry.c "[[initGroupRecordEntry]]"), … |
| `S_computeScaledVector_arg0` | 16 | 80 bytes | 0 | 7: [computeScaledVector](../progress/src/computeScaledVector.c "[[computeScaledVector]]"), [computeAxisVectors](../progress/src/computeAxisVectors.c "[[computeAxisVectors]]"), [refreshNodeVectors](../progress/src/refreshNodeVectors.c "[[refreshNodeVectors]]"), [spawnNodeEffect](../progress/src/spawnNodeEffect.c "[[spawnNodeEffect]]"), [updateObjectBasis](../progress/src/updateObjectBasis.c "[[updateObjectBasis]]"), … |
| `S_handleMenuItemEvent_arg0` | 12 | 1,762 bytes | 0 | 7: [routeMenuEvent](../progress/src/routeMenuEvent.c "[[routeMenuEvent]]"), [handleMenuPointer](../progress/src/handleMenuPointer.c "[[handleMenuPointer]]"), [handleMenuItemEvent](../progress/src/handleMenuItemEvent.c "[[handleMenuItemEvent]]"), [dismissMenuItem](../progress/src/dismissMenuItem.c "[[dismissMenuItem]]"), [openMenuItemChildren](../progress/src/openMenuItemChildren.c "[[openMenuItemChildren]]"), … |
| `S_destroyChildEntry_arg0` | 11 | 92 bytes | 0 | 7: [destroyChildEntry](../progress/src/destroyChildEntry.c "[[destroyChildEntry]]"), [initBoxObject](../progress/src/initBoxObject.c "[[initBoxObject]]"), [releaseEntryChild](../progress/src/releaseEntryChild.c "[[releaseEntryChild]]"), [resetBoxState](../progress/src/resetBoxState.c "[[resetBoxState]]"), [setupBoxTrigger](../progress/src/setupBoxTrigger.c "[[setupBoxTrigger]]"), … |
| `S_refreshScreenPage_arg1` | 11 | 17,952 bytes | 0 | 7: [refreshScreenPage](../progress/src/refreshScreenPage.c "[[refreshScreenPage]]"), [isSubpanelReady](../progress/src/isSubpanelReady.c "[[isSubpanelReady]]"), [initPanelScreen](../progress/src/initPanelScreen.c "[[initPanelScreen]]"), [initListPage](../progress/src/initListPage.c "[[initListPage]]"), [openListMenu](../progress/src/openListMenu.c "[[openListMenu]]"), … |
| `S_initActorSubobjects_arg0` | 11 | 2,548 bytes | 0 | 7: [initActorSubobjects](../progress/src/initActorSubobjects.c "[[initActorSubobjects]]"), [detachActorLinksAndReset](../progress/src/detachActorLinksAndReset.c "[[detachActorLinksAndReset]]"), [initNodeObject](../progress/src/initNodeObject.c "[[initNodeObject]]"), [resetObjectLinks](../progress/src/resetObjectLinks.c "[[resetObjectLinks]]"), [initLinkedActorBase](../progress/src/initLinkedActorBase.c "[[initLinkedActorBase]]"), … |
| `S___scTaskComplete_arg1` | 9 | 88 bytes | 0 | 7: [\_\_scHandleRSP](../progress/src/__scHandleRSP.c "[[__scHandleRSP]]"), [\_\_scHandleRDP](../progress/src/__scHandleRDP.c "[[__scHandleRDP]]"), [\_\_scTaskComplete](../progress/src/__scTaskComplete.c "[[__scTaskComplete]]"), [scAppendList](../progress/src/scAppendList.c "[[scAppendList]]"), `__scExec`, … |
| `S_clearTableEntryRecord_arg0` | 9 | 21 bytes | 0 | 7: [clearEntryRecord](../progress/src/clearEntryRecord.c "[[clearEntryRecord]]"), [updateEntryTimer](../progress/src/updateEntryTimer.c "[[updateEntryTimer]]"), [freeEntryIfFlagged](../progress/src/freeEntryIfFlagged.c "[[freeEntryIfFlagged]]"), [updateEntryTimers](../progress/src/updateEntryTimers.c "[[updateEntryTimers]]"), [freeFlaggedEntries](../progress/src/freeFlaggedEntries.c "[[freeFlaggedEntries]]"), … |
| `S_destroyAttachedObject_arg0` | 9 | 572 bytes | 0 | 7: [destroyAttachedObject](../progress/src/destroyAttachedObject.c "[[destroyAttachedObject]]"), [detachChildObject](../progress/src/detachChildObject.c "[[detachChildObject]]"), [destroyLinkedObject](../progress/src/destroyLinkedObject.c "[[destroyLinkedObject]]"), [detachLinkNode](../progress/src/detachLinkNode.c "[[detachLinkNode]]"), [destroyChildLinkObject](../progress/src/destroyChildLinkObject.c "[[destroyChildLinkObject]]"), … |
| `S_setActiveSceneGroup_arg1` | 8 | 84 bytes | 0 | 7: [setActiveSceneGroup](../progress/src/setActiveSceneGroup.c "[[setActiveSceneGroup]]"), [clearActiveSceneGroup](../progress/src/clearActiveSceneGroup.c "[[clearActiveSceneGroup]]"), [initRaceSlots](../progress/src/initRaceSlots.c "[[initRaceSlots]]"), [rebuildEntryList](../progress/src/rebuildEntryList.c "[[rebuildEntryList]]"), [refreshEntryLabels](../progress/src/refreshEntryLabels.c "[[refreshEntryLabels]]"), … |
| `S_appendMenuEntry_arg1` | 7 | 88 bytes | 0 | 7: [updateSegmentPlayback](../progress/src/updateSegmentPlayback.c "[[updateSegmentPlayback]]"), [linkItemIntoList](../progress/src/linkItemIntoList.c "[[linkItemIntoList]]"), [insertListItemAt](../progress/src/insertListItemAt.c "[[insertListItemAt]]"), [unlinkSlotNode](../progress/src/unlinkSlotNode.c "[[unlinkSlotNode]]"), [listInsertAfter](../progress/src/listInsertAfter.c "[[listInsertAfter]]"), … |
| `S_initSoundVoice_arg0` | 6 | 28 bytes | 0 | 7: [initSoundVoice](../progress/src/initSoundVoice.c "[[initSoundVoice]]"), [queueVoiceVolume](../progress/src/queueVoiceVolume.c "[[queueVoiceVolume]]"), [setVoicePan](../progress/src/setVoicePan.c "[[setVoicePan]]"), [setVoicePitch](../progress/src/setVoicePitch.c "[[setVoicePitch]]"), [setVoiceVolume](../progress/src/setVoiceVolume.c "[[setVoiceVolume]]"), … |
| `S_getRedChannelShift_arg0` | 5 | 22 bytes | 0 | 7: [getRedChannelShift](../progress/src/getRedChannelShift.c "[[getRedChannelShift]]"), [getGreenChannelShift](../progress/src/getGreenChannelShift.c "[[getGreenChannelShift]]"), [getBlueChannelShift](../progress/src/getBlueChannelShift.c "[[getBlueChannelShift]]"), [getAlphaShift](../progress/src/getAlphaShift.c "[[getAlphaShift]]"), [unpackPixelToBytes](../progress/src/unpackPixelToBytes.c "[[unpackPixelToBytes]]"), … |
| `S_getPartNameValue_arg0` | 4 | 52 bytes | 0 | 7: [getPartNameValue](../progress/src/getPartNameValue.c "[[getPartNameValue]]"), [getNameEntryValue](../progress/src/getNameEntryValue.c "[[getNameEntryValue]]"), [getSlotNamedValue](../progress/src/getSlotNamedValue.c "[[getSlotNamedValue]]"), [lookupSlotPartEntry](../progress/src/lookupSlotPartEntry.c "[[lookupSlotPartEntry]]"), [findSlotEntry](../progress/src/findSlotEntry.c "[[findSlotEntry]]"), … |
| `S_sineTable` | 3 | 3,532 bytes | 0 | 7: [updateTremoloVoice](../progress/src/updateTremoloVoice.c "[[updateTremoloVoice]]"), [updateRacerObject](../progress/src/updateRacerObject.c "[[updateRacerObject]]"), [updateOrbitMotion](../progress/src/updateOrbitMotion.c "[[updateOrbitMotion]]"), [drawVehicleEffects](../progress/src/drawVehicleEffects.c "[[drawVehicleEffects]]"), [easeAngleToTarget](../progress/src/easeAngleToTarget.c "[[easeAngleToTarget]]"), … |
| `S_loadMaterialTable_arg2` | 2 | 60 bytes | 0 | 7: [loadMaterialFile](../progress/src/loadMaterialFile.c "[[loadMaterialFile]]"), [loadMaterialTable](../progress/src/loadMaterialTable.c "[[loadMaterialTable]]"), [loadModelFile](../progress/src/loadModelFile.c "[[loadModelFile]]"), [parseParrotObject](../progress/src/parseParrotObject.c "[[parseParrotObject]]"), [loadSubObject](../progress/src/loadSubObject.c "[[loadSubObject]]"), … |
| `S_initEntryObject_arg0` | 26 | 84 bytes | 0 | 6: [initEntryObject](../progress/src/initEntryObject.c "[[initEntryObject]]"), [destroyEntryBaseObject](../progress/src/destroyEntryBaseObject.c "[[destroyEntryBaseObject]]"), [resetEntryObjectFields](../progress/src/resetEntryObjectFields.c "[[resetEntryObjectFields]]"), [initDerivedEntryObject](../progress/src/initDerivedEntryObject.c "[[initDerivedEntryObject]]"), [destroyEntityInstance](../progress/src/destroyEntityInstance.c "[[destroyEntityInstance]]"), … |
| `S_updateTrackPoint_arg0` | 25 | 352 bytes | 0 | 6: [updateTrackPoint](../progress/src/updateTrackPoint.c "[[updateTrackPoint]]"), [stepTrackFollower](../progress/src/stepTrackFollower.c "[[stepTrackFollower]]"), [finishTileBatch](../progress/src/finishTileBatch.c "[[finishTileBatch]]"), [appendStripTriangles](../progress/src/appendStripTriangles.c "[[appendStripTriangles]]"), [flushTileLoads](../progress/src/flushTileLoads.c "[[flushTileLoads]]"), … |
| `S_initEntryBase_arg0` | 25 | 112 bytes | 0 | 6: [initEntryBase](../progress/src/initEntryBase.c "[[initEntryBase]]"), [resetRuntimeFields](../progress/src/resetRuntimeFields.c "[[resetRuntimeFields]]"), [initEntryWithVtable](../progress/src/initEntryWithVtable.c "[[initEntryWithVtable]]"), [resetEntryRuntimeFields](../progress/src/resetEntryRuntimeFields.c "[[resetEntryRuntimeFields]]"), [initNamedEntry](../progress/src/initNamedEntry.c "[[initNamedEntry]]"), … |
| `S_initPendingObject_arg0` | 19 | 88 bytes | 0 | 6: [resetPendingState](../progress/src/resetPendingState.c "[[resetPendingState]]"), [flushPendingValues](../progress/src/flushPendingValues.c "[[flushPendingValues]]"), [initBasicObjectWithCounters](../progress/src/initBasicObjectWithCounters.c "[[initBasicObjectWithCounters]]"), [destroyObjectEntry](../progress/src/destroyObjectEntry.c "[[destroyObjectEntry]]"), [clearObjectCounters](../progress/src/clearObjectCounters.c "[[clearObjectCounters]]"), … |
| `S_initPendingValueObject_arg0` | 19 | 228 bytes | 0 | 6: [initSceneObjectPools](../progress/src/initSceneObjectPools.c "[[initSceneObjectPools]]"), [initPendingValueObject](../progress/src/initPendingValueObject.c "[[initPendingValueObject]]"), [destroyPendingValue](../progress/src/destroyPendingValue.c "[[destroyPendingValue]]"), [clearPendingFields](../progress/src/clearPendingFields.c "[[clearPendingFields]]"), [queuePendingValue](../progress/src/queuePendingValue.c "[[queuePendingValue]]"), … |
| `S_initObjectLists_arg0` | 16 | 240 bytes | 0 | 6: [initObjectLists](../progress/src/initObjectLists.c "[[initObjectLists]]"), [initSlotBuffers](../progress/src/initSlotBuffers.c "[[initSlotBuffers]]"), [setupNamedEntry](../progress/src/setupNamedEntry.c "[[setupNamedEntry]]"), [loadSceneParts](../progress/src/loadSceneParts.c "[[loadSceneParts]]"), [loadRaceScene](../progress/src/loadRaceScene.c "[[loadRaceScene]]"), … |
| `S_isPointInTriangle_arg1` | 15 | 60 bytes | 0 | 6: [isPointInTriangle](../progress/src/isPointInTriangle.c "[[isPointInTriangle]]"), [findSegmentTriangleHit](../progress/src/findSegmentTriangleHit.c "[[findSegmentTriangleHit]]"), [raycastMeshGroup](../progress/src/raycastMeshGroup.c "[[raycastMeshGroup]]"), [sweepSphereHit](../progress/src/sweepSphereHit.c "[[sweepSphereHit]]"), [findProbeTriangleHit](../progress/src/findProbeTriangleHit.c "[[findProbeTriangleHit]]"), … |
| `S_vfunc1__11GolFontBasePvT1_arg0` | 14 | 64 bytes | 0 | 6: [vfunc1\_\_11GolFontBasePvT1](../progress/src/vfunc1__11GolFontBasePvT1.c "[[vfunc1__11GolFontBasePvT1]]"), [layoutFontGlyphs](../progress/src/layoutFontGlyphs.c "[[layoutFontGlyphs]]"), [unpackGlyphPixels](../progress/src/unpackGlyphPixels.c "[[unpackGlyphPixels]]"), [pixelRowMatches](../progress/src/pixelRowMatches.c "[[pixelRowMatches]]"), [layoutGlyphAtlas](../progress/src/layoutGlyphAtlas.c "[[layoutGlyphAtlas]]"), … |
| `S_setEntryPlacement_arg0` | 14 | 56 bytes | 0 | 6: [stampPieceOnBoard](../progress/src/stampPieceOnBoard.c "[[stampPieceOnBoard]]"), [getPieceIfClear](../progress/src/getPieceIfClear.c "[[getPieceIfClear]]"), [setEntryPlacement](../progress/src/setEntryPlacement.c "[[setEntryPlacement]]"), [addPlacementEntry](../progress/src/addPlacementEntry.c "[[addPlacementEntry]]"), [tryRemovePlacement](../progress/src/tryRemovePlacement.c "[[tryRemovePlacement]]"), … |
| `S_updateRacerFrame_arg0` | 14 | 945 bytes | 0 | 6: [updateRacerFrame](../progress/src/updateRacerFrame.c "[[updateRacerFrame]]"), [resetTrackState](../progress/src/resetTrackState.c "[[resetTrackState]]"), [setupViewSlots](../progress/src/setupViewSlots.c "[[setupViewSlots]]"), [commitPendingBuffer](../progress/src/commitPendingBuffer.c "[[commitPendingBuffer]]"), [loadTrackPiece](../progress/src/loadTrackPiece.c "[[loadTrackPiece]]"), … |
| `S_setInverseRateField2_arg0` | 14 | 308 bytes | 0 | 6: [setInverseRateField2](../progress/src/setInverseRateField2.c "[[setInverseRateField2]]"), [setInverseRateField](../progress/src/setInverseRateField.c "[[setInverseRateField]]"), [setTurnVector](../progress/src/setTurnVector.c "[[setTurnVector]]"), [setSteerSin](../progress/src/setSteerSin.c "[[setSteerSin]]"), [setHandlingMode](../progress/src/setHandlingMode.c "[[setHandlingMode]]"), … |
| `S_setupMenuSlot_arg1` | 14 | 132 bytes | 0 | 6: [setupMenuSlot](../progress/src/setupMenuSlot.c "[[setupMenuSlot]]"), [bindEntryToSlot](../progress/src/bindEntryToSlot.c "[[bindEntryToSlot]]"), [bindEntryRecord](../progress/src/bindEntryRecord.c "[[bindEntryRecord]]"), [updateCameraFrame](../progress/src/updateCameraFrame.c "[[updateCameraFrame]]"), [updateCameraRig](../progress/src/updateCameraRig.c "[[updateCameraRig]]"), … |
| `S_bmpDecodeToSurface_arg0` | 13 | 3,800 bytes | 0 | 6: [bmpDecodeToSurface](../progress/src/bmpDecodeToSurface.c "[[bmpDecodeToSurface]]"), [convertImgToSurface](../progress/src/convertImgToSurface.c "[[convertImgToSurface]]"), [imgReplicateRowX](../progress/src/imgReplicateRowX.c "[[imgReplicateRowX]]"), [tgaDecodeToSurface](../progress/src/tgaDecodeToSurface.c "[[tgaDecodeToSurface]]"), [decodeTgaRle](../progress/src/decodeTgaRle.c "[[decodeTgaRle]]"), … |
| `S_bindPanelLayoutItems_arg1` | 13 | 184 bytes | 0 | 6: [bindPanelLayoutItems](../progress/src/bindPanelLayoutItems.c "[[bindPanelLayoutItems]]"), [setClonedLinkValue](../progress/src/setClonedLinkValue.c "[[setClonedLinkValue]]"), [linkClonedTemplate](../progress/src/linkClonedTemplate.c "[[linkClonedTemplate]]"), [initEntryFromTemplate](../progress/src/initEntryFromTemplate.c "[[initEntryFromTemplate]]"), [runClonedTemplate](../progress/src/runClonedTemplate.c "[[runClonedTemplate]]"), … |
| `S_initStreamBase_arg0` | 12 | 48 bytes | 0 | 6: [initStreamBase](../progress/src/initStreamBase.c "[[initStreamBase]]"), [destroyStreamBase](../progress/src/destroyStreamBase.c "[[destroyStreamBase]]"), [clearStreamState](../progress/src/clearStreamState.c "[[clearStreamState]]"), [releaseStreamBuffer](../progress/src/releaseStreamBuffer.c "[[releaseStreamBuffer]]"), [initStreamObject](../progress/src/initStreamObject.c "[[initStreamObject]]"), … |
| `S_D_80082860` | 12 | 1,500 bytes | 0 | 6: [vfunc1\_\_11GolFontBasePvT1](../progress/src/vfunc1__11GolFontBasePvT1.c "[[vfunc1__11GolFontBasePvT1]]"), [drawTileGrid](../progress/src/drawTileGrid.c "[[drawTileGrid]]"), [destroyGolImgFile](../progress/src/destroyGolImgFile.c "[[destroyGolImgFile]]"), [closeGolImgFile](../progress/src/closeGolImgFile.c "[[closeGolImgFile]]"), [initExtendedImgFile](../progress/src/initExtendedImgFile.c "[[initExtendedImgFile]]"), … |
| `S_appendReverbDelayCommands_arg1` | 11 | 40 bytes | 0 | 6: [setupReverbFx](../progress/src/setupReverbFx.c "[[setupReverbFx]]"), [buildReverbCommands](../progress/src/buildReverbCommands.c "[[buildReverbCommands]]"), [appendReverbDelayCommands](../progress/src/appendReverbDelayCommands.c "[[appendReverbDelayCommands]]"), [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), … |
| `S_audioVoiceCommand_arg2` | 11 | 28 bytes | 0 | 6: [synInit](../progress/src/synInit.c "[[synInit]]"), [audioFillBuffer](../progress/src/audioFillBuffer.c "[[audioFillBuffer]]"), [audioVoiceCommand](../progress/src/audioVoiceCommand.c "[[audioVoiceCommand]]"), [initAudioSynth](../progress/src/initAudioSynth.c "[[initAudioSynth]]"), [allocAudioCommand](../progress/src/allocAudioCommand.c "[[allocAudioCommand]]"), … |
| `S_initAltRequestObject_arg0` | 11 | 52 bytes | 0 | 6: [initSceneObjectPools](../progress/src/initSceneObjectPools.c "[[initSceneObjectPools]]"), [initAltRequestObject](../progress/src/initAltRequestObject.c "[[initAltRequestObject]]"), [destroyAltRequest](../progress/src/destroyAltRequest.c "[[destroyAltRequest]]"), [setAltPendingRequest](../progress/src/setAltPendingRequest.c "[[setAltPendingRequest]]"), [flushAltPendingRequest](../progress/src/flushAltPendingRequest.c "[[flushAltPendingRequest]]"), … |
| `S_keyframeCurveType_arg0` | 10 | 12 bytes | 0 | 6: [keyframeCurveType](../progress/src/keyframeCurveType.c "[[keyframeCurveType]]"), [keyframeDuration](../progress/src/keyframeDuration.c "[[keyframeDuration]]"), [decodeKeyframePosition](../progress/src/decodeKeyframePosition.c "[[decodeKeyframePosition]]"), [keyframeRotation](../progress/src/keyframeRotation.c "[[keyframeRotation]]"), [readKeyframeEighths](../progress/src/readKeyframeEighths.c "[[readKeyframeEighths]]"), … |
| `S_bindRecordValue_arg1` | 9 | 76 bytes | 0 | 6: [bindRecordValue](../progress/src/bindRecordValue.c "[[bindRecordValue]]"), [startTableEntry](../progress/src/startTableEntry.c "[[startTableEntry]]"), [loadNamedResources](../progress/src/loadNamedResources.c "[[loadNamedResources]]"), [initTweenCamera](../progress/src/initTweenCamera.c "[[initTweenCamera]]"), [resetTweenState](../progress/src/resetTweenState.c "[[resetTweenState]]"), … |
| `S_osPfsAllocateFile_arg0` | 8 | 102 bytes | 0 | 6: `osPfsAllocateFile`, `__osPfsDeclearPage`, `osPfsDeleteFile`, `__osPfsReleasePages`, `osPfsFindFile`, … |
| `S_appendReverbDelayCommands_arg0` | 6 | 37 bytes | 0 | 6: [setupReverbFx](../progress/src/setupReverbFx.c "[[setupReverbFx]]"), [buildReverbCommands](../progress/src/buildReverbCommands.c "[[buildReverbCommands]]"), [appendReverbDelayCommands](../progress/src/appendReverbDelayCommands.c "[[appendReverbDelayCommands]]"), [appendRingVertexLoad](../progress/src/appendRingVertexLoad.c "[[appendRingVertexLoad]]"), [queueRingDma](../progress/src/queueRingDma.c "[[queueRingDma]]"), … |
| `S_forwardDestroyBlockOwner_arg0` | 6 | 24 bytes | 0 | 6: [destroyOwnedObject](../progress/src/destroyOwnedObject.c "[[destroyOwnedObject]]"), [freeOwnedBlock](../progress/src/freeOwnedBlock.c "[[freeOwnedBlock]]"), [destroyBlockOwner](../progress/src/destroyBlockOwner.c "[[destroyBlockOwner]]"), [releaseOwnedBlock](../progress/src/releaseOwnedBlock.c "[[releaseOwnedBlock]]"), [destroyOwnedBufferObject](../progress/src/destroyOwnedBufferObject.c "[[destroyOwnedBufferObject]]"), … |
| `S_sendEventIfActive_arg0` | 6 | 45 bytes | 0 | 6: [sendEventIfActive](../progress/src/sendEventIfActive.c "[[sendEventIfActive]]"), [stepEntry](../progress/src/stepEntry.c "[[stepEntry]]"), [dispatchTableEvent](../progress/src/dispatchTableEvent.c "[[dispatchTableEvent]]"), [broadcastIdEvent](../progress/src/broadcastIdEvent.c "[[broadcastIdEvent]]"), [markEntriesById](../progress/src/markEntriesById.c "[[markEntriesById]]"), … |
| `S_findNameInEntries_arg0` | 6 | 32 bytes | 0 | 6: [findNameInEntries](../progress/src/findNameInEntries.c "[[findNameInEntries]]"), [findNameInTables](../progress/src/findNameInTables.c "[[findNameInTables]]"), [findNameInOwners](../progress/src/findNameInOwners.c "[[findNameInOwners]]"), [findNameInChildSlot](../progress/src/findNameInChildSlot.c "[[findNameInChildSlot]]"), [updateTriggerZone](../progress/src/updateTriggerZone.c "[[updateTriggerZone]]"), … |
| `S_stampPieceOnBoard_arg0` | 5 | 20 bytes | 0 | 6: [stampPieceOnBoard](../progress/src/stampPieceOnBoard.c "[[stampPieceOnBoard]]"), [freeAuxBuffer](../progress/src/freeAuxBuffer.c "[[freeAuxBuffer]]"), [allocGrid](../progress/src/allocGrid.c "[[allocGrid]]"), [resetGridCells](../progress/src/resetGridCells.c "[[resetGridCells]]"), [countFittingCells](../progress/src/countFittingCells.c "[[countFittingCells]]"), … |
| `S_sendEntryEvent_arg0` | 4 | 32 bytes | 0 | 6: [sendEntryEvent](../progress/src/sendEntryEvent.c "[[sendEntryEvent]]"), [sendEntryStateEvent](../progress/src/sendEntryStateEvent.c "[[sendEntryStateEvent]]"), [sceneNotifyEntryLists](../progress/src/sceneNotifyEntryLists.c "[[sceneNotifyEntryLists]]"), [dispatchEntryEvent](../progress/src/dispatchEntryEvent.c "[[dispatchEntryEvent]]"), [notifyEntriesById](../progress/src/notifyEntriesById.c "[[notifyEntriesById]]"), … |
| `S_initPanelObject_ret` | 3 | 240 bytes | 0 | 6: [loadEntryGcFile](../progress/src/loadEntryGcFile.c "[[loadEntryGcFile]]"), [promoteMatchingEntries](../progress/src/promoteMatchingEntries.c "[[promoteMatchingEntries]]"), [updateEntryMaxima](../progress/src/updateEntryMaxima.c "[[updateEntryMaxima]]"), [updateEntryMaximaFromFields](../progress/src/updateEntryMaximaFromFields.c "[[updateEntryMaximaFromFields]]"), [updateChildMaxima](../progress/src/updateChildMaxima.c "[[updateChildMaxima]]"), … |
| `S_initRaceObjectAll_arg0` | 2 | 13,532 bytes | 0 | 6: [initRaceObjectAll](../progress/src/initRaceObjectAll.c "[[initRaceObjectAll]]"), [beginEntryLoad](../progress/src/beginEntryLoad.c "[[beginEntryLoad]]"), [updateSessionFrame](../progress/src/updateSessionFrame.c "[[updateSessionFrame]]"), [resetRaceSession](../progress/src/resetRaceSession.c "[[resetRaceSession]]"), [releaseActiveHandles](../progress/src/releaseActiveHandles.c "[[releaseActiveHandles]]"), … |
| `S_syncCameraToTarget_arg0` | 79 | 336 bytes | 0 | 5: [syncCameraToTarget](../progress/src/syncCameraToTarget.c "[[syncCameraToTarget]]"), [updateMirrorView](../progress/src/updateMirrorView.c "[[updateMirrorView]]"), [updatePartSway](../progress/src/updatePartSway.c "[[updatePartSway]]"), [updateSmoothedPose](../progress/src/updateSmoothedPose.c "[[updateSmoothedPose]]"), [updateCameraSteering](../progress/src/updateCameraSteering.c "[[updateCameraSteering]]") |
| `S_initRacerBaseObject_arg0` | 32 | 1,868 bytes | 0 | 5: [initRacerBaseObject](../progress/src/initRacerBaseObject.c "[[initRacerBaseObject]]"), [initObjectWithSubobjects](../progress/src/initObjectWithSubobjects.c "[[initObjectWithSubobjects]]"), [clearObjectRuntimeState](../progress/src/clearObjectRuntimeState.c "[[clearObjectRuntimeState]]"), [initObjectBaseClass](../progress/src/initObjectBaseClass.c "[[initObjectBaseClass]]"), [resetObjectRuntimeState](../progress/src/resetObjectRuntimeState.c "[[resetObjectRuntimeState]]") |
| `S_updateSpawnState_arg0` | 30 | 424 bytes | 0 | 5: [updateSpawnState](../progress/src/updateSpawnState.c "[[updateSpawnState]]"), [updateSeekerTracking](../progress/src/updateSeekerTracking.c "[[updateSeekerTracking]]"), [initSeekerLaunch](../progress/src/initSeekerLaunch.c "[[initSeekerLaunch]]"), [placeObjectOnTrack](../progress/src/placeObjectOnTrack.c "[[placeObjectOnTrack]]"), [updateCarEffectState](../progress/src/updateCarEffectState.c "[[updateCarEffectState]]") |
| `S_stepEmitter_arg0` | 28 | 292 bytes | 0 | 5: [stepEmitter](../progress/src/stepEmitter.c "[[stepEmitter]]"), [storePosAndAdvancePath](../progress/src/storePosAndAdvancePath.c "[[storePosAndAdvancePath]]"), [advancePathSamples](../progress/src/advancePathSamples.c "[[advancePathSamples]]"), [buildTrailStrip](../progress/src/buildTrailStrip.c "[[buildTrailStrip]]"), [notifyActiveEntriesAlt](../progress/src/notifyActiveEntriesAlt.c "[[notifyActiveEntriesAlt]]") |
| `S_initTransformDefaults_arg0` | 27 | 2,104 bytes | 0 | 5: [initTransformDefaults](../progress/src/initTransformDefaults.c "[[initTransformDefaults]]"), [spawnPoolObject](../progress/src/spawnPoolObject.c "[[spawnPoolObject]]"), [spawnListObject](../progress/src/spawnListObject.c "[[spawnListObject]]"), [initTransformWithSubobject](../progress/src/initTransformWithSubobject.c "[[initTransformWithSubobject]]"), [initListObject](../progress/src/initListObject.c "[[initListObject]]") |
| `S_initEntityNode_arg0` | 27 | 664 bytes | 0 | 5: [initEntityNode](../progress/src/initEntityNode.c "[[initEntityNode]]"), [initObjectWithChildRange](../progress/src/initObjectWithChildRange.c "[[initObjectWithChildRange]]"), [initActorRangeBase](../progress/src/initActorRangeBase.c "[[initActorRangeBase]]"), [initSceneRecord](../progress/src/initSceneRecord.c "[[initSceneRecord]]"), [initObjectCore](../progress/src/initObjectCore.c "[[initObjectCore]]") |
| `S_applyTargetBindings_arg2` | 26 | 140 bytes | 0 | 5: [readRecordArray](../progress/src/readRecordArray.c "[[readRecordArray]]"), [parseEntryTable](../progress/src/parseEntryTable.c "[[parseEntryTable]]"), [readEntryDefs](../progress/src/readEntryDefs.c "[[readEntryDefs]]"), [applyTargetBindings](../progress/src/applyTargetBindings.c "[[applyTargetBindings]]"), [linkTrackObjects](../progress/src/linkTrackObjects.c "[[linkTrackObjects]]") |
| `S_updateFlyingEffect_arg0` | 26 | 576 bytes | 0 | 5: [updateFlyingEffect](../progress/src/updateFlyingEffect.c "[[updateFlyingEffect]]"), [updateEffectMotion](../progress/src/updateEffectMotion.c "[[updateEffectMotion]]"), [emitArcTrail](../progress/src/emitArcTrail.c "[[emitArcTrail]]"), [updateTrailToTarget](../progress/src/updateTrailToTarget.c "[[updateTrailToTarget]]"), [stepEffectTrail](../progress/src/stepEffectTrail.c "[[stepEffectTrail]]") |
| `S_partKeyChanged_arg0` | 25 | 19,800 bytes | 0 | 5: [partKeyChanged](../progress/src/partKeyChanged.c "[[partKeyChanged]]"), [assignRandomPartName](../progress/src/assignRandomPartName.c "[[assignRandomPartName]]"), [syncObjectRecord](../progress/src/syncObjectRecord.c "[[syncObjectRecord]]"), [releaseCurrentSlot](../progress/src/releaseCurrentSlot.c "[[releaseCurrentSlot]]"), [handlePartSlotEvent](../progress/src/handlePartSlotEvent.c "[[handlePartSlotEvent]]") |
| `S_buildFrameDisplayList_arg0` | 23 | 6,656 bytes | 0 | 5: [buildFrameDisplayList](../progress/src/buildFrameDisplayList.c "[[buildFrameDisplayList]]"), [waitForQueuedMessage](../progress/src/waitForQueuedMessage.c "[[waitForQueuedMessage]]"), [startFrameRender](../progress/src/startFrameRender.c "[[startFrameRender]]"), [renderItemFrame](../progress/src/renderItemFrame.c "[[renderItemFrame]]"), [queueBlockRequest](../progress/src/queueBlockRequest.c "[[queueBlockRequest]]") |
| `S_initSlotFromSource_arg0` | 22 | 840 bytes | 0 | 5: [initSlotFromSource](../progress/src/initSlotFromSource.c "[[initSlotFromSource]]"), [setObjectTarget](../progress/src/setObjectTarget.c "[[setObjectTarget]]"), [emitTireMarkSegment](../progress/src/emitTireMarkSegment.c "[[emitTireMarkSegment]]"), [copyFourBytesToField128](../progress/src/copyFourBytesToField128.c "[[copyFourBytesToField128]]"), [updateCarTireMarks](../progress/src/updateCarTireMarks.c "[[updateCarTireMarks]]") |
| `S_clearVehicleFields_arg0` | 21 | 3,980 bytes | 0 | 5: [clearVehicleFields](../progress/src/clearVehicleFields.c "[[clearVehicleFields]]"), [initVehicleState](../progress/src/initVehicleState.c "[[initVehicleState]]"), [detachVehicleAndFreeBuffers](../progress/src/detachVehicleAndFreeBuffers.c "[[detachVehicleAndFreeBuffers]]"), [freeVehicleBuffers](../progress/src/freeVehicleBuffers.c "[[freeVehicleBuffers]]"), [shutdownVehicle](../progress/src/shutdownVehicle.c "[[shutdownVehicle]]") |
| `S_parseEntryExtraProperty_arg0` | 21 | 112 bytes | 0 | 5: [parseEntryExtraProperty](../progress/src/parseEntryExtraProperty.c "[[parseEntryExtraProperty]]"), [readEntryBody](../progress/src/readEntryBody.c "[[readEntryBody]]"), [bindNamedResource](../progress/src/bindNamedResource.c "[[bindNamedResource]]"), [parseEntryBody](../progress/src/parseEntryBody.c "[[parseEntryBody]]"), [bindTableEntry](../progress/src/bindTableEntry.c "[[bindTableEntry]]") |
| `S_initClearedChildObject_arg0` | 21 | 88 bytes | 0 | 5: [initClearedChildObject](../progress/src/initClearedChildObject.c "[[initClearedChildObject]]"), [destroyStoppedChildObject](../progress/src/destroyStoppedChildObject.c "[[destroyStoppedChildObject]]"), [clearChildState](../progress/src/clearChildState.c "[[clearChildState]]"), [readChildEntry](../progress/src/readChildEntry.c "[[readChildEntry]]"), [stopAndClearChildEntry](../progress/src/stopAndClearChildEntry.c "[[stopAndClearChildEntry]]") |
| `S_initRangeObjectGroup_arg0` | 19 | 952 bytes | 0 | 5: [initRangeObjectGroup](../progress/src/initRangeObjectGroup.c "[[initRangeObjectGroup]]"), [destroyRacerSlotObject](../progress/src/destroyRacerSlotObject.c "[[destroyRacerSlotObject]]"), [clearRacerSlotFields](../progress/src/clearRacerSlotFields.c "[[clearRacerSlotFields]]"), [initRacerSlot](../progress/src/initRacerSlot.c "[[initRacerSlot]]"), [releaseRacerSlot](../progress/src/releaseRacerSlot.c "[[releaseRacerSlot]]") |
| `S_initObjectHeader_arg0` | 18 | 60 bytes | 0 | 5: [initObjectHeader](../progress/src/initObjectHeader.c "[[initObjectHeader]]"), [initVtableObject](../progress/src/initVtableObject.c "[[initVtableObject]]"), [initTableObjectHeader](../progress/src/initTableObjectHeader.c "[[initTableObjectHeader]]"), [initRenderSub](../progress/src/initRenderSub.c "[[initRenderSub]]"), [initGolSubsystem](../progress/src/initGolSubsystem.c "[[initGolSubsystem]]") |
| `S_findSegmentTriangleHit_arg0` | 18 | 96 bytes | 0 | 5: [findSegmentTriangleHit](../progress/src/findSegmentTriangleHit.c "[[findSegmentTriangleHit]]"), [sweepSphereHit](../progress/src/sweepSphereHit.c "[[sweepSphereHit]]"), [stepsUntilSurfaceHit](../progress/src/stepsUntilSurfaceHit.c "[[stepsUntilSurfaceHit]]"), [updateActorGroundContact](../progress/src/updateActorGroundContact.c "[[updateActorGroundContact]]"), [sweepBodyAgainstMeshes](../progress/src/sweepBodyAgainstMeshes.c "[[sweepBodyAgainstMeshes]]") |
| `S_bindLayoutItem_arg1` | 18 | 160 bytes | 0 | 5: [bindLayoutItem](../progress/src/bindLayoutItem.c "[[bindLayoutItem]]"), [bindTemplateItem](../progress/src/bindTemplateItem.c "[[bindTemplateItem]]"), [bindPanelLayoutItems](../progress/src/bindPanelLayoutItems.c "[[bindPanelLayoutItems]]"), [initEntryFromTemplate](../progress/src/initEntryFromTemplate.c "[[initEntryFromTemplate]]"), [runClonedTemplate](../progress/src/runClonedTemplate.c "[[runClonedTemplate]]") |
| `S_initEmbeddedObject_arg0` | 16 | 72 bytes | 0 | 5: [initEmbeddedObject](../progress/src/initEmbeddedObject.c "[[initEmbeddedObject]]"), [destroyEmbeddedSlotObject](../progress/src/destroyEmbeddedSlotObject.c "[[destroyEmbeddedSlotObject]]"), [clearSlotCounters](../progress/src/clearSlotCounters.c "[[clearSlotCounters]]"), [initSlotObject](../progress/src/initSlotObject.c "[[initSlotObject]]"), [releaseSlotObject](../progress/src/releaseSlotObject.c "[[releaseSlotObject]]") |
| `S_initObjectFromActor_arg1` | 16 | 64 bytes | 0 | 5: [initObjectFromActor](../progress/src/initObjectFromActor.c "[[initObjectFromActor]]"), [setupRacerModel](../progress/src/setupRacerModel.c "[[setupRacerModel]]"), [setupRecordTable](../progress/src/setupRecordTable.c "[[setupRecordTable]]"), [initRecordObjectEntry](../progress/src/initRecordObjectEntry.c "[[initRecordObjectEntry]]"), [initSkidEffects](../progress/src/initSkidEffects.c "[[initSkidEffects]]") |
| `S_initBaseObject_arg0` | 15 | 1,620 bytes | 0 | 5: [initBaseObject](../progress/src/initBaseObject.c "[[initBaseObject]]"), [resetBaseObjectState](../progress/src/resetBaseObjectState.c "[[resetBaseObjectState]]"), [closeGolFileParser](../progress/src/closeGolFileParser.c "[[closeGolFileParser]]"), [initDerivedObject](../progress/src/initDerivedObject.c "[[initDerivedObject]]"), [resetDerivedObjectState](../progress/src/resetDerivedObjectState.c "[[resetDerivedObjectState]]") |
| `S_videoModeTable` | 15 | 68 bytes | 0 | 5: [\_\_osViInit](../progress/src/__osViInit.c "[[__osViInit]]"), [osViSetMode](../progress/src/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../progress/src/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), [\_\_osViSwapContext](../progress/src/__osViSwapContext.c "[[__osViSwapContext]]"), [setupVideoMode](../progress/src/setupVideoMode.c "[[setupVideoMode]]") |
| `S_pushListNode_arg1` | 15 | 784 bytes | 0 | 5: [pushListNode](../progress/src/pushListNode.c "[[pushListNode]]"), [initImageContext](../progress/src/initImageContext.c "[[initImageContext]]"), [initPixelMaskTable](../progress/src/initPixelMaskTable.c "[[initPixelMaskTable]]"), [attachTargetFromSource](../progress/src/attachTargetFromSource.c "[[attachTargetFromSource]]"), [replaceAttachedTarget](../progress/src/replaceAttachedTarget.c "[[replaceAttachedTarget]]") |
| `S_setupEntryObjectBase_arg0` | 14 | 68 bytes | 0 | 5: [setupEntryObjectBase](../progress/src/setupEntryObjectBase.c "[[setupEntryObjectBase]]"), [destroyStoppedEntryObject](../progress/src/destroyStoppedEntryObject.c "[[destroyStoppedEntryObject]]"), [resetEntryStateFields](../progress/src/resetEntryStateFields.c "[[resetEntryStateFields]]"), [readLinkedObject](../progress/src/readLinkedObject.c "[[readLinkedObject]]"), [stopAndResetEntry](../progress/src/stopAndResetEntry.c "[[stopAndResetEntry]]") |
| `S_showNamedPanel_arg0` | 14 | 19,800 bytes | 0 | 5: [showNamedPanel](../progress/src/showNamedPanel.c "[[showNamedPanel]]"), [pickRandomNameIndex](../progress/src/pickRandomNameIndex.c "[[pickRandomNameIndex]]"), [rerollObjectName](../progress/src/rerollObjectName.c "[[rerollObjectName]]"), [updatePartKeys](../progress/src/updatePartKeys.c "[[updatePartKeys]]"), [updateObjectPartState](../progress/src/updateObjectPartState.c "[[updateObjectPartState]]") |
| `S_submitEntryState_arg1` | 14 | 136 bytes | 0 | 5: [submitEntryState](../progress/src/submitEntryState.c "[[submitEntryState]]"), [setupLinkedObject](../progress/src/setupLinkedObject.c "[[setupLinkedObject]]"), [updateCameraView](../progress/src/updateCameraView.c "[[updateCameraView]]"), [bindPlacedEntry](../progress/src/bindPlacedEntry.c "[[bindPlacedEntry]]"), [placeEntry](../progress/src/placeEntry.c "[[placeEntry]]") |
| `S_initOwnerObject_arg0` | 13 | 60 bytes | 0 | 5: [initOwnerObject](../progress/src/initOwnerObject.c "[[initOwnerObject]]"), [destroyOwnerEntry](../progress/src/destroyOwnerEntry.c "[[destroyOwnerEntry]]"), [zeroOwnerFields](../progress/src/zeroOwnerFields.c "[[zeroOwnerFields]]"), [freeOwnedArrays](../progress/src/freeOwnedArrays.c "[[freeOwnedArrays]]"), [releaseHeaderBuffer](../progress/src/releaseHeaderBuffer.c "[[releaseHeaderBuffer]]") |
| `S_insertTopThreeEntry_arg0` | 13 | 172 bytes | 0 | 5: [insertTopThreeEntry](../progress/src/insertTopThreeEntry.c "[[insertTopThreeEntry]]"), [applyTargetBindings](../progress/src/applyTargetBindings.c "[[applyTargetBindings]]"), [linkTrackObjects](../progress/src/linkTrackObjects.c "[[linkTrackObjects]]"), [initObjectFromEntry](../progress/src/initObjectFromEntry.c "[[initObjectFromEntry]]"), [initPathEntry](../progress/src/initPathEntry.c "[[initPathEntry]]") |
| `S_callObjectVectorHook_arg0` | 12 | 148 bytes | 0 | 5: [callObjectVectorHook](../progress/src/callObjectVectorHook.c "[[callObjectVectorHook]]"), [flipObjectMeshSigns](../progress/src/flipObjectMeshSigns.c "[[flipObjectMeshSigns]]"), [mirrorObjectY](../progress/src/mirrorObjectY.c "[[mirrorObjectY]]"), [setupNamedEntry](../progress/src/setupNamedEntry.c "[[setupNamedEntry]]"), [bindSceneNames](../progress/src/bindSceneNames.c "[[bindSceneNames]]") |
| `S_initObjectPool_arg0` | 12 | 6,948 bytes | 0 | 5: [addObjectPoolToOwner](../progress/src/addObjectPoolToOwner.c "[[addObjectPoolToOwner]]"), [initObjectPool](../progress/src/initObjectPool.c "[[initObjectPool]]"), [destroyObjectPool](../progress/src/destroyObjectPool.c "[[destroyObjectPool]]"), [resetObjectPool](../progress/src/resetObjectPool.c "[[resetObjectPool]]"), [freeObjectPools](../progress/src/freeObjectPools.c "[[freeObjectPools]]") |
| `S_compareSortKeys_arg0` | 12 | 32 bytes | 0 | 5: [compareSortKeys](../progress/src/compareSortKeys.c "[[compareSortKeys]]"), [rbRotateLeft](../progress/src/rbRotateLeft.c "[[rbRotateLeft]]"), [rbRotateRight](../progress/src/rbRotateRight.c "[[rbRotateRight]]"), [rbInsertFixup](../progress/src/rbInsertFixup.c "[[rbInsertFixup]]"), [rbTreeInsert](../progress/src/rbTreeInsert.c "[[rbTreeInsert]]") |
| `S_initCountedBasicObject_arg0` | 11 | 52 bytes | 0 | 5: [initCountedBasicObject](../progress/src/initCountedBasicObject.c "[[initCountedBasicObject]]"), [destroyItemEntry](../progress/src/destroyItemEntry.c "[[destroyItemEntry]]"), [clearBasicObjectCounters](../progress/src/clearBasicObjectCounters.c "[[clearBasicObjectCounters]]"), [freeItemArrays](../progress/src/freeItemArrays.c "[[freeItemArrays]]"), [freeTableAndBuffer](../progress/src/freeTableAndBuffer.c "[[freeTableAndBuffer]]") |
| `S_updateObjectByState_arg0` | 11 | 3,460 bytes | 0 | 5: [updateObjectByState](../progress/src/updateObjectByState.c "[[updateObjectByState]]"), [advanceObjectState](../progress/src/advanceObjectState.c "[[advanceObjectState]]"), [updateRacerLapState](../progress/src/updateRacerLapState.c "[[updateRacerLapState]]"), [promoteObjectState](../progress/src/promoteObjectState.c "[[promoteObjectState]]"), [computeRaceLead](../progress/src/computeRaceLead.c "[[computeRaceLead]]") |
| `S_loadMaterialFile_arg0` | 10 | 72 bytes | 0 | 5: [loadMaterialFile](../progress/src/loadMaterialFile.c "[[loadMaterialFile]]"), [loadMaterialTable](../progress/src/loadMaterialTable.c "[[loadMaterialTable]]"), [loadModelFile](../progress/src/loadModelFile.c "[[loadModelFile]]"), [startTableEntry](../progress/src/startTableEntry.c "[[startTableEntry]]"), [loadModelObject](../progress/src/loadModelObject.c "[[loadModelObject]]") |
| `S_initObjectArrayEntry_arg0` | 10 | 49 bytes | 0 | 5: [initObjectArrayEntry](../progress/src/initObjectArrayEntry.c "[[initObjectArrayEntry]]"), [destroyEmbeddedObjectDerived](../progress/src/destroyEmbeddedObjectDerived.c "[[destroyEmbeddedObjectDerived]]"), [clearRecordValues](../progress/src/clearRecordValues.c "[[clearRecordValues]]"), [loadLabelRecord](../progress/src/loadLabelRecord.c "[[loadLabelRecord]]"), [destroyRecordSubobjects](../progress/src/destroyRecordSubobjects.c "[[destroyRecordSubobjects]]") |
| `S_initDerivedPlacedObject_arg0` | 10 | 45 bytes | 0 | 5: [initDerivedPlacedObject](../progress/src/initDerivedPlacedObject.c "[[initDerivedPlacedObject]]"), [destroyEmbeddedEntry](../progress/src/destroyEmbeddedEntry.c "[[destroyEmbeddedEntry]]"), [resetPlacedObjectSlots](../progress/src/resetPlacedObjectSlots.c "[[resetPlacedObjectSlots]]"), [loadEntrySlot](../progress/src/loadEntrySlot.c "[[loadEntrySlot]]"), [releaseEntrySlot](../progress/src/releaseEntrySlot.c "[[releaseEntrySlot]]") |
| `S_D_800CB480` | 10 | 168 bytes | 0 | 5: [loadRecordTable](../progress/src/loadRecordTable.c "[[loadRecordTable]]"), [loadGroup](../progress/src/loadGroup.c "[[loadGroup]]"), [openGroupStream](../progress/src/openGroupStream.c "[[openGroupStream]]"), [endGroupStream](../progress/src/endGroupStream.c "[[endGroupStream]]"), [readItemToken](../progress/src/readItemToken.c "[[readItemToken]]") |
| `S_clearTriggerLink_arg0` | 10 | 96 bytes | 0 | 5: [clearTriggerLink](../progress/src/clearTriggerLink.c "[[clearTriggerLink]]"), [updateTrigger](../progress/src/updateTrigger.c "[[updateTrigger]]"), [updateHomingTarget](../progress/src/updateHomingTarget.c "[[updateHomingTarget]]"), [getTriggerWorldCenter](../progress/src/getTriggerWorldCenter.c "[[getTriggerWorldCenter]]"), [deactivateTrigger](../progress/src/deactivateTrigger.c "[[deactivateTrigger]]") |
| `S_updateAnalogButtonEvents_arg0` | 9 | 184 bytes | 0 | 5: [updateAnalogButtonEvents](../progress/src/updateAnalogButtonEvents.c "[[updateAnalogButtonEvents]]"), [stickAxisToFloat](../progress/src/stickAxisToFloat.c "[[stickAxisToFloat]]"), [notifyAnalogChanges](../progress/src/notifyAnalogChanges.c "[[notifyAnalogChanges]]"), [notifyButtonChanges](../progress/src/notifyButtonChanges.c "[[notifyButtonChanges]]"), [pollInputDevice](../progress/src/pollInputDevice.c "[[pollInputDevice]]") |
| `S_initClearedLinkedObject_arg0` | 9 | 44 bytes | 0 | 5: [initClearedLinkedObject](../progress/src/initClearedLinkedObject.c "[[initClearedLinkedObject]]"), [destroyLinkedEmbeddedObject](../progress/src/destroyLinkedEmbeddedObject.c "[[destroyLinkedEmbeddedObject]]"), [clearObjectLinkSlots](../progress/src/clearObjectLinkSlots.c "[[clearObjectLinkSlots]]"), [initLinkedObject](../progress/src/initLinkedObject.c "[[initLinkedObject]]"), [resetLinkedObject](../progress/src/resetLinkedObject.c "[[resetLinkedObject]]") |
| `S_D_8003C558` | 8 | 64 bytes | 0 | 5: [vfunc1\_\_11GolFontBasePvT1](../progress/src/vfunc1__11GolFontBasePvT1.c "[[vfunc1__11GolFontBasePvT1]]"), [drawTileGrid](../progress/src/drawTileGrid.c "[[drawTileGrid]]"), [updateEntryList](../progress/src/updateEntryList.c "[[updateEntryList]]"), [createNamedEntry](../progress/src/createNamedEntry.c "[[createNamedEntry]]"), [createMissingSlotEntries](../progress/src/createMissingSlotEntries.c "[[createMissingSlotEntries]]") |
| `S_resetObjectBlockAndFree_arg0` | 8 | 80 bytes | 0 | 5: [resetObjectBlockAndFree](../progress/src/resetObjectBlockAndFree.c "[[resetObjectBlockAndFree]]"), [releaseObjectBlockPtr](../progress/src/releaseObjectBlockPtr.c "[[releaseObjectBlockPtr]]"), [clearObjectBlockPtr](../progress/src/clearObjectBlockPtr.c "[[clearObjectBlockPtr]]"), [resetObjectBlock](../progress/src/resetObjectBlock.c "[[resetObjectBlock]]"), [resetRacerResourceFields](../progress/src/resetRacerResourceFields.c "[[resetRacerResourceFields]]") |
| `S_D_800CD330` | 8 | 56 bytes | 0 | 5: [initEntryRecord](../progress/src/initEntryRecord.c "[[initEntryRecord]]"), [loadEntryRecord](../progress/src/loadEntryRecord.c "[[loadEntryRecord]]"), [releaseObjectBase](../progress/src/releaseObjectBase.c "[[releaseObjectBase]]"), [drainEventQueue](../progress/src/drainEventQueue.c "[[drainEventQueue]]"), [dispatchRequest](../progress/src/dispatchRequest.c "[[dispatchRequest]]") |
| `S_initListHead_arg0` | 7 | 28 bytes | 0 | 5: [initListHead](../progress/src/initListHead.c "[[initListHead]]"), [destroyObjectAtRoot](../progress/src/destroyObjectAtRoot.c "[[destroyObjectAtRoot]]"), [initListBase](../progress/src/initListBase.c "[[initListBase]]"), [releaseAllocatedBuffer](../progress/src/releaseAllocatedBuffer.c "[[releaseAllocatedBuffer]]"), [clearObjectWords0C10](../progress/src/clearObjectWords0C10.c "[[clearObjectWords0C10]]") |
| `S_destroyHandleObject_arg0` | 7 | 676 bytes | 0 | 5: [destroyHandleObject](../progress/src/destroyHandleObject.c "[[destroyHandleObject]]"), [releaseEntryHandle](../progress/src/releaseEntryHandle.c "[[releaseEntryHandle]]"), [initEntryView](../progress/src/initEntryView.c "[[initEntryView]]"), [resetChildPartSlot](../progress/src/resetChildPartSlot.c "[[resetChildPartSlot]]"), [copyPhysicsParams](../progress/src/copyPhysicsParams.c "[[copyPhysicsParams]]") |
| `S_copyVec3Alt_arg0` | 7 | 20 bytes | 0 | 5: [findSegmentTriangleHit](../progress/src/findSegmentTriangleHit.c "[[findSegmentTriangleHit]]"), [walkBspTree](../progress/src/walkBspTree.c "[[walkBspTree]]"), [copyVec3Alt](../progress/src/copyVec3Alt.c "[[copyVec3Alt]]"), [nodePlaneDistance](../progress/src/nodePlaneDistance.c "[[nodePlaneDistance]]"), [raycastMeshGroup](../progress/src/raycastMeshGroup.c "[[raycastMeshGroup]]") |
| `S_buildSortedBatches_arg0` | 7 | 28 bytes | 0 | 5: [buildSortedBatches](../progress/src/buildSortedBatches.c "[[buildSortedBatches]]"), [allocBatchEntries](../progress/src/allocBatchEntries.c "[[allocBatchEntries]]"), [initRecordBatches](../progress/src/initRecordBatches.c "[[initRecordBatches]]"), [setBatchEntryItem](../progress/src/setBatchEntryItem.c "[[setBatchEntryItem]]"), [setupBatchFromRecord](../progress/src/setupBatchFromRecord.c "[[setupBatchFromRecord]]") |
| `S_initStateEntryObject_arg0` | 7 | 32 bytes | 0 | 5: [initStateEntryObject](../progress/src/initStateEntryObject.c "[[initStateEntryObject]]"), [destroyStoppingEntry](../progress/src/destroyStoppingEntry.c "[[destroyStoppingEntry]]"), [clearEntryStateWords](../progress/src/clearEntryStateWords.c "[[clearEntryStateWords]]"), [startEntry](../progress/src/startEntry.c "[[startEntry]]"), [stopEntry](../progress/src/stopEntry.c "[[stopEntry]]") |
| `S_awardFinishPoints_arg0` | 7 | 72 bytes | 0 | 5: [checkRacerFinishes](../progress/src/checkRacerFinishes.c "[[checkRacerFinishes]]"), [resetPlayerPanels](../progress/src/resetPlayerPanels.c "[[resetPlayerPanels]]"), [updatePlayerPanels](../progress/src/updatePlayerPanels.c "[[updatePlayerPanels]]"), [awardFinishPoints](../progress/src/awardFinishPoints.c "[[awardFinishPoints]]"), [tickCountdownTimer](../progress/src/tickCountdownTimer.c "[[tickCountdownTimer]]") |
| `S_destroyBaseObject_arg0` | 7 | 856 bytes | 0 | 5: [destroyBaseObject](../progress/src/destroyBaseObject.c "[[destroyBaseObject]]"), [shutdownObjectHooks](../progress/src/shutdownObjectHooks.c "[[shutdownObjectHooks]]"), [destroyCompositeSubclassObject](../progress/src/destroyCompositeSubclassObject.c "[[destroyCompositeSubclassObject]]"), [destroyCompositeObject](../progress/src/destroyCompositeObject.c "[[destroyCompositeObject]]"), [releaseLinkedObject](../progress/src/releaseLinkedObject.c "[[releaseLinkedObject]]") |
| `S_destroyLinkedSlotObject_arg0` | 6 | 40 bytes | 0 | 5: [destroyLinkedSlotObject](../progress/src/destroyLinkedSlotObject.c "[[destroyLinkedSlotObject]]"), [unlinkNodeBase](../progress/src/unlinkNodeBase.c "[[unlinkNodeBase]]"), [unlinkNodeFromBaseList](../progress/src/unlinkNodeFromBaseList.c "[[unlinkNodeFromBaseList]]"), [destroyParentObject](../progress/src/destroyParentObject.c "[[destroyParentObject]]"), [destroyObjectWithChildren](../progress/src/destroyObjectWithChildren.c "[[destroyObjectWithChildren]]") |
| `S_destroyResettingSlotObject_arg0` | 6 | 28 bytes | 0 | 5: [destroyResettingSlotObject](../progress/src/destroyResettingSlotObject.c "[[destroyResettingSlotObject]]"), [resetObjectBaseFields](../progress/src/resetObjectBaseFields.c "[[resetObjectBaseFields]]"), [unlinkObjectFromBaseList](../progress/src/unlinkObjectFromBaseList.c "[[unlinkObjectFromBaseList]]"), [destroySlotArrayOwner](../progress/src/destroySlotArrayOwner.c "[[destroySlotArrayOwner]]"), [freeObjectArray](../progress/src/freeObjectArray.c "[[freeObjectArray]]") |
| `S_destroyListNode_arg0` | 6 | 32 bytes | 0 | 5: [destroyListNode](../progress/src/destroyListNode.c "[[destroyListNode]]"), [detachAndFreeNode](../progress/src/detachAndFreeNode.c "[[detachAndFreeNode]]"), [removeNodeFromOwnerList](../progress/src/removeNodeFromOwnerList.c "[[removeNodeFromOwnerList]]"), [destroyElementOwner](../progress/src/destroyElementOwner.c "[[destroyElementOwner]]"), [destroyElementBlock](../progress/src/destroyElementBlock.c "[[destroyElementBlock]]") |
| `S_pushEntryOntoOwnerList_arg1` | 6 | 28 bytes | 0 | 5: [pushEntryOntoOwnerList](../progress/src/pushEntryOntoOwnerList.c "[[pushEntryOntoOwnerList]]"), [findNameInTableList](../progress/src/findNameInTableList.c "[[findNameInTableList]]"), [loadNameTableFile](../progress/src/loadNameTableFile.c "[[loadNameTableFile]]"), [attachEntryToOwner](../progress/src/attachEntryToOwner.c "[[attachEntryToOwner]]"), [bindNameTableSource](../progress/src/bindNameTableSource.c "[[bindNameTableSource]]") |
| `S_detachListNode_arg1` | 6 | 32 bytes | 0 | 5: [detachListNode](../progress/src/detachListNode.c "[[detachListNode]]"), [destroyLinkedEntry](../progress/src/destroyLinkedEntry.c "[[destroyLinkedEntry]]"), [unlinkListEntry](../progress/src/unlinkListEntry.c "[[unlinkListEntry]]"), [destroyElementEntry](../progress/src/destroyElementEntry.c "[[destroyElementEntry]]"), [destroyElementArray](../progress/src/destroyElementArray.c "[[destroyElementArray]]") |
| `S_drawFullSizeRect_arg1` | 6 | 780 bytes | 0 | 5: [drawTiledImage](../progress/src/drawTiledImage.c "[[drawTiledImage]]"), [drawMeshClipped](../progress/src/drawMeshClipped.c "[[drawMeshClipped]]"), [fillCurrentScissorEntry](../progress/src/fillCurrentScissorEntry.c "[[fillCurrentScissorEntry]]"), [drawCurrentEntryRects](../progress/src/drawCurrentEntryRects.c "[[drawCurrentEntryRects]]"), [drawTexturedRect](../progress/src/drawTexturedRect.c "[[drawTexturedRect]]") |
| `S_pushListNodeFront_arg1` | 6 | 32 bytes | 0 | 5: [drainNodeList](../progress/src/drainNodeList.c "[[drainNodeList]]"), [advanceChildPlayback](../progress/src/advanceChildPlayback.c "[[advanceChildPlayback]]"), [drainEventRange](../progress/src/drainEventRange.c "[[drainEventRange]]"), [pushListNodeFront](../progress/src/pushListNodeFront.c "[[pushListNodeFront]]"), [removeFromNodeList](../progress/src/removeFromNodeList.c "[[removeFromNodeList]]") |
| `S_setScaledTurnRate_arg0` | 6 | 1,824 bytes | 0 | 5: [setScaledTurnRate](../progress/src/setScaledTurnRate.c "[[setScaledTurnRate]]"), [setScaledLevel](../progress/src/setScaledLevel.c "[[setScaledLevel]]"), [setSteeringInput](../progress/src/setSteeringInput.c "[[setSteeringInput]]"), [setTurnSpeed](../progress/src/setTurnSpeed.c "[[setTurnSpeed]]"), [updateTurnRate](../progress/src/updateTurnRate.c "[[updateTurnRate]]") |
| `S_resetObjectLink4_arg0` | 6 | 497 bytes | 0 | 5: [resetObjectLink4](../progress/src/resetObjectLink4.c "[[resetObjectLink4]]"), [destroyFourEntryObject](../progress/src/destroyFourEntryObject.c "[[destroyFourEntryObject]]"), [resetFourEntryObject](../progress/src/resetFourEntryObject.c "[[resetFourEntryObject]]"), [destroyClearedBufferObject](../progress/src/destroyClearedBufferObject.c "[[destroyClearedBufferObject]]"), [clearObjectWord8Alt](../progress/src/clearObjectWord8Alt.c "[[clearObjectWord8Alt]]") |
| `S_contPifRam` | 5 | 64 bytes | 0 | 5: [\_\_osPfsRequestData](../progress/src/__osPfsRequestData.c "[[__osPfsRequestData]]"), `__osPfsRequestOneChannel`, [pfsGetOneChannelData](../progress/src/pfsGetOneChannelData.c "[[pfsGetOneChannelData]]"), `__osContRamRead`, `__osContRamWrite` |
| `S_handleListSelect_arg0` | 5 | 552 bytes | 0 | 5: [handleListSelect](../progress/src/handleListSelect.c "[[handleListSelect]]"), [pickListItem](../progress/src/pickListItem.c "[[pickListItem]]"), [handleWidgetInput](../progress/src/handleWidgetInput.c "[[handleWidgetInput]]"), [tryListSelect](../progress/src/tryListSelect.c "[[tryListSelect]]"), [closeListMenu](../progress/src/closeListMenu.c "[[closeListMenu]]") |
| `S_sendCarEvent_arg0` | 5 | 20 bytes | 0 | 5: [sendCarEvent](../progress/src/sendCarEvent.c "[[sendCarEvent]]"), [sendCarEventAt](../progress/src/sendCarEventAt.c "[[sendCarEventAt]]"), [acquireEffectObject](../progress/src/acquireEffectObject.c "[[acquireEffectObject]]"), [lookupEffectObject](../progress/src/lookupEffectObject.c "[[lookupEffectObject]]"), [selectEventSource](../progress/src/selectEventSource.c "[[selectEventSource]]") |
| `S_parseSlotEntryBlock_arg0` | 5 | 72 bytes | 0 | 5: [parseSlotEntryBlock](../progress/src/parseSlotEntryBlock.c "[[parseSlotEntryBlock]]"), [parseEntryBlock](../progress/src/parseEntryBlock.c "[[parseEntryBlock]]"), [readSlotTable](../progress/src/readSlotTable.c "[[readSlotTable]]"), [loadNamedEntryTable](../progress/src/loadNamedEntryTable.c "[[loadNamedEntryTable]]"), [findEntryByNameInChain](../progress/src/findEntryByNameInChain.c "[[findEntryByNameInChain]]") |
| `S_readMatrix3x3_arg0` | 4 | 92 bytes | 0 | 5: [readMatrix3x3](../progress/src/readMatrix3x3.c "[[readMatrix3x3]]"), [parseEntryFields](../progress/src/parseEntryFields.c "[[parseEntryFields]]"), [readNodeFields](../progress/src/readNodeFields.c "[[readNodeFields]]"), [readNamedEntryTable](../progress/src/readNamedEntryTable.c "[[readNamedEntryTable]]"), [loadNodeRecords](../progress/src/loadNodeRecords.c "[[loadNodeRecords]]") |
| `S_sendPendingPakRequest_arg0` | 3 | 232 bytes | 0 | 5: [sendPendingPakRequest](../progress/src/sendPendingPakRequest.c "[[sendPendingPakRequest]]"), [pollPakRequest](../progress/src/pollPakRequest.c "[[pollPakRequest]]"), [requestPakStatus](../progress/src/requestPakStatus.c "[[requestPakStatus]]"), [setPakStatus](../progress/src/setPakStatus.c "[[setPakStatus]]"), [pollPakStatus](../progress/src/pollPakStatus.c "[[pollPakStatus]]") |
| `S_destroyCompositeNode_arg0` | 3 | 2,540 bytes | 0 | 5: [destroyCompositeNode](../progress/src/destroyCompositeNode.c "[[destroyCompositeNode]]"), [destroyCompositeEntryObject](../progress/src/destroyCompositeEntryObject.c "[[destroyCompositeEntryObject]]"), [releaseDetachedNode](../progress/src/releaseDetachedNode.c "[[releaseDetachedNode]]"), [destroyExtendedNodeObject](../progress/src/destroyExtendedNodeObject.c "[[destroyExtendedNodeObject]]"), [destroyDetachedNodeObject](../progress/src/destroyDetachedNodeObject.c "[[destroyDetachedNodeObject]]") |
| `S_getMenuChainTail_ret` | 3 | 412 bytes | 0 | 5: [getMenuChainTail](../progress/src/getMenuChainTail.c "[[getMenuChainTail]]"), [findLastMenuItem](../progress/src/findLastMenuItem.c "[[findLastMenuItem]]"), [refreshMenuItemChain](../progress/src/refreshMenuItemChain.c "[[refreshMenuItemChain]]"), [clearMenuItemChain](../progress/src/clearMenuItemChain.c "[[clearMenuItemChain]]"), [disableItem](../progress/src/disableItem.c "[[disableItem]]") |
| `S_findIndexedPartEntry_arg0` | 2 | 56 bytes | 0 | 5: [findIndexedPartEntry](../progress/src/findIndexedPartEntry.c "[[findIndexedPartEntry]]"), [lookupPartNameEntry](../progress/src/lookupPartNameEntry.c "[[lookupPartNameEntry]]"), [lookupPartEntryPair](../progress/src/lookupPartEntryPair.c "[[lookupPartEntryPair]]"), [createMissingSlotEntries](../progress/src/createMissingSlotEntries.c "[[createMissingSlotEntries]]"), [lookupPartList](../progress/src/lookupPartList.c "[[lookupPartList]]") |
| `S_endGroupStream_arg1` | 2 | 56 bytes | 0 | 5: [loadRecordTable](../progress/src/loadRecordTable.c "[[loadRecordTable]]"), [loadGroup](../progress/src/loadGroup.c "[[loadGroup]]"), [openGroupStream](../progress/src/openGroupStream.c "[[openGroupStream]]"), [endGroupStream](../progress/src/endGroupStream.c "[[endGroupStream]]"), [readItemToken](../progress/src/readItemToken.c "[[readItemToken]]") |
| `S_releaseRecordTableBlock_arg0` | 2 | 8 bytes | 0 | 5: [freeRecordTable](../progress/src/freeRecordTable.c "[[freeRecordTable]]"), [loadRecordBlock](../progress/src/loadRecordBlock.c "[[loadRecordBlock]]"), [fillRingParameters](../progress/src/fillRingParameters.c "[[fillRingParameters]]"), [countChainEntries](../progress/src/countChainEntries.c "[[countChainEntries]]"), [findNextAssignedEntry](../progress/src/findNextAssignedEntry.c "[[findNextAssignedEntry]]") |
| `S_initLayoutElement_arg0` | 63 | 320 bytes | 0 | 4: [initLayoutElement](../progress/src/initLayoutElement.c "[[initLayoutElement]]"), [layoutTextElement](../progress/src/layoutTextElement.c "[[layoutTextElement]]"), [setScreenSize](../progress/src/setScreenSize.c "[[setScreenSize]]"), [resetLayoutElement](../progress/src/resetLayoutElement.c "[[resetLayoutElement]]") |
| `S_initImgFileObject_arg0` | 34 | 3,800 bytes | 0 | 4: [initImgFileObject](../progress/src/initImgFileObject.c "[[initImgFileObject]]"), [golImgFileInit](../progress/src/golImgFileInit.c "[[golImgFileInit]]"), [createNamedEntry](../progress/src/createNamedEntry.c "[[createNamedEntry]]"), [createMissingSlotEntries](../progress/src/createMissingSlotEntries.c "[[createMissingSlotEntries]]") |
| `S_updateSceneEffects_arg0` | 31 | 6,560 bytes | 0 | 4: [updateSceneEffects](../progress/src/updateSceneEffects.c "[[updateSceneEffects]]"), [updateSceneState](../progress/src/updateSceneState.c "[[updateSceneState]]"), [trackNearestNode](../progress/src/trackNearestNode.c "[[trackNearestNode]]"), [stopSceneEffects](../progress/src/stopSceneEffects.c "[[stopSceneEffects]]") |
| `S_constructInputDeviceBase_arg0` | 27 | 232 bytes | 0 | 4: [constructInputDeviceBase](../progress/src/constructInputDeviceBase.c "[[constructInputDeviceBase]]"), [resetInputDeviceState](../progress/src/resetInputDeviceState.c "[[resetInputDeviceState]]"), [constructInputDevice](../progress/src/constructInputDevice.c "[[constructInputDevice]]"), [initInputDeviceFields](../progress/src/initInputDeviceFields.c "[[initInputDeviceFields]]") |
| `S_initViewObject_arg0` | 26 | 136 bytes | 0 | 4: [initViewObject](../progress/src/initViewObject.c "[[initViewObject]]"), [resetViewStateTail](../progress/src/resetViewStateTail.c "[[resetViewStateTail]]"), [initRangeObject](../progress/src/initRangeObject.c "[[initRangeObject]]"), [resetViewState](../progress/src/resetViewState.c "[[resetViewState]]") |
| `S_startBounceTween_arg0` | 24 | 648 bytes | 0 | 4: [startBounceTween](../progress/src/startBounceTween.c "[[startBounceTween]]"), [unlinkBestEntry](../progress/src/unlinkBestEntry.c "[[unlinkBestEntry]]"), [startBounceEntry](../progress/src/startBounceEntry.c "[[startBounceEntry]]"), [startBounceEntryB](../progress/src/startBounceEntryB.c "[[startBounceEntryB]]") |
| `S_updateTireMarks_arg0` | 23 | 840 bytes | 0 | 4: [updateTireMarks](../progress/src/updateTireMarks.c "[[updateTireMarks]]"), [commitTireMarkBuffer](../progress/src/commitTireMarkBuffer.c "[[commitTireMarkBuffer]]"), [updateTireMarkContact](../progress/src/updateTireMarkContact.c "[[updateTireMarkContact]]"), [updateAllTireMarks](../progress/src/updateAllTireMarks.c "[[updateAllTireMarks]]") |
| `S_updateEffectObject_arg0` | 22 | 664 bytes | 0 | 4: [updateEffectObject](../progress/src/updateEffectObject.c "[[updateEffectObject]]"), [updateCannonSmoke](../progress/src/updateCannonSmoke.c "[[updateCannonSmoke]]"), [stepCarFadeOut](../progress/src/stepCarFadeOut.c "[[stepCarFadeOut]]"), [beginEffectFadeOut](../progress/src/beginEffectFadeOut.c "[[beginEffectFadeOut]]") |
| `S_setupExtraObjectBase_arg0` | 20 | 60 bytes | 0 | 4: [setupExtraObjectBase](../progress/src/setupExtraObjectBase.c "[[setupExtraObjectBase]]"), [releaseEntryWithOwner](../progress/src/releaseEntryWithOwner.c "[[releaseEntryWithOwner]]"), [initRateParams](../progress/src/initRateParams.c "[[initRateParams]]"), [clearObjectExtraFields](../progress/src/clearObjectExtraFields.c "[[clearObjectExtraFields]]") |
| `S_initSubobjectWithVtable_arg0` | 19 | 104 bytes | 0 | 4: [initSubobjectWithVtable](../progress/src/initSubobjectWithVtable.c "[[initSubobjectWithVtable]]"), [destroyEmbeddedEntryB](../progress/src/destroyEmbeddedEntryB.c "[[destroyEmbeddedEntryB]]"), [resetSubobjectDefaults](../progress/src/resetSubobjectDefaults.c "[[resetSubobjectDefaults]]"), [releaseSubobjectBlock](../progress/src/releaseSubobjectBlock.c "[[releaseSubobjectBlock]]") |
| `S_readLevelRecordFields_arg0` | 19 | 100 bytes | 0 | 4: [readLevelRecordFields](../progress/src/readLevelRecordFields.c "[[readLevelRecordFields]]"), [parseRecordEntry](../progress/src/parseRecordEntry.c "[[parseRecordEntry]]"), [readNameEntryBody](../progress/src/readNameEntryBody.c "[[readNameEntryBody]]"), [readObjectDef](../progress/src/readObjectDef.c "[[readObjectDef]]") |
| `S_setupVehicleSelectPanel_arg0` | 19 | 18,244 bytes | 0 | 4: [setupVehicleSelectPanel](../progress/src/setupVehicleSelectPanel.c "[[setupVehicleSelectPanel]]"), [setupVehicleSelectModel](../progress/src/setupVehicleSelectModel.c "[[setupVehicleSelectModel]]"), [initPanelObjects](../progress/src/initPanelObjects.c "[[initPanelObjects]]"), [buildVehicleParts](../progress/src/buildVehicleParts.c "[[buildVehicleParts]]") |
| `S_initPlacedObjectWithMotion_arg0` | 18 | 100 bytes | 0 | 4: [initPlacedObjectWithMotion](../progress/src/initPlacedObjectWithMotion.c "[[initPlacedObjectWithMotion]]"), [destroyEmbeddedObjectWithMotion](../progress/src/destroyEmbeddedObjectWithMotion.c "[[destroyEmbeddedObjectWithMotion]]"), [resetObjectMotion](../progress/src/resetObjectMotion.c "[[resetObjectMotion]]"), [destroyRecordWithMotion](../progress/src/destroyRecordWithMotion.c "[[destroyRecordWithMotion]]") |
| `S_resetTrackState_ret` | 18 | 9,664 bytes | 0 | 4: [updateRacerFrame](../progress/src/updateRacerFrame.c "[[updateRacerFrame]]"), [resetTrackState](../progress/src/resetTrackState.c "[[resetTrackState]]"), [commitPendingBuffer](../progress/src/commitPendingBuffer.c "[[commitPendingBuffer]]"), [isBSumBelowASum](../progress/src/isBSumBelowASum.c "[[isBSumBelowASum]]") |
| `S_printfStoreField_arg0` | 15 | 53 bytes | 1 | 4: [printfStoreField](../progress/src/printfStoreField.c "[[printfStoreField]]"), `_Litob`, `_Ldtob`, [formatFloatDigits](../progress/src/formatFloatDigits.c "[[formatFloatDigits]]") |
| `S_getIndexedObjectValue_arg0` | 15 | 92 bytes | 0 | 4: [getIndexedObjectValue](../progress/src/getIndexedObjectValue.c "[[getIndexedObjectValue]]"), [submitVisibleObject](../progress/src/submitVisibleObject.c "[[submitVisibleObject]]"), [buildObjectLookMatrix](../progress/src/buildObjectLookMatrix.c "[[buildObjectLookMatrix]]"), [drawObjectGfx](../progress/src/drawObjectGfx.c "[[drawObjectGfx]]") |
| `S_dispatchFlaggedDraw_arg1` | 15 | 136 bytes | 0 | 4: [dispatchFlaggedDraw](../progress/src/dispatchFlaggedDraw.c "[[dispatchFlaggedDraw]]"), [prepareRacerDraw](../progress/src/prepareRacerDraw.c "[[prepareRacerDraw]]"), [syncRacerPose](../progress/src/syncRacerPose.c "[[syncRacerPose]]"), [drawRacerShadow](../progress/src/drawRacerShadow.c "[[drawRacerShadow]]") |
| `S_beginPanelTransition_arg0` | 14 | 9,064 bytes | 0 | 4: [beginPanelTransition](../progress/src/beginPanelTransition.c "[[beginPanelTransition]]"), [runSlotMode](../progress/src/runSlotMode.c "[[runSlotMode]]"), [updateModeTarget](../progress/src/updateModeTarget.c "[[updateModeTarget]]"), [menuWidgetEvent](../progress/src/menuWidgetEvent.c "[[menuWidgetEvent]]") |
| `S_updateBestSplitTimes_arg0` | 14 | 669 bytes | 0 | 4: [updateBestSplitTimes](../progress/src/updateBestSplitTimes.c "[[updateBestSplitTimes]]"), [releaseActiveEffect](../progress/src/releaseActiveEffect.c "[[releaseActiveEffect]]"), [resetRaceState](../progress/src/resetRaceState.c "[[resetRaceState]]"), [resetRacersForRace](../progress/src/resetRacersForRace.c "[[resetRacersForRace]]") |
| `S_initInputBase_arg0` | 13 | 132 bytes | 0 | 4: [initInputBase](../progress/src/initInputBase.c "[[initInputBase]]"), [clearInputBase](../progress/src/clearInputBase.c "[[clearInputBase]]"), [resetInputState](../progress/src/resetInputState.c "[[resetInputState]]"), [initInputDevices](../progress/src/initInputDevices.c "[[initInputDevices]]") |
| `S_setSoundQueueCurrent_arg0` | 13 | 178 bytes | 0 | 4: [requestSlotEntry](../progress/src/requestSlotEntry.c "[[requestSlotEntry]]"), [acquireSlot](../progress/src/acquireSlot.c "[[acquireSlot]]"), [startSoundChannel](../progress/src/startSoundChannel.c "[[startSoundChannel]]"), [allocSoundSlot](../progress/src/allocSoundSlot.c "[[allocSoundSlot]]") |
| `S_updateEmitterDoppler_arg0` | 13 | 52 bytes | 0 | 4: [updateEmitterDoppler](../progress/src/updateEmitterDoppler.c "[[updateEmitterDoppler]]"), [updateEmitterMix](../progress/src/updateEmitterMix.c "[[updateEmitterMix]]"), [updateEmitterGroup](../progress/src/updateEmitterGroup.c "[[updateEmitterGroup]]"), [updateSoundVolumes](../progress/src/updateSoundVolumes.c "[[updateSoundVolumes]]") |
| `S_initLinkedViewObject_arg0` | 13 | 197 bytes | 0 | 4: [initLinkedViewObject](../progress/src/initLinkedViewObject.c "[[initLinkedViewObject]]"), [destroyViewObject](../progress/src/destroyViewObject.c "[[destroyViewObject]]"), [clearViewLinkFields](../progress/src/clearViewLinkFields.c "[[clearViewLinkFields]]"), [freeViewResources](../progress/src/freeViewResources.c "[[freeViewResources]]") |
| `S_sLjamHeaderBuf` | 12 | 20 bytes | 0 | 4: [memcmp](../progress/src/memcmp.c "[[memcmp]]"), [loadDirEntries](../progress/src/loadDirEntries.c "[[loadDirEntries]]"), [writeU16](../progress/src/writeU16.c "[[writeU16]]"), [writeEntryTable](../progress/src/writeEntryTable.c "[[writeEntryTable]]") |
| `S_setBoundCenter_arg0` | 12 | 218 bytes | 0 | 4: [setBoundCenter](../progress/src/setBoundCenter.c "[[setBoundCenter]]"), [setSphereBounds](../progress/src/setSphereBounds.c "[[setSphereBounds]]"), [updateChildBounds](../progress/src/updateChildBounds.c "[[updateChildBounds]]"), [updateSlotBoundSphere](../progress/src/updateSlotBoundSphere.c "[[updateSlotBoundSphere]]") |
| `S_initObjectDefinition_arg0` | 12 | 53 bytes | 0 | 4: [initObjectDefinition](../progress/src/initObjectDefinition.c "[[initObjectDefinition]]"), [destroyUnlinkedEntry](../progress/src/destroyUnlinkedEntry.c "[[destroyUnlinkedEntry]]"), [clearObjectDefinitionValues](../progress/src/clearObjectDefinitionValues.c "[[clearObjectDefinitionValues]]"), [loadObjectEntry](../progress/src/loadObjectEntry.c "[[loadObjectEntry]]") |
| `S_aimObjectPathStep_arg0` | 12 | 160 bytes | 0 | 4: [aimObjectPathStep](../progress/src/aimObjectPathStep.c "[[aimObjectPathStep]]"), [setMoverStepToTarget](../progress/src/setMoverStepToTarget.c "[[setMoverStepToTarget]]"), [retargetMover](../progress/src/retargetMover.c "[[retargetMover]]"), [setMoverTargetAndAim](../progress/src/setMoverTargetAndAim.c "[[setMoverTargetAndAim]]") |
| `S_drawTileGrid_arg0` | 11 | 80 bytes | 0 | 4: [drawTileGrid](../progress/src/drawTileGrid.c "[[drawTileGrid]]"), [layoutTileGrid](../progress/src/layoutTileGrid.c "[[layoutTileGrid]]"), [layoutPackedGrid](../progress/src/layoutPackedGrid.c "[[layoutPackedGrid]]"), [layoutCellFlags](../progress/src/layoutCellFlags.c "[[layoutCellFlags]]") |
| `S_spawnVoice_arg0` | 11 | 68 bytes | 0 | 4: [spawnVoice](../progress/src/spawnVoice.c "[[spawnVoice]]"), [addListItem](../progress/src/addListItem.c "[[addListItem]]"), [initDefaultSubobject](../progress/src/initDefaultSubobject.c "[[initDefaultSubobject]]"), [initVoice](../progress/src/initVoice.c "[[initVoice]]") |
| `S_destroyGroupEntry_arg0` | 11 | 88 bytes | 0 | 4: [destroyGroupEntry](../progress/src/destroyGroupEntry.c "[[destroyGroupEntry]]"), [resetGroupEntryFields](../progress/src/resetGroupEntryFields.c "[[resetGroupEntryFields]]"), [destroyObjectWithBase](../progress/src/destroyObjectWithBase.c "[[destroyObjectWithBase]]"), [resetEntryLinkFields](../progress/src/resetEntryLinkFields.c "[[resetEntryLinkFields]]") |
| `S_setupTrackCamera_arg1` | 11 | 48 bytes | 0 | 4: [setupTrackCamera](../progress/src/setupTrackCamera.c "[[setupTrackCamera]]"), [initPartFromRecord](../progress/src/initPartFromRecord.c "[[initPartFromRecord]]"), [setPartParams](../progress/src/setPartParams.c "[[setPartParams]]"), [storePartVector](../progress/src/storePartVector.c "[[storePartVector]]") |
| `S_initLabelFromRecord_arg0` | 11 | 572 bytes | 0 | 4: [initLabelFromRecord](../progress/src/initLabelFromRecord.c "[[initLabelFromRecord]]"), [fitLabelWidth](../progress/src/fitLabelWidth.c "[[fitLabelWidth]]"), [submitLabelRequest](../progress/src/submitLabelRequest.c "[[submitLabelRequest]]"), [setupLabel](../progress/src/setupLabel.c "[[setupLabel]]") |
| `S_releaseAudioNode_arg0` | 10 | 28 bytes | 0 | 4: [alEnvmixerPull](../progress/src/alEnvmixerPull.c "[[alEnvmixerPull]]"), [alSynNew](../progress/src/alSynNew.c "[[alSynNew]]"), [allocParam](../progress/src/allocParam.c "[[allocParam]]"), [releaseAudioNode](../progress/src/releaseAudioNode.c "[[releaseAudioNode]]") |
| `S_buildFontText_arg0` | 10 | 64 bytes | 0 | 4: [buildFontText](../progress/src/buildFontText.c "[[buildFontText]]"), [drawFontText](../progress/src/drawFontText.c "[[drawFontText]]"), [drawGolFontText](../progress/src/drawGolFontText.c "[[drawGolFontText]]"), [allocGlyphs](../progress/src/allocGlyphs.c "[[allocGlyphs]]") |
| `S_startWorkerThread_arg0` | 10 | 18,352 bytes | 0 | 4: [startWorkerThread](../progress/src/startWorkerThread.c "[[startWorkerThread]]"), [initSlotPool](../progress/src/initSlotPool.c "[[initSlotPool]]"), [resetSlotContext](../progress/src/resetSlotContext.c "[[resetSlotContext]]"), [initSlot](../progress/src/initSlot.c "[[initSlot]]") |
| `S_D_800CB798` | 10 | 168 bytes | 0 | 4: [readMeshData](../progress/src/readMeshData.c "[[readMeshData]]"), [loadDataFile](../progress/src/loadDataFile.c "[[loadDataFile]]"), [readDataNames](../progress/src/readDataNames.c "[[readDataNames]]"), [readMeshPart](../progress/src/readMeshPart.c "[[readMeshPart]]") |
| `S_initParamBlock_arg0` | 10 | 660 bytes | 0 | 4: [initParamBlock](../progress/src/initParamBlock.c "[[initParamBlock]]"), [freeObjectParts](../progress/src/freeObjectParts.c "[[freeObjectParts]]"), [setActiveSceneGroup](../progress/src/setActiveSceneGroup.c "[[setActiveSceneGroup]]"), [clearActiveSceneGroup](../progress/src/clearActiveSceneGroup.c "[[clearActiveSceneGroup]]") |
| `S_validateCodeEntry_arg0` | 10 | 9,876 bytes | 0 | 4: [validateCodeEntry](../progress/src/validateCodeEntry.c "[[validateCodeEntry]]"), [buildEnteredCodeBuffers](../progress/src/buildEnteredCodeBuffers.c "[[buildEnteredCodeBuffers]]"), [handleCodeEntryInput](../progress/src/handleCodeEntryInput.c "[[handleCodeEntryInput]]"), [applyEnteredCode](../progress/src/applyEnteredCode.c "[[applyEnteredCode]]") |
| `S_initShotFromTemplate_arg1` | 10 | 40 bytes | 0 | 4: [initShotFromTemplate](../progress/src/initShotFromTemplate.c "[[initShotFromTemplate]]"), [stepBouncingObject](../progress/src/stepBouncingObject.c "[[stepBouncingObject]]"), [steerBodyToPoint](../progress/src/steerBodyToPoint.c "[[steerBodyToPoint]]"), [launchArcToPoint](../progress/src/launchArcToPoint.c "[[launchArcToPoint]]") |
| `S_closeMenuPanel_arg0` | 10 | 2,544 bytes | 0 | 4: [closeMenuPanel](../progress/src/closeMenuPanel.c "[[closeMenuPanel]]"), [closeMenuState](../progress/src/closeMenuState.c "[[closeMenuState]]"), [dispatchChildEvent](../progress/src/dispatchChildEvent.c "[[dispatchChildEvent]]"), [tryHandleChildEvent](../progress/src/tryHandleChildEvent.c "[[tryHandleChildEvent]]") |
| `S_destroyViewEffect_arg0` | 10 | 664 bytes | 0 | 4: [destroyViewEffect](../progress/src/destroyViewEffect.c "[[destroyViewEffect]]"), [startOwnerView](../progress/src/startOwnerView.c "[[startOwnerView]]"), [stopOwnerView](../progress/src/stopOwnerView.c "[[stopOwnerView]]"), [initSceneObjectPools](../progress/src/initSceneObjectPools.c "[[initSceneObjectPools]]") |
| `S_destroyGolModel_arg0` | 9 | 72 bytes | 0 | 4: [destroyGolModel](../progress/src/destroyGolModel.c "[[destroyGolModel]]"), [releaseGolModelBase](../progress/src/releaseGolModelBase.c "[[releaseGolModelBase]]"), [destroyGolModelInstance](../progress/src/destroyGolModelInstance.c "[[destroyGolModelInstance]]"), [resetGolModel](../progress/src/resetGolModel.c "[[resetGolModel]]") |
| `S_sweepObjectPools_arg0` | 9 | 2,024 bytes | 0 | 4: [updateObjectPoolList](../progress/src/updateObjectPoolList.c "[[updateObjectPoolList]]"), [sweepObjectPools](../progress/src/sweepObjectPools.c "[[sweepObjectPools]]"), [updateObjectPools](../progress/src/updateObjectPools.c "[[updateObjectPools]]"), [finishIdleHandle](../progress/src/finishIdleHandle.c "[[finishIdleHandle]]") |
| `S_splitAlignedQuads_arg0_DCC` | 9 | 16 bytes | 1 | 4: [splitAlignedQuads](../progress/src/splitAlignedQuads.c "[[splitAlignedQuads]]"), [updateItemPool](../progress/src/updateItemPool.c "[[updateItemPool]]"), [buildPieceGeometry](../progress/src/buildPieceGeometry.c "[[buildPieceGeometry]]"), [updateObjectDrawList](../progress/src/updateObjectDrawList.c "[[updateObjectDrawList]]") |
| `S_initResourceObject_arg0` | 9 | 100 bytes | 0 | 4: [initResourceObject](../progress/src/initResourceObject.c "[[initResourceObject]]"), [destroyResourceNode](../progress/src/destroyResourceNode.c "[[destroyResourceNode]]"), [clearObjectFields](../progress/src/clearObjectFields.c "[[clearObjectFields]]"), [releaseObjectResources](../progress/src/releaseObjectResources.c "[[releaseObjectResources]]") |
| `S_initEntryTableObject_arg0` | 9 | 44 bytes | 0 | 4: [initEntryTableObject](../progress/src/initEntryTableObject.c "[[initEntryTableObject]]"), [destroyEntryTableObject](../progress/src/destroyEntryTableObject.c "[[destroyEntryTableObject]]"), [clearEntryTableFields](../progress/src/clearEntryTableFields.c "[[clearEntryTableFields]]"), [destroyEntryTable](../progress/src/destroyEntryTable.c "[[destroyEntryTable]]") |
| `S_parseRecord_arg0` | 9 | 33 bytes | 0 | 4: [parseRecord](../progress/src/parseRecord.c "[[parseRecord]]"), [fillRingParameters](../progress/src/fillRingParameters.c "[[fillRingParameters]]"), [countChainEntries](../progress/src/countChainEntries.c "[[countChainEntries]]"), [findNextAssignedEntry](../progress/src/findNextAssignedEntry.c "[[findNextAssignedEntry]]") |
| `S_getSoundHandle_arg0` | 8 | 44 bytes | 0 | 4: [startBankEntry](../progress/src/startBankEntry.c "[[startBankEntry]]"), [advanceVoiceTrack](../progress/src/advanceVoiceTrack.c "[[advanceVoiceTrack]]"), [acquireSlot](../progress/src/acquireSlot.c "[[acquireSlot]]"), [allocSoundHandle](../progress/src/allocSoundHandle.c "[[allocSoundHandle]]") |
| `S_osSetTimer_arg0` | 8 | 32 bytes | 0 | 4: [osSetTimer](../progress/src/osSetTimer.c "[[osSetTimer]]"), [\_\_osTimerServicesInit](../progress/src/__osTimerServicesInit.c "[[__osTimerServicesInit]]"), [\_\_osTimerInterrupt](../progress/src/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../progress/src/__osInsertTimer.c "[[__osInsertTimer]]") |
| `S_vfunc5__18GolCommonDrawStatellll_arg0` | 8 | 32 bytes | 0 | 4: [vfunc5\_\_18GolCommonDrawStatellll](../progress/src/vfunc5__18GolCommonDrawStatellll.c "[[vfunc5__18GolCommonDrawStatellll]]"), [beginDrawPass](../progress/src/beginDrawPass.c "[[beginDrawPass]]"), [prepareDrawState](../progress/src/prepareDrawState.c "[[prepareDrawState]]"), [configureDrawState](../progress/src/configureDrawState.c "[[configureDrawState]]") |
| `S_clearKeyframeEntry_arg0` | 8 | 24 bytes | 0 | 4: [clearKeyframeEntry](../progress/src/clearKeyframeEntry.c "[[clearKeyframeEntry]]"), [setKeyframe](../progress/src/setKeyframe.c "[[setKeyframe]]"), [loadStateBlock](../progress/src/loadStateBlock.c "[[loadStateBlock]]"), [clearStateBlock](../progress/src/clearStateBlock.c "[[clearStateBlock]]") |
| `S_destroyResourceBase_arg0` | 8 | 60 bytes | 0 | 4: [destroyResourceBase](../progress/src/destroyResourceBase.c "[[destroyResourceBase]]"), [clearObjectHandles](../progress/src/clearObjectHandles.c "[[clearObjectHandles]]"), [destroyResourceObject](../progress/src/destroyResourceObject.c "[[destroyResourceObject]]"), [freeObjectResources](../progress/src/freeObjectResources.c "[[freeObjectResources]]") |
| `S_setRectOrigin_arg0` | 8 | 48 bytes | 0 | 4: [setRectOrigin](../progress/src/setRectOrigin.c "[[setRectOrigin]]"), [clampPieceToBoard](../progress/src/clampPieceToBoard.c "[[clampPieceToBoard]]"), [rotatePieceOnBoard](../progress/src/rotatePieceOnBoard.c "[[rotatePieceOnBoard]]"), [rotatePieceCcw](../progress/src/rotatePieceCcw.c "[[rotatePieceCcw]]") |
| `S_initEntry_arg0` | 8 | 36 bytes | 0 | 4: [initEntry](../progress/src/initEntry.c "[[initEntry]]"), [updateTimedEmitter](../progress/src/updateTimedEmitter.c "[[updateTimedEmitter]]"), [togglePulsePhase](../progress/src/togglePulsePhase.c "[[togglePulsePhase]]"), [fireTimedEmitter](../progress/src/fireTimedEmitter.c "[[fireTimedEmitter]]") |
| `S_initBufferedObjectBase_arg0` | 7 | 32 bytes | 0 | 4: [initBufferedObjectBase](../progress/src/initBufferedObjectBase.c "[[initBufferedObjectBase]]"), [destroyBufferedObject](../progress/src/destroyBufferedObject.c "[[destroyBufferedObject]]"), [resetBufferObject](../progress/src/resetBufferObject.c "[[resetBufferObject]]"), [releaseBufferedObject](../progress/src/releaseBufferedObject.c "[[releaseBufferedObject]]") |
| `S_reverbPool` | 7 | 40 bytes | 0 | 4: [initAudioSynthOnce](../progress/src/initAudioSynthOnce.c "[[initAudioSynthOnce]]"), [initReverbPool](../progress/src/initReverbPool.c "[[initReverbPool]]"), [setupReverbFx](../progress/src/setupReverbFx.c "[[setupReverbFx]]"), [applyReverbPreset](../progress/src/applyReverbPreset.c "[[applyReverbPreset]]") |
| `S_parseParrotObject_arg0` | 7 | 100 bytes | 0 | 4: [parseParrotObject](../progress/src/parseParrotObject.c "[[parseParrotObject]]"), [loadSubObject](../progress/src/loadSubObject.c "[[loadSubObject]]"), [loadTreeNodes](../progress/src/loadTreeNodes.c "[[loadTreeNodes]]"), [getTreeDepth](../progress/src/getTreeDepth.c "[[getTreeDepth]]") |
| `S_destroyActiveSceneObject_arg0` | 7 | 1,956 bytes | 0 | 4: [destroyActiveSceneObject](../progress/src/destroyActiveSceneObject.c "[[destroyActiveSceneObject]]"), [unloadActiveScene](../progress/src/unloadActiveScene.c "[[unloadActiveScene]]"), [releaseSceneSubsystems](../progress/src/releaseSceneSubsystems.c "[[releaseSceneSubsystems]]"), [freeSceneArrays](../progress/src/freeSceneArrays.c "[[freeSceneArrays]]") |
| `S_initNodeVtable_arg0` | 7 | 80 bytes | 0 | 4: [initNodeVtable](../progress/src/initNodeVtable.c "[[initNodeVtable]]"), [resetNodeWithTable](../progress/src/resetNodeWithTable.c "[[resetNodeWithTable]]"), [resetNodeToDefaults](../progress/src/resetNodeToDefaults.c "[[resetNodeToDefaults]]"), [initTypeFourNode](../progress/src/initTypeFourNode.c "[[initTypeFourNode]]") |
| `S_beginPanelTransition_arg1` | 7 | 17,964 bytes | 0 | 4: [beginPanelTransition](../progress/src/beginPanelTransition.c "[[beginPanelTransition]]"), [runSlotMode](../progress/src/runSlotMode.c "[[runSlotMode]]"), [updateModeTarget](../progress/src/updateModeTarget.c "[[updateModeTarget]]"), [menuWidgetEvent](../progress/src/menuWidgetEvent.c "[[menuWidgetEvent]]") |
| `S_bindPanelLayoutItems_arg1_8C` | 7 | 60 bytes | 0 | 4: [setClonedLinkValue](../progress/src/setClonedLinkValue.c "[[setClonedLinkValue]]"), [initEntryFromTemplate](../progress/src/initEntryFromTemplate.c "[[initEntryFromTemplate]]"), [runClonedTemplate](../progress/src/runClonedTemplate.c "[[runClonedTemplate]]"), [bindEntryToObject](../progress/src/bindEntryToObject.c "[[bindEntryToObject]]") |
| `S_destroyEffectEntry_arg0` | 7 | 220 bytes | 0 | 4: [destroyEffectEntry](../progress/src/destroyEffectEntry.c "[[destroyEffectEntry]]"), [attachEntryToRoot](../progress/src/attachEntryToRoot.c "[[attachEntryToRoot]]"), [detachEntryFromRoot](../progress/src/detachEntryFromRoot.c "[[detachEntryFromRoot]]"), [initSceneObjectPools](../progress/src/initSceneObjectPools.c "[[initSceneObjectPools]]") |
| `S_destroyRequestSlot_arg0` | 7 | 544 bytes | 0 | 4: [destroyRequestSlot](../progress/src/destroyRequestSlot.c "[[destroyRequestSlot]]"), [setPendingRequest](../progress/src/setPendingRequest.c "[[setPendingRequest]]"), [flushPendingRequest](../progress/src/flushPendingRequest.c "[[flushPendingRequest]]"), [initSceneObjectPools](../progress/src/initSceneObjectPools.c "[[initSceneObjectPools]]") |
| `S_updateRomBlocks_ret` | 6 | 24 bytes | 0 | 4: [initRomBlockPool](../progress/src/initRomBlockPool.c "[[initRomBlockPool]]"), [updateRomBlocks](../progress/src/updateRomBlocks.c "[[updateRomBlocks]]"), [romAddrToRam](../progress/src/romAddrToRam.c "[[romAddrToRam]]"), [cacheRomBlock](../progress/src/cacheRomBlock.c "[[cacheRomBlock]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../progress/src/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../progress/src/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [\_loadBuffer](../progress/src/_loadBuffer.c "[[_loadBuffer]]"), [saveDelayBuffer](../progress/src/saveDelayBuffer.c "[[saveDelayBuffer]]") |
| `S_measureTextBlock_arg0` | 6 | 64 bytes | 0 | 4: [measureTextBlock](../progress/src/measureTextBlock.c "[[measureTextBlock]]"), [drawWrappedText](../progress/src/drawWrappedText.c "[[drawWrappedText]]"), [drawTextSpanFitted](../progress/src/drawTextSpanFitted.c "[[drawTextSpanFitted]]"), [drawGlyphRun](../progress/src/drawGlyphRun.c "[[drawGlyphRun]]") |
| `S_setupVideoMode_arg0` | 6 | 18,752 bytes | 0 | 4: [setupVideoMode](../progress/src/setupVideoMode.c "[[setupVideoMode]]"), [enableViDitherFilter](../progress/src/enableViDitherFilter.c "[[enableViDitherFilter]]"), [clearViDitherFilter](../progress/src/clearViDitherFilter.c "[[clearViDitherFilter]]"), [applyViFeatureFlags](../progress/src/applyViFeatureFlags.c "[[applyViFeatureFlags]]") |
| `S_releaseHeapBlock_arg0` | 6 | 28 bytes | 0 | 4: [releaseHeapBlock](../progress/src/releaseHeapBlock.c "[[releaseHeapBlock]]"), [unlinkBlockNode](../progress/src/unlinkBlockNode.c "[[unlinkBlockNode]]"), [destroySlotOwner](../progress/src/destroySlotOwner.c "[[destroySlotOwner]]"), [releaseSlotOwner](../progress/src/releaseSlotOwner.c "[[releaseSlotOwner]]") |
| `S_loadRecordTable_arg0` | 6 | 24 bytes | 0 | 4: [loadRecordTable](../progress/src/loadRecordTable.c "[[loadRecordTable]]"), [loadGroup](../progress/src/loadGroup.c "[[loadGroup]]"), [openGroupStream](../progress/src/openGroupStream.c "[[openGroupStream]]"), [registerItem](../progress/src/registerItem.c "[[registerItem]]") |
| `S_destroyEntryBlockObject_arg0` | 6 | 24 bytes | 0 | 4: [destroyEntryBlockObject](../progress/src/destroyEntryBlockObject.c "[[destroyEntryBlockObject]]"), [destroyEntryBlock](../progress/src/destroyEntryBlock.c "[[destroyEntryBlock]]"), [destroyObjectArrayHolder](../progress/src/destroyObjectArrayHolder.c "[[destroyObjectArrayHolder]]"), [destroyObjectArray](../progress/src/destroyObjectArray.c "[[destroyObjectArray]]") |
| `S_destroyRuntimeObject_arg0` | 6 | 104 bytes | 0 | 4: [destroyRuntimeObject](../progress/src/destroyRuntimeObject.c "[[destroyRuntimeObject]]"), [destroyListNodeObject](../progress/src/destroyListNodeObject.c "[[destroyListNodeObject]]"), [destroyStringEntry](../progress/src/destroyStringEntry.c "[[destroyStringEntry]]"), [resetEntryBufferState](../progress/src/resetEntryBufferState.c "[[resetEntryBufferState]]") |
| `S_indexedObjectVtable` | 6 | 200 bytes | 0 | 4: [restartPathFollower](../progress/src/restartPathFollower.c "[[restartPathFollower]]"), [resetFollowerGroup](../progress/src/resetFollowerGroup.c "[[resetFollowerGroup]]"), [updateVehicleSteering](../progress/src/updateVehicleSteering.c "[[updateVehicleSteering]]"), [updateCarSoundCues](../progress/src/updateCarSoundCues.c "[[updateCarSoundCues]]") |
| `S_debounceButtonState_arg2` | 5 | 156 bytes | 0 | 4: [debounceButtonState](../progress/src/debounceButtonState.c "[[debounceButtonState]]"), [readButtonCode](../progress/src/readButtonCode.c "[[readButtonCode]]"), [pollButtonState](../progress/src/pollButtonState.c "[[pollButtonState]]"), [advanceInputDevice](../progress/src/advanceInputDevice.c "[[advanceInputDevice]]") |
| `S_hashKeyToBucket_arg0` | 5 | 32 bytes | 0 | 4: [hashKeyToBucket](../progress/src/hashKeyToBucket.c "[[hashKeyToBucket]]"), [findHashEntry](../progress/src/findHashEntry.c "[[findHashEntry]]"), [findOrInsertHashEntry](../progress/src/findOrInsertHashEntry.c "[[findOrInsertHashEntry]]"), [storeHashEntry](../progress/src/storeHashEntry.c "[[storeHashEntry]]") |
| `S_updateCameraTransform_arg0` | 5 | 48 bytes | 0 | 4: [updateCameraTransform](../progress/src/updateCameraTransform.c "[[updateCameraTransform]]"), [updateMirrorView](../progress/src/updateMirrorView.c "[[updateMirrorView]]"), [updatePartSway](../progress/src/updatePartSway.c "[[updatePartSway]]"), [updateCameraSteering](../progress/src/updateCameraSteering.c "[[updateCameraSteering]]") |
| `S_loadNamedParts_arg0` | 5 | 28 bytes | 0 | 4: [loadNamedParts](../progress/src/loadNamedParts.c "[[loadNamedParts]]"), [initNameTableOwner](../progress/src/initNameTableOwner.c "[[initNameTableOwner]]"), [attachNameTable](../progress/src/attachNameTable.c "[[attachNameTable]]"), [pushChildNode](../progress/src/pushChildNode.c "[[pushChildNode]]") |
| `S_setObjectPoseFromSource_arg1` | 5 | 284 bytes | 0 | 4: [updateTrailEmitter](../progress/src/updateTrailEmitter.c "[[updateTrailEmitter]]"), [setObjectPoseFromSource](../progress/src/setObjectPoseFromSource.c "[[setObjectPoseFromSource]]"), [centerWidgetInRect](../progress/src/centerWidgetInRect.c "[[centerWidgetInRect]]"), [updateDistanceFade](../progress/src/updateDistanceFade.c "[[updateDistanceFade]]") |
| `S_initSegmentNodeBase_arg0` | 5 | 92 bytes | 0 | 4: [initSegmentNodeBase](../progress/src/initSegmentNodeBase.c "[[initSegmentNodeBase]]"), [destroyResourceNodeBase](../progress/src/destroyResourceNodeBase.c "[[destroyResourceNodeBase]]"), [clearNodeFields](../progress/src/clearNodeFields.c "[[clearNodeFields]]"), [setObjectLabel](../progress/src/setObjectLabel.c "[[setObjectLabel]]") |
| `S_destroySceneHeader_arg0` | 5 | 40 bytes | 0 | 4: [initSceneObjectPools](../progress/src/initSceneObjectPools.c "[[initSceneObjectPools]]"), [destroySceneHeader](../progress/src/destroySceneHeader.c "[[destroySceneHeader]]"), [beginRequest](../progress/src/beginRequest.c "[[beginRequest]]"), [cancelRequest](../progress/src/cancelRequest.c "[[cancelRequest]]") |
| `S_resetSlotEntry_arg0` | 4 | 36 bytes | 0 | 4: [resetSlotEntry](../progress/src/resetSlotEntry.c "[[resetSlotEntry]]"), [destroyRootObject](../progress/src/destroyRootObject.c "[[destroyRootObject]]"), [clearObjectLinkState](../progress/src/clearObjectLinkState.c "[[clearObjectLinkState]]"), [tryClearObjectLinks](../progress/src/tryClearObjectLinks.c "[[tryClearObjectLinks]]") |
| `S_destroyChildObjects_arg0` | 4 | 28 bytes | 0 | 4: [destroyChildObjects](../progress/src/destroyChildObjects.c "[[destroyChildObjects]]"), [destroyBaseHeader](../progress/src/destroyBaseHeader.c "[[destroyBaseHeader]]"), [releaseChildNode](../progress/src/releaseChildNode.c "[[releaseChildNode]]"), [destroyCompositeSubobjects](../progress/src/destroyCompositeSubobjects.c "[[destroyCompositeSubobjects]]") |
| `S_loadObjectNameTable_arg0` | 4 | 24 bytes | 0 | 4: [loadObjectNameTable](../progress/src/loadObjectNameTable.c "[[loadObjectNameTable]]"), [resetInactiveChildren](../progress/src/resetInactiveChildren.c "[[resetInactiveChildren]]"), [attachSlots](../progress/src/attachSlots.c "[[attachSlots]]"), [linkChildNode](../progress/src/linkChildNode.c "[[linkChildNode]]") |
| `S_destroyEntryWithBlock_arg0` | 4 | 28 bytes | 0 | 4: [destroyEntryWithBlock](../progress/src/destroyEntryWithBlock.c "[[destroyEntryWithBlock]]"), [clearEntryBlock](../progress/src/clearEntryBlock.c "[[clearEntryBlock]]"), [destroySubblockObject](../progress/src/destroySubblockObject.c "[[destroySubblockObject]]"), [freeObjectSubblock](../progress/src/freeObjectSubblock.c "[[freeObjectSubblock]]") |
| `S_fillCarouselIndices_arg0` | 4 | 24 bytes | 0 | 4: [fillCarouselIndices](../progress/src/fillCarouselIndices.c "[[fillCarouselIndices]]"), [findListEntryIndex](../progress/src/findListEntryIndex.c "[[findListEntryIndex]]"), [findEntryById](../progress/src/findEntryById.c "[[findEntryById]]"), [updateSelectedEntry](../progress/src/updateSelectedEntry.c "[[updateSelectedEntry]]") |
| `S_clipTriangleToLimit_arg2` | 4 | 20 bytes | 0 | 4: [clipTriangleToLimit](../progress/src/clipTriangleToLimit.c "[[clipTriangleToLimit]]"), [clipTriangleMinX](../progress/src/clipTriangleMinX.c "[[clipTriangleMinX]]"), [clipTriangleMaxX](../progress/src/clipTriangleMaxX.c "[[clipTriangleMaxX]]"), [drawClippedTriangle](../progress/src/drawClippedTriangle.c "[[drawClippedTriangle]]") |
| `S_handleWorldEvent_arg0` | 4 | 5,920 bytes | 0 | 4: [handleWorldEvent](../progress/src/handleWorldEvent.c "[[handleWorldEvent]]"), [processQueuedCommand](../progress/src/processQueuedCommand.c "[[processQueuedCommand]]"), [dispatchGameEvent](../progress/src/dispatchGameEvent.c "[[dispatchGameEvent]]"), [refreshSlotTable](../progress/src/refreshSlotTable.c "[[refreshSlotTable]]") |
| `S_pushNodeIfType1_arg0` | 4 | 76 bytes | 0 | 4: [pushNodeIfType1](../progress/src/pushNodeIfType1.c "[[pushNodeIfType1]]"), [pushTypeTwoNode](../progress/src/pushTypeTwoNode.c "[[pushTypeTwoNode]]"), [pushFinishedNode](../progress/src/pushFinishedNode.c "[[pushFinishedNode]]"), [pushTypeFourNode](../progress/src/pushTypeFourNode.c "[[pushTypeFourNode]]") |
| `S_aimObjectPathStep_arg1` | 4 | 40 bytes | 0 | 4: [aimObjectPathStep](../progress/src/aimObjectPathStep.c "[[aimObjectPathStep]]"), [setMoverStepToTarget](../progress/src/setMoverStepToTarget.c "[[setMoverStepToTarget]]"), [retargetMover](../progress/src/retargetMover.c "[[retargetMover]]"), [setMoverTargetAndAim](../progress/src/setMoverTargetAndAim.c "[[setMoverTargetAndAim]]") |
| `S_parseTaggedEntries_arg0` | 4 | 60 bytes | 0 | 4: [parseTaggedEntries](../progress/src/parseTaggedEntries.c "[[parseTaggedEntries]]"), [parseEntryStream](../progress/src/parseEntryStream.c "[[parseEntryStream]]"), [loadSmallEntityRecords](../progress/src/loadSmallEntityRecords.c "[[loadSmallEntityRecords]]"), [readNamedEntryBlock](../progress/src/readNamedEntryBlock.c "[[readNamedEntryBlock]]") |
| `S_parseEntryFields_ret` | 4 | 168 bytes | 0 | 4: [parseEntryFields](../progress/src/parseEntryFields.c "[[parseEntryFields]]"), [readNodeFields](../progress/src/readNodeFields.c "[[readNodeFields]]"), [readNamedEntryTable](../progress/src/readNamedEntryTable.c "[[readNamedEntryTable]]"), [loadNodeRecords](../progress/src/loadNodeRecords.c "[[loadNodeRecords]]") |
| `S_resetAllArchiveCaches_ret` | 3 | 36 bytes | 0 | 4: [resetAllArchiveCaches](../progress/src/resetAllArchiveCaches.c "[[resetAllArchiveCaches]]"), [readFloat](../progress/src/readFloat.c "[[readFloat]]"), [readInt](../progress/src/readInt.c "[[readInt]]"), [expectToken](../progress/src/expectToken.c "[[expectToken]]") |
| `S_initChildBase_arg0` | 3 | 12 bytes | 0 | 4: [initChildBase](../progress/src/initChildBase.c "[[initChildBase]]"), [initChildObject](../progress/src/initChildObject.c "[[initChildObject]]"), [recreateChildObject](../progress/src/recreateChildObject.c "[[recreateChildObject]]"), [initSmallChildObject](../progress/src/initSmallChildObject.c "[[initSmallChildObject]]") |
| `S_destroySimpleObject_arg0` | 3 | 12 bytes | 0 | 4: [destroySimpleObject](../progress/src/destroySimpleObject.c "[[destroySimpleObject]]"), [clearFirstWord](../progress/src/clearFirstWord.c "[[clearFirstWord]]"), [destroyBufferedSimpleObject](../progress/src/destroyBufferedSimpleObject.c "[[destroyBufferedSimpleObject]]"), [freeBlockIfSet](../progress/src/freeBlockIfSet.c "[[freeBlockIfSet]]") |
| `S_packHierarchyMatrices_arg0` | 3 | 28 bytes | 0 | 4: [drawModelInstance](../progress/src/drawModelInstance.c "[[drawModelInstance]]"), [drawObjectPart](../progress/src/drawObjectPart.c "[[drawObjectPart]]"), [setPartDataPointer](../progress/src/setPartDataPointer.c "[[setPartDataPointer]]"), [packHierarchyMatrices](../progress/src/packHierarchyMatrices.c "[[packHierarchyMatrices]]") |
| `S_addPolygonToBatch_arg1` | 3 | 124 bytes | 0 | 4: [addPolygonToBatch](../progress/src/addPolygonToBatch.c "[[addPolygonToBatch]]"), [queuePieceDraw](../progress/src/queuePieceDraw.c "[[queuePieceDraw]]"), [updateBoardCellFlags](../progress/src/updateBoardCellFlags.c "[[updateBoardCellFlags]]"), [bindPartSlot](../progress/src/bindPartSlot.c "[[bindPartSlot]]") |
| `S_pushNodeIfType1_arg1` | 3 | 44 bytes | 0 | 4: [pushNodeIfType1](../progress/src/pushNodeIfType1.c "[[pushNodeIfType1]]"), [pushTypeTwoNode](../progress/src/pushTypeTwoNode.c "[[pushTypeTwoNode]]"), [pushFinishedNode](../progress/src/pushFinishedNode.c "[[pushFinishedNode]]"), [pushTypeFourNode](../progress/src/pushTypeFourNode.c "[[pushTypeFourNode]]") |
| `S_destroyStoppableObject_arg0` | 2 | 156 bytes | 0 | 4: [destroyStoppableObject](../progress/src/destroyStoppableObject.c "[[destroyStoppableObject]]"), [stopObject](../progress/src/stopObject.c "[[stopObject]]"), [destroyStoppingObject](../progress/src/destroyStoppingObject.c "[[destroyStoppingObject]]"), [stopObjectIfEnabled](../progress/src/stopObjectIfEnabled.c "[[stopObjectIfEnabled]]") |
| `S_rbRotateLeft_arg0` | 2 | 6 bytes | 0 | 4: [rbRotateLeft](../progress/src/rbRotateLeft.c "[[rbRotateLeft]]"), [rbRotateRight](../progress/src/rbRotateRight.c "[[rbRotateRight]]"), [rbInsertFixup](../progress/src/rbInsertFixup.c "[[rbInsertFixup]]"), [rbTreeInsert](../progress/src/rbTreeInsert.c "[[rbTreeInsert]]") |
| `S_destroyChildEntry_arg0_40` | 2 | 136 bytes | 0 | 4: [initBoxObject](../progress/src/initBoxObject.c "[[initBoxObject]]"), [setupBoxTrigger](../progress/src/setupBoxTrigger.c "[[setupBoxTrigger]]"), [resetObjectTargets](../progress/src/resetObjectTargets.c "[[resetObjectTargets]]"), [resetBoxParts](../progress/src/resetBoxParts.c "[[resetBoxParts]]") |
| `S_releaseCurrentSlot_ret` | 2 | 17,944 bytes | 0 | 4: [partKeyChanged](../progress/src/partKeyChanged.c "[[partKeyChanged]]"), [syncObjectRecord](../progress/src/syncObjectRecord.c "[[syncObjectRecord]]"), [releaseCurrentSlot](../progress/src/releaseCurrentSlot.c "[[releaseCurrentSlot]]"), [handlePartSlotEvent](../progress/src/handlePartSlotEvent.c "[[handlePartSlotEvent]]") |
| `S_destroyNodeWithPart_arg0` | 2 | 88 bytes | 0 | 4: [destroyNodeWithPart](../progress/src/destroyNodeWithPart.c "[[destroyNodeWithPart]]"), [detachNodeIfNegativeState](../progress/src/detachNodeIfNegativeState.c "[[detachNodeIfNegativeState]]"), [destroyDetachingNodeObject](../progress/src/destroyDetachingNodeObject.c "[[destroyDetachingNodeObject]]"), [detachNodeIfStateNegative](../progress/src/detachNodeIfStateNegative.c "[[detachNodeIfStateNegative]]") |
| `S_initObjectRangeAndFields_arg0` | 48 | 376 bytes | 0 | 3: [resetObjectFields](../progress/src/resetObjectFields.c "[[resetObjectFields]]"), [initViewBuffers](../progress/src/initViewBuffers.c "[[initViewBuffers]]"), [releaseObject](../progress/src/releaseObject.c "[[releaseObject]]") |
| `S_destroyPrintSubsystem_arg0` | 30 | 920 bytes | 0 | 3: [initPrintState](../progress/src/initPrintState.c "[[initPrintState]]"), [initRaceSetup](../progress/src/initRaceSetup.c "[[initRaceSetup]]"), [initRaceSlots](../progress/src/initRaceSlots.c "[[initRaceSlots]]") |
| `S_projectObjectSphere_arg1` | 29 | 132 bytes | 0 | 3: [projectObjectSphere](../progress/src/projectObjectSphere.c "[[projectObjectSphere]]"), [updateTiltState](../progress/src/updateTiltState.c "[[updateTiltState]]"), [refreshSlotPool](../progress/src/refreshSlotPool.c "[[refreshSlotPool]]") |
| `S_dispatchTableEvent_arg0` | 28 | 144 bytes | 0 | 3: [dispatchTableEvent](../progress/src/dispatchTableEvent.c "[[dispatchTableEvent]]"), [markEntriesById](../progress/src/markEntriesById.c "[[markEntriesById]]"), [updateEntriesById](../progress/src/updateEntriesById.c "[[updateEntriesById]]") |
| `S_bindNamedEntries_arg1` | 28 | 6,488 bytes | 0 | 3: [bindNamedEntries](../progress/src/bindNamedEntries.c "[[bindNamedEntries]]"), [initSceneBlocks](../progress/src/initSceneBlocks.c "[[initSceneBlocks]]"), [initSceneEntryTables](../progress/src/initSceneEntryTables.c "[[initSceneEntryTables]]") |
| `S_startPathSegment_arg0` | 26 | 120 bytes | 0 | 3: [startImpactEffect](../progress/src/startImpactEffect.c "[[startImpactEffect]]"), [updateChaseRacer](../progress/src/updateChaseRacer.c "[[updateChaseRacer]]"), [startPathSegment](../progress/src/startPathSegment.c "[[startPathSegment]]") |
| `S_sceneNotifyEntryLists_arg0` | 24 | 144 bytes | 0 | 3: [sceneNotifyEntryLists](../progress/src/sceneNotifyEntryLists.c "[[sceneNotifyEntryLists]]"), [resetSceneEntries](../progress/src/resetSceneEntries.c "[[resetSceneEntries]]"), [sendStateToEntries](../progress/src/sendStateToEntries.c "[[sendStateToEntries]]") |
| `S_initObjectItems_arg0` | 23 | 108 bytes | 0 | 3: [resetNameLabel](../progress/src/resetNameLabel.c "[[resetNameLabel]]"), [resetLabelSubState](../progress/src/resetLabelSubState.c "[[resetLabelSubState]]"), [initNameLabel](../progress/src/initNameLabel.c "[[initNameLabel]]") |
| `S_downsampleImageHalf_arg0` | 22 | 164 bytes | 0 | 3: [downsampleImageHalf](../progress/src/downsampleImageHalf.c "[[downsampleImageHalf]]"), [downsampleTwoRows](../progress/src/downsampleTwoRows.c "[[downsampleTwoRows]]"), [downsampleRowPair16](../progress/src/downsampleRowPair16.c "[[downsampleRowPair16]]") |
| `S_initDefaultObject_arg0` | 22 | 168 bytes | 0 | 3: [initDefaultObject](../progress/src/initDefaultObject.c "[[initDefaultObject]]"), [clearObjectDefaults](../progress/src/clearObjectDefaults.c "[[clearObjectDefaults]]"), [detachHandler](../progress/src/detachHandler.c "[[detachHandler]]") |
| `S_initMotionActor_arg0` | 21 | 220 bytes | 0 | 3: [initMotionActor](../progress/src/initMotionActor.c "[[initMotionActor]]"), [resetActorMotionState](../progress/src/resetActorMotionState.c "[[resetActorMotionState]]"), [initActorWithSubobject](../progress/src/initActorWithSubobject.c "[[initActorWithSubobject]]") |
| `S_destroyPlacedObject_arg0` | 19 | 92 bytes | 0 | 3: [destroyPlacedObject](../progress/src/destroyPlacedObject.c "[[destroyPlacedObject]]"), [initPlacedObject](../progress/src/initPlacedObject.c "[[initPlacedObject]]"), [resetPlacedObject](../progress/src/resetPlacedObject.c "[[resetPlacedObject]]") |
| `S_initObjectDef_arg0` | 18 | 68 bytes | 0 | 3: [freeEntryBlockAndReset](../progress/src/freeEntryBlockAndReset.c "[[freeEntryBlockAndReset]]"), [resetStateDefaults](../progress/src/resetStateDefaults.c "[[resetStateDefaults]]"), [parseObjectDef](../progress/src/parseObjectDef.c "[[parseObjectDef]]") |
| `S_resetEffectPool_arg0` | 17 | 404 bytes | 0 | 3: [resetEffectPool](../progress/src/resetEffectPool.c "[[resetEffectPool]]"), [stepTrailEmitter](../progress/src/stepTrailEmitter.c "[[stepTrailEmitter]]"), [updateActiveTrails](../progress/src/updateActiveTrails.c "[[updateActiveTrails]]") |
| `S_resetSourceHolderFields_arg0` | 17 | 160 bytes | 0 | 3: [resetSourceHolderFields](../progress/src/resetSourceHolderFields.c "[[resetSourceHolderFields]]"), [constructGolFileSources](../progress/src/constructGolFileSources.c "[[constructGolFileSources]]"), [destroyArrayObject](../progress/src/destroyArrayObject.c "[[destroyArrayObject]]") |
| `S_startImpactEffect_arg1` | 17 | 72 bytes | 0 | 3: [bindSourceTransform](../progress/src/bindSourceTransform.c "[[bindSourceTransform]]"), [startChaseSegment](../progress/src/startChaseSegment.c "[[startChaseSegment]]"), [startPathSegment](../progress/src/startPathSegment.c "[[startPathSegment]]") |
| `S_initTaggedBodyShape_arg0` | 16 | 312 bytes | 0 | 3: [initTaggedBodyShape](../progress/src/initTaggedBodyShape.c "[[initTaggedBodyShape]]"), [initSimpleBodyShape](../progress/src/initSimpleBodyShape.c "[[initSimpleBodyShape]]"), [initBodyShape](../progress/src/initBodyShape.c "[[initBodyShape]]") |
| `S_updateSoundEmitter_arg0` | 16 | 92 bytes | 0 | 3: [updateSoundEmitter](../progress/src/updateSoundEmitter.c "[[updateSoundEmitter]]"), [emitterUpdate](../progress/src/emitterUpdate.c "[[emitterUpdate]]"), [updateEmitterPosition](../progress/src/updateEmitterPosition.c "[[updateEmitterPosition]]") |
| `S_initRangeSetObject_arg0` | 16 | 152 bytes | 0 | 3: [initRangeSetObject](../progress/src/initRangeSetObject.c "[[initRangeSetObject]]"), [clearEntryObjectFields](../progress/src/clearEntryObjectFields.c "[[clearEntryObjectFields]]"), [releaseObjectSlotsState](../progress/src/releaseObjectSlotsState.c "[[releaseObjectSlotsState]]") |
| `S_buildRotationFromDirUp_arg0` | 16 | 96 bytes | 0 | 3: [buildRotationFromDirUp](../progress/src/buildRotationFromDirUp.c "[[buildRotationFromDirUp]]"), [updateSeekerTracking](../progress/src/updateSeekerTracking.c "[[updateSeekerTracking]]"), [initSeekerLaunch](../progress/src/initSeekerLaunch.c "[[initSeekerLaunch]]") |
| `S_loadObjectFromRecords_arg0` | 16 | 6,552 bytes | 0 | 3: [loadPartList](../progress/src/loadPartList.c "[[loadPartList]]"), [getFlashValueForKind](../progress/src/getFlashValueForKind.c "[[getFlashValueForKind]]"), [getFlashSecondValueForKind](../progress/src/getFlashSecondValueForKind.c "[[getFlashSecondValueForKind]]") |
| `S_stepSubObjectRecord_arg0` | 15 | 716 bytes | 0 | 3: [stepSubObjectRecord](../progress/src/stepSubObjectRecord.c "[[stepSubObjectRecord]]"), [updateChainBounds](../progress/src/updateChainBounds.c "[[updateChainBounds]]"), [initSubObjectFromRecord](../progress/src/initSubObjectFromRecord.c "[[initSubObjectFromRecord]]") |
| `S_nnscPerfBuf` | 14 | 248 bytes | 0 | 3: [nnscSchedulerLoop](../progress/src/nnscSchedulerLoop.c "[[nnscSchedulerLoop]]"), [audioTaskLoop](../progress/src/audioTaskLoop.c "[[audioTaskLoop]]"), [graphicsTaskLoop](../progress/src/graphicsTaskLoop.c "[[graphicsTaskLoop]]") |
| `S_initPanelLists_arg0` | 14 | 60 bytes | 0 | 3: [initPanelLists](../progress/src/initPanelLists.c "[[initPanelLists]]"), [initPanelEntry](../progress/src/initPanelEntry.c "[[initPanelEntry]]"), [initPanelEntryColors](../progress/src/initPanelEntryColors.c "[[initPanelEntryColors]]") |
| `S_syncObjectFloatPosition_arg0` | 14 | 72 bytes | 0 | 3: [syncObjectFloatPosition](../progress/src/syncObjectFloatPosition.c "[[syncObjectFloatPosition]]"), [advanceMovingObject](../progress/src/advanceMovingObject.c "[[advanceMovingObject]]"), [notifyObjectMoved](../progress/src/notifyObjectMoved.c "[[notifyObjectMoved]]") |
| `S_initStringObject_arg0` | 14 | 572 bytes | 0 | 3: [initStringObject](../progress/src/initStringObject.c "[[initStringObject]]"), [resetActorRuntime](../progress/src/resetActorRuntime.c "[[resetActorRuntime]]"), [initTextObject](../progress/src/initTextObject.c "[[initTextObject]]") |
| `S_initEffectBody_arg1` | 13 | 64 bytes | 0 | 3: [initEffectBody](../progress/src/initEffectBody.c "[[initEffectBody]]"), [spawnNamedEffect](../progress/src/spawnNamedEffect.c "[[spawnNamedEffect]]"), [getEffectPosition](../progress/src/getEffectPosition.c "[[getEffectPosition]]") |
| `S_initTilePairObject_arg0` | 13 | 60 bytes | 0 | 3: [initTilePairObject](../progress/src/initTilePairObject.c "[[initTilePairObject]]"), [handleCodeLockKey](../progress/src/handleCodeLockKey.c "[[handleCodeLockKey]]"), [randomizeTilePairs](../progress/src/randomizeTilePairs.c "[[randomizeTilePairs]]") |
| `S_tryApplyPairedMove_arg0` | 13 | 10,908 bytes | 0 | 3: [tryApplyPairedMove](../progress/src/tryApplyPairedMove.c "[[tryApplyPairedMove]]"), [confirmBoardPlacement](../progress/src/confirmBoardPlacement.c "[[confirmBoardPlacement]]"), [menuHandleEvent](../progress/src/menuHandleEvent.c "[[menuHandleEvent]]") |
| `S_setRotationFromForwardUp_arg0` | 13 | 88 bytes | 0 | 3: [setRotationFromForwardUp](../progress/src/setRotationFromForwardUp.c "[[setRotationFromForwardUp]]"), [updateVehicleSteering](../progress/src/updateVehicleSteering.c "[[updateVehicleSteering]]"), [updateSwayingAimTarget](../progress/src/updateSwayingAimTarget.c "[[updateSwayingAimTarget]]") |
| `S_releaseSeekersForTarget_arg0` | 13 | 6,328 bytes | 0 | 3: [updateSpawnState](../progress/src/updateSpawnState.c "[[updateSpawnState]]"), [releaseSeekersForTarget](../progress/src/releaseSeekersForTarget.c "[[releaseSeekersForTarget]]"), [setupVoiceViews](../progress/src/setupVoiceViews.c "[[setupVoiceViews]]") |
| `S_buildNameRemap_arg0` | 12 | 48 bytes | 0 | 3: [buildNameRemap](../progress/src/buildNameRemap.c "[[buildNameRemap]]"), [loadEntryList](../progress/src/loadEntryList.c "[[loadEntryList]]"), [initPartModel](../progress/src/initPartModel.c "[[initPartModel]]") |
| `S_envMatrix` | 12 | 64 bytes | 0 | 3: [resetRangeSlot](../progress/src/resetRangeSlot.c "[[resetRangeSlot]]"), [buildEnvMatrix](../progress/src/buildEnvMatrix.c "[[buildEnvMatrix]]"), [transformVertexRange](../progress/src/transformVertexRange.c "[[transformVertexRange]]") |
| `S_initSoundBank_arg1` | 12 | 48 bytes | 0 | 3: [initSoundEntry](../progress/src/initSoundEntry.c "[[initSoundEntry]]"), [initSoundBank](../progress/src/initSoundBank.c "[[initSoundBank]]"), [loadNamedSoundFiles](../progress/src/loadNamedSoundFiles.c "[[loadNamedSoundFiles]]") |
| `S_releaseFlaggedSlots_arg0` | 11 | 240 bytes | 0 | 3: [releaseFlaggedSlots](../progress/src/releaseFlaggedSlots.c "[[releaseFlaggedSlots]]"), [submitEffectBuffer](../progress/src/submitEffectBuffer.c "[[submitEffectBuffer]]"), [updateRaceIntro](../progress/src/updateRaceIntro.c "[[updateRaceIntro]]") |
| `S_initRecordObject_arg0` | 11 | 76 bytes | 0 | 3: [initRecordObject](../progress/src/initRecordObject.c "[[initRecordObject]]"), [createRecordObject](../progress/src/createRecordObject.c "[[createRecordObject]]"), [allocSceneTables](../progress/src/allocSceneTables.c "[[allocSceneTables]]") |
| `S_destroyResetEntry_arg0` | 11 | 52 bytes | 0 | 3: [destroyResetEntry](../progress/src/destroyResetEntry.c "[[destroyResetEntry]]"), [initRecordFromSource](../progress/src/initRecordFromSource.c "[[initRecordFromSource]]"), [resetEntryHandles](../progress/src/resetEntryHandles.c "[[resetEntryHandles]]") |
| `S_destroyCompositePathObject_arg0` | 11 | 516 bytes | 0 | 3: [destroyCompositePathObject](../progress/src/destroyCompositePathObject.c "[[destroyCompositePathObject]]"), [loadSceneObjectEntry](../progress/src/loadSceneObjectEntry.c "[[loadSceneObjectEntry]]"), [resetPathEntry](../progress/src/resetPathEntry.c "[[resetPathEntry]]") |
| `S_destroyEntryObjectFull_arg0` | 11 | 400 bytes | 0 | 3: [destroyEntryObjectFull](../progress/src/destroyEntryObjectFull.c "[[destroyEntryObjectFull]]"), [initInstanceFromConfig](../progress/src/initInstanceFromConfig.c "[[initInstanceFromConfig]]"), [resetObjectHandles](../progress/src/resetObjectHandles.c "[[resetObjectHandles]]") |
| `S_stepMenuSelection_arg0` | 11 | 208 bytes | 0 | 3: [stepMenuSelection](../progress/src/stepMenuSelection.c "[[stepMenuSelection]]"), [advanceListCursor](../progress/src/advanceListCursor.c "[[advanceListCursor]]"), [shiftViewSlots](../progress/src/shiftViewSlots.c "[[shiftViewSlots]]") |
| `S_menuMoveUp_arg0` | 11 | 208 bytes | 0 | 3: [menuMoveUp](../progress/src/menuMoveUp.c "[[menuMoveUp]]"), [moveMenuCursorUp](../progress/src/moveMenuCursorUp.c "[[moveMenuCursorUp]]"), [shiftViewStack](../progress/src/shiftViewStack.c "[[shiftViewStack]]") |
| `S_appendMenuEntry_arg0` | 11 | 180 bytes | 0 | 3: [appendMenuEntry](../progress/src/appendMenuEntry.c "[[appendMenuEntry]]"), [updateSegmentPlayback](../progress/src/updateSegmentPlayback.c "[[updateSegmentPlayback]]"), [selectListItem](../progress/src/selectListItem.c "[[selectListItem]]") |
| `S_initContainerObject_arg0` | 10 | 18,752 bytes | 0 | 3: [initContainerObject](../progress/src/initContainerObject.c "[[initContainerObject]]"), [initStateWords](../progress/src/initStateWords.c "[[initStateWords]]"), [initRenderContainer](../progress/src/initRenderContainer.c "[[initRenderContainer]]") |
| `S_D_8003E390` | 10 | 168 bytes | 0 | 3: [readTableFile](../progress/src/readTableFile.c "[[readTableFile]]"), [loadMeshArrays](../progress/src/loadMeshArrays.c "[[loadMeshArrays]]"), [parseMeshArrays](../progress/src/parseMeshArrays.c "[[parseMeshArrays]]") |
| `S_D_8003E650` | 10 | 168 bytes | 0 | 3: [loadKeyframeSet](../progress/src/loadKeyframeSet.c "[[loadKeyframeSet]]"), [readNameValueArray](../progress/src/readNameValueArray.c "[[readNameValueArray]]"), [loadKeyframeList](../progress/src/loadKeyframeList.c "[[loadKeyframeList]]") |
| `S_initDerivedRecord_arg0` | 10 | 68 bytes | 0 | 3: [initDerivedRecord](../progress/src/initDerivedRecord.c "[[initDerivedRecord]]"), [destroyDerivedEmbeddedObject](../progress/src/destroyDerivedEmbeddedObject.c "[[destroyDerivedEmbeddedObject]]"), [resetRecordValues](../progress/src/resetRecordValues.c "[[resetRecordValues]]") |
| `S_initStandingsHeader_arg0_72C` | 10 | 56 bytes | 0 | 3: [updateActorFrame](../progress/src/updateActorFrame.c "[[updateActorFrame]]"), [spawnPulseEffect](../progress/src/spawnPulseEffect.c "[[spawnPulseEffect]]"), [releaseActorEffect](../progress/src/releaseActorEffect.c "[[releaseActorEffect]]") |
| `S_dispatchEntryEvent_arg2_D98` | 10 | 56 bytes | 0 | 3: [initRaceHudElements](../progress/src/initRaceHudElements.c "[[initRaceHudElements]]"), [updateCarSounds](../progress/src/updateCarSounds.c "[[updateCarSounds]]"), [clearChildSlots](../progress/src/clearChildSlots.c "[[clearChildSlots]]") |
| `S_dispatchEntryEvent_arg2_D9C` | 10 | 56 bytes | 0 | 3: [initRaceHudElements](../progress/src/initRaceHudElements.c "[[initRaceHudElements]]"), [updateCarSounds](../progress/src/updateCarSounds.c "[[updateCarSounds]]"), [clearChildSlots](../progress/src/clearChildSlots.c "[[clearChildSlots]]") |
| `S_dispatchEntryEvent_arg2_D94` | 10 | 56 bytes | 0 | 3: [initRaceHudElements](../progress/src/initRaceHudElements.c "[[initRaceHudElements]]"), [updateCarSounds](../progress/src/updateCarSounds.c "[[updateCarSounds]]"), [clearChildSlots](../progress/src/clearChildSlots.c "[[clearChildSlots]]") |
| `S_bindItemState_arg0` | 10 | 548 bytes | 0 | 3: [bindItemState](../progress/src/bindItemState.c "[[bindItemState]]"), [bindLayoutItem](../progress/src/bindLayoutItem.c "[[bindLayoutItem]]"), [bindTemplateItem](../progress/src/bindTemplateItem.c "[[bindTemplateItem]]") |
| `S_initTableVtblObject_arg0` | 10 | 720 bytes | 0 | 3: [initTableVtblObject](../progress/src/initTableVtblObject.c "[[initTableVtblObject]]"), [destroyEffectObject](../progress/src/destroyEffectObject.c "[[destroyEffectObject]]"), [resetActorSlots](../progress/src/resetActorSlots.c "[[resetActorSlots]]") |
| `S_initResourceEntry_arg0` | 9 | 36 bytes | 0 | 3: [addResourceEntry](../progress/src/addResourceEntry.c "[[addResourceEntry]]"), [initResourceEntry](../progress/src/initResourceEntry.c "[[initResourceEntry]]"), [loadNamedResource](../progress/src/loadNamedResource.c "[[loadNamedResource]]") |
| `S_storeParsedRecord_arg0` | 9 | 88 bytes | 0 | 3: [storeParsedRecord](../progress/src/storeParsedRecord.c "[[storeParsedRecord]]"), [finishItem](../progress/src/finishItem.c "[[finishItem]]"), [registerItem](../progress/src/registerItem.c "[[registerItem]]") |
| `S_releaseNameLookupEntry_arg0` | 9 | 36 bytes | 0 | 3: [releaseNameLookupEntry](../progress/src/releaseNameLookupEntry.c "[[releaseNameLookupEntry]]"), [initNameLookupState](../progress/src/initNameLookupState.c "[[initNameLookupState]]"), [resetNameLookupState](../progress/src/resetNameLookupState.c "[[resetNameLookupState]]") |
| `S_addMenuSlot_arg0` | 9 | 19,792 bytes | 0 | 3: [addMenuSlot](../progress/src/addMenuSlot.c "[[addMenuSlot]]"), [spawnAndAttachPart](../progress/src/spawnAndAttachPart.c "[[spawnAndAttachPart]]"), [initMenuElements](../progress/src/initMenuElements.c "[[initMenuElements]]") |
| `S_clipRectToBounds_arg0` | 9 | 88 bytes | 0 | 3: [clipRectToBounds](../progress/src/clipRectToBounds.c "[[clipRectToBounds]]"), [offsetRectToNode](../progress/src/offsetRectToNode.c "[[offsetRectToNode]]"), [cullSceneNode](../progress/src/cullSceneNode.c "[[cullSceneNode]]") |
| `S_D_8003D9A8` | 8 | 136 bytes | 0 | 3: [vfunc1\_\_11GolFontBasePvT1](../progress/src/vfunc1__11GolFontBasePvT1.c "[[vfunc1__11GolFontBasePvT1]]"), [layoutFontGlyphs](../progress/src/layoutFontGlyphs.c "[[layoutFontGlyphs]]"), [blitFontGlyphs](../progress/src/blitFontGlyphs.c "[[blitFontGlyphs]]") |
| `S_destroyEmitterObject_arg0` | 8 | 44 bytes | 0 | 3: [destroyEmitterObject](../progress/src/destroyEmitterObject.c "[[destroyEmitterObject]]"), [setEmitterParams](../progress/src/setEmitterParams.c "[[setEmitterParams]]"), [stopEmitter](../progress/src/stopEmitter.c "[[stopEmitter]]") |
| `S_computeMaxSpan_arg1` | 8 | 40 bytes | 0 | 3: [computeMaxSpan](../progress/src/computeMaxSpan.c "[[computeMaxSpan]]"), [collectVisibleLeaves](../progress/src/collectVisibleLeaves.c "[[collectVisibleLeaves]]"), [buildVisibleChildList](../progress/src/buildVisibleChildList.c "[[buildVisibleChildList]]") |
| `S_destroyClearedEntry_arg0` | 8 | 32 bytes | 0 | 3: [destroyClearedEntry](../progress/src/destroyClearedEntry.c "[[destroyClearedEntry]]"), [loadNamedEntry](../progress/src/loadNamedEntry.c "[[loadNamedEntry]]"), [clearEntry](../progress/src/clearEntry.c "[[clearEntry]]") |
| `S_parseGameDataFile_arg0` | 8 | 44 bytes | 0 | 3: [parseGameDataFile](../progress/src/parseGameDataFile.c "[[parseGameDataFile]]"), [readNameEntries](../progress/src/readNameEntries.c "[[readNameEntries]]"), [createNamedComponents](../progress/src/createNamedComponents.c "[[createNamedComponents]]") |
| `S_destroyResettableEntryObject_arg0` | 8 | 32 bytes | 0 | 3: [destroyResettableEntryObject](../progress/src/destroyResettableEntryObject.c "[[destroyResettableEntryObject]]"), [activateNamedEntries](../progress/src/activateNamedEntries.c "[[activateNamedEntries]]"), [resetEntryObject](../progress/src/resetEntryObject.c "[[resetEntryObject]]") |
| `S_destroyEntryWithResources_arg0` | 8 | 84 bytes | 0 | 3: [destroyEntryWithResources](../progress/src/destroyEntryWithResources.c "[[destroyEntryWithResources]]"), [parseObjectEntry](../progress/src/parseObjectEntry.c "[[parseObjectEntry]]"), [detachEntryResources](../progress/src/detachEntryResources.c "[[detachEntryResources]]") |
| `S_updateStateMachine_arg0` | 8 | 10,908 bytes | 0 | 3: [updateStateMachine](../progress/src/updateStateMachine.c "[[updateStateMachine]]"), [pollAndDispatch](../progress/src/pollAndDispatch.c "[[pollAndDispatch]]"), [updateEntryLinks](../progress/src/updateEntryLinks.c "[[updateEntryLinks]]") |
| `S_consumeStreamBytes_arg0` | 8 | 160 bytes | 0 | 3: [consumeStreamBytes](../progress/src/consumeStreamBytes.c "[[consumeStreamBytes]]"), [consumePendingUnits](../progress/src/consumePendingUnits.c "[[consumePendingUnits]]"), [updateSpin](../progress/src/updateSpin.c "[[updateSpin]]") |
| `S_prepareRacerDraw_arg0` | 8 | 440 bytes | 0 | 3: [prepareRacerDraw](../progress/src/prepareRacerDraw.c "[[prepareRacerDraw]]"), [syncRacerPose](../progress/src/syncRacerPose.c "[[syncRacerPose]]"), [drawRacerShadow](../progress/src/drawRacerShadow.c "[[drawRacerShadow]]") |
| `S_closeActiveSubItem_arg0` | 8 | 2,544 bytes | 0 | 3: [closeActiveSubItem](../progress/src/closeActiveSubItem.c "[[closeActiveSubItem]]"), [menuItemActivated](../progress/src/menuItemActivated.c "[[menuItemActivated]]"), [handleMenuSelect](../progress/src/handleMenuSelect.c "[[handleMenuSelect]]") |
| `S_bindPanelLayoutItems_arg0` | 8 | 2,544 bytes | 0 | 3: [bindPanelLayoutItems](../progress/src/bindPanelLayoutItems.c "[[bindPanelLayoutItems]]"), [linkClonedTemplate](../progress/src/linkClonedTemplate.c "[[linkClonedTemplate]]"), [bindEntryToObject](../progress/src/bindEntryToObject.c "[[bindEntryToObject]]") |
| `S_initAudioSynthOnce_arg1` | 7 | 36 bytes | 0 | 3: [synInit](../progress/src/synInit.c "[[synInit]]"), [initReverbPool](../progress/src/initReverbPool.c "[[initReverbPool]]"), [initSynthDefaults](../progress/src/initSynthDefaults.c "[[initSynthDefaults]]") |
| `S_loadNameTable_arg0` | 7 | 36 bytes | 0 | 3: [loadNameTable](../progress/src/loadNameTable.c "[[loadNameTable]]"), [buildNameTableText](../progress/src/buildNameTableText.c "[[buildNameTableText]]"), [pushNameTableEntry](../progress/src/pushNameTableEntry.c "[[pushNameTableEntry]]") |
| `S_copyVec3Field0_arg0` | 7 | 20 bytes | 0 | 3: [loadTreeNodes](../progress/src/loadTreeNodes.c "[[loadTreeNodes]]"), [getTreeDepth](../progress/src/getTreeDepth.c "[[getTreeDepth]]"), [copyVec3Field0](../progress/src/copyVec3Field0.c "[[copyVec3Field0]]") |
| `S_initRecordBase_arg0` | 7 | 32 bytes | 0 | 3: [initRecordBase](../progress/src/initRecordBase.c "[[initRecordBase]]"), [destroyEmbeddedObjectB](../progress/src/destroyEmbeddedObjectB.c "[[destroyEmbeddedObjectB]]"), [clearRecordFields](../progress/src/clearRecordFields.c "[[clearRecordFields]]") |
| `S_releaseDerivedEntry_arg0` | 7 | 40 bytes | 0 | 3: [releaseDerivedEntry](../progress/src/releaseDerivedEntry.c "[[releaseDerivedEntry]]"), [loadObjectRefs](../progress/src/loadObjectRefs.c "[[loadObjectRefs]]"), [releasePieceObject](../progress/src/releasePieceObject.c "[[releasePieceObject]]") |
| `S_releaseBoundEntry_arg0` | 7 | 32 bytes | 0 | 3: [releaseBoundEntry](../progress/src/releaseBoundEntry.c "[[releaseBoundEntry]]"), [setupEntry](../progress/src/setupEntry.c "[[setupEntry]]"), [unbindEntry](../progress/src/unbindEntry.c "[[unbindEntry]]") |
| `S_dispatchEntryEvents_arg3` | 7 | 3,348 bytes | 0 | 3: [routeEventToChildren](../progress/src/routeEventToChildren.c "[[routeEventToChildren]]"), [handleEntryUpdate](../progress/src/handleEntryUpdate.c "[[handleEntryUpdate]]"), [updateContactTracking](../progress/src/updateContactTracking.c "[[updateContactTracking]]") |
| `S_findDirFolder_arg0` | 6 | 36 bytes | 0 | 3: [findDirFolder](../progress/src/findDirFolder.c "[[findDirFolder]]"), [findDirFile](../progress/src/findDirFile.c "[[findDirFile]]"), [loadDirEntries](../progress/src/loadDirEntries.c "[[loadDirEntries]]") |

The 400 most used of 3,203 layouts.

```c
typedef struct S_initRecordEntryPool_arg1 {
    /* 0x00 */ struct S_dispatchEntryEvent_arg2 *unk_00; /* 57 functions */
    /* 0x04 */ struct S_attachRacerToOwner_arg1 *unk_04; /* 37 functions */
    /* 0x08 */ struct S_initRecordEntryPool_arg1 *unk_08; /* 15 functions; 1 read it as f32 */
    /* 0x0C */ struct S_initRecordEntryPool_arg1 *unk_0C; /* 14 functions; 3 read it as f32 */
    /* 0x10 */ struct S_initRecordEntryPool_arg1 *unk_10; /* 21 functions; 1 read it as f32 */
    /* 0x14 */ struct S_initLayoutElement_arg1 *unk_14; /* 18 functions; 5 read it as f32 */
    /* 0x18 */ struct S_awardFinishPoints_arg0 *unk_18; /* 18 functions; 1 read it as f32 */
    /* 0x1C */ struct S_initRecordEntryPool_arg1_1C *unk_1C; /* 8 functions; 1 read it as f32 */
    /* 0x20 */ struct S_initRecordEntryPool_arg1_20 *unk_20; /* 8 functions; 2 read it as f32 */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ struct S_initRecordEntryPool_arg1_2C *unk_2C; /* 2 functions; 1 read it as f32 */
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ f32 unk_34; /* 4 functions */
    /* 0x38 */ f32 unk_38; /* 4 functions; also s8 at 0x3B */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
    /* 0x40 */ f32 unk_40; /* 3 functions */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ struct S_findNearestFlaggedAhead_arg0 *unk_50; /* 1 function */
    /* 0x54 */ struct S_initRecordEntryPool_arg1_54 *unk_54; /* 5 functions */
    /* 0x58 */ struct S_setupMenuSlot_arg2 *unk_58; /* 2 functions */
    /* 0x5C */ struct S_initRecordEntryPool_arg1_5C *unk_5C; /* 14 functions */
    /* 0x60 */ s32 unk_60; /* 16 functions */
    /* 0x64 */ s32 unk_64; /* 7 functions */
    /* 0x68 */ s32 unk_68; /* 7 functions */
    /* 0x6C */ struct S_initRecordEntryPool_arg1 *unk_6C; /* 6 functions; 1 read it as f32 */
    /* 0x70 */ struct S_setPositionAndPrevious_arg1_4 *unk_70; /* 7 functions */
    /* 0x74 */ f32 unk_74; /* 3 functions */
    /* 0x78 */ struct S_initLayoutElement_arg1 *unk_78; /* 3 functions */
    /* 0x7C */ struct S_doubleObjectBoundingRadius_arg1 *unk_7C; /* 10 functions */
    /* 0x80 */ struct S_setCameraLookAt_arg0 *unk_80; /* 4 functions */
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ struct S_doubleObjectBoundingRadius_arg1 *unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 5 functions */
    /* 0x94 */ u8 unk_94[0x4];
    /* 0x98 */ struct S_doubleObjectBoundingRadius_arg1 *unk_98; /* 2 functions */
    /* 0x9C */ struct S_initRecordEntryPool_arg1_9C *unk_9C; /* 6 functions */
    /* 0xA0 */ u8 unk_A0[0xC];
    /* 0xAC */ struct S_initRecordEntryPool_arg1 *unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function; 1 read it as s32 */
    /* 0xB4 */ f32 unk_B4; /* 3 functions */
    /* 0xB8 */ s32 unk_B8; /* 3 functions */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ struct S_splitAlignedQuads_arg0 *unk_C0; /* 3 functions */
    /* 0xC4 */ struct S_getPartNameValue_arg0 *unk_C4; /* 5 functions */
    /* 0xC8 */ struct S_splitAlignedQuads_arg0 *unk_C8; /* 3 functions */
    /* 0xCC */ struct S_splitAlignedQuads_arg0 *unk_CC; /* 4 functions */
    /* 0xD0 */ struct S_getTableEntryKeys_arg0 *unk_D0; /* 2 functions */
    /* 0xD4 */ struct S_dispatchEntryEvent_arg2 *unk_D4; /* 2 functions */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x34];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 2 functions */
    /* 0x120 */ f32 unk_120; /* 2 functions */
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x8];
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0xC];
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ struct S_setCameraLookAt_arg0 *unk_148; /* 1 function */
    /* 0x14C */ u8 unk_14C[0x62];
    /* 0x1AE */ u8 unk_1AE; /* 1 function */
    /* 0x1AF */ u8 unk_1AF[0x19];
    /* 0x1C8 */ u8 unk_1C8; /* 1 function */
    /* 0x1C9 */ u8 unk_1C9[0xC];
    /* 0x1D5 */ u8 unk_1D5; /* 1 function */
    /* 0x1D6 */ u8 unk_1D6[0xC];
    /* 0x1E2 */ u8 unk_1E2; /* 1 function */
    /* 0x1E3 */ u8 unk_1E3[0xC];
    /* 0x1EF */ u8 unk_1EF; /* 1 function */
    /* 0x1F0 */ u8 unk_1F0[0x8];
    /* 0x1F8 */ f32 unk_1F8; /* 1 function */
    /* 0x1FC */ f32 unk_1FC; /* 1 function */
    /* 0x200 */ f32 unk_200; /* 1 function */
    /* 0x204 */ f32 unk_204; /* 1 function */
    /* 0x208 */ f32 unk_208; /* 1 function */
    /* 0x20C */ f32 unk_20C; /* 1 function */
    /* 0x210 */ f32 unk_210; /* 1 function */
    /* 0x214 */ f32 unk_214; /* 1 function */
    /* 0x218 */ f32 unk_218; /* 1 function */
    /* 0x21C */ struct S_isTableEntryValid_arg0 *unk_21C; /* 5 functions */
    /* 0x220 */ u8 unk_220[0x18];
    /* 0x238 */ s32 unk_238; /* 1 function */
    /* 0x23C */ s32 unk_23C; /* 3 functions */
    /* 0x240 */ u8 unk_240[0x3C];
    /* 0x27C */ s32 unk_27C; /* 1 function */
    /* 0x280 */ u8 unk_280[0x14];
    /* 0x294 */ s32 unk_294; /* 2 functions */
    /* 0x298 */ u8 unk_298[0xCC];
    /* 0x364 */ struct S_initObjectLists_arg0 *unk_364; /* 4 functions */
    /* 0x368 */ s32 unk_368; /* 2 functions */
    /* 0x36C */ struct S_initObjectLists_arg0 *unk_36C; /* 4 functions */
    /* 0x370 */ struct S_initObjectLists_arg0 *unk_370; /* 3 functions */
    /* 0x374 */ struct S_initObjectLists_arg0 *unk_374; /* 4 functions */
    /* 0x378 */ struct S_initObjectLists_arg0 *unk_378; /* 4 functions */
    /* 0x37C */ s32 unk_37C; /* 2 functions */
    /* 0x380 */ struct S_initRecordEntryPool_arg1_380 *unk_380; /* 4 functions */
    /* 0x384 */ s32 unk_384; /* 3 functions */
    /* 0x388 */ s32 unk_388; /* 3 functions */
    /* 0x38C */ struct S_initRecordEntryPool_arg1_38C *unk_38C; /* 4 functions */
    /* 0x390 */ u8 unk_390[0x140];
    /* 0x4D0 */ struct S_dispatchEntryEvent_arg2 *unk_4D0; /* 3 functions */
    /* 0x4D4 */ u8 unk_4D4[0x2C];
    /* 0x500 */ struct S_dispatchEntryEvent_arg2 *unk_500; /* 1 function */
    /* 0x504 */ u8 unk_504[0x11C];
    /* 0x620 */ f32 unk_620; /* 1 function */
    /* 0x624 */ u8 unk_624[0x84];
    /* 0x6A8 */ struct S_dispatchEntryEvent_arg2 *unk_6A8; /* 10 functions */
    /* 0x6AC */ struct S_dispatchEntryEvent_arg2 *unk_6AC; /* 3 functions */
    /* 0x6B0 */ u8 unk_6B0[0x11CC];
    /* 0x187C */ s32 unk_187C; /* 2 functions */
    /* 0x1880 */ struct S_doubleObjectBoundingRadius_arg1 *unk_1880; /* 3 functions */
    /* 0x1884 */ u8 unk_1884[0x114];
    /* 0x1998 */ s32 unk_1998; /* 4 functions */
    /* 0x199C */ u8 unk_199C[0xE18];
    /* 0x27B4 */ s32 unk_27B4; /* 2 functions */
    /* 0x27B8 */ u8 unk_27B8[0x194];
    /* 0x294C */ s32 unk_294C; /* 2 functions */
    /* 0x2950 */ u8 unk_2950[0x140];
    /* 0x2A90 */ f32 unk_2A90; /* 2 functions */
    /* 0x2A94 */ f32 unk_2A94; /* 2 functions */
    /* 0x2A98 */ f32 unk_2A98; /* 2 functions */
    /* 0x2A9C */ f32 unk_2A9C; /* 2 functions */
    /* 0x2AA0 */ struct S_setCameraLookAt_arg0 *unk_2AA0; /* 5 functions */
    /* 0x2AA4 */ u8 unk_2AA4[0x4];
    /* 0x2AA8 */ s8 unk_2AA8; /* 2 functions */
    /* 0x2AA9 */ u8 unk_2AA9[0xD3];
    /* 0x2B7C */ s32 unk_2B7C; /* 1 function */
    /* 0x2B80 */ u8 unk_2B80[0x5C];
    /* 0x2BDC */ f32 unk_2BDC; /* 1 function */
    /* 0x2BE0 */ u8 unk_2BE0[0x8];
    /* 0x2BE8 */ s32 unk_2BE8; /* 1 function */
    /* 0x2BEC */ u8 unk_2BEC[0x8];
    /* 0x2BF4 */ s32 unk_2BF4; /* 1 function */
    /* 0x2BF8 */ u8 unk_2BF8[0x150];
    /* 0x2D48 */ struct S_initLayoutElement_arg2 *unk_2D48; /* 3 functions */
    /* 0x2D4C */ s32 unk_2D4C; /* 1 function */
    /* 0x2D50 */ s32 unk_2D50; /* 4 functions */
    /* 0x2D54 */ s32 unk_2D54; /* 1 function */
    /* 0x2D58 */ s16 unk_2D58; /* 1 function */
    /* 0x2D5A */ s16 unk_2D5A; /* 1 function */
    /* 0x2D5C */ s16 unk_2D5C; /* 1 function */
    /* 0x2D5E */ u8 unk_2D5E[0x202];
    /* 0x2F60 */ s32 unk_2F60; /* 3 functions */
    /* 0x2F64 */ u8 unk_2F64[0x110];
    /* 0x3074 */ s32 unk_3074; /* 1 function */
    /* 0x3078 */ u8 unk_3078[0x4];
    /* 0x307C */ s32 unk_307C; /* 1 function */
    /* 0x3080 */ u8 unk_3080[0x14];
    /* 0x3094 */ struct S_initRecordEntryPool_arg1_3094 *unk_3094; /* 2 functions */
    /* 0x3098 */ s32 unk_3098; /* 6 functions */
    /* 0x309C */ u8 unk_309C[0x44];
    /* 0x30E0 */ s32 unk_30E0; /* 2 functions */
    /* 0x30E4 */ u8 unk_30E4[0x208];
    /* 0x32EC */ struct S_initRecordEntryPool_arg1_32EC *unk_32EC; /* 4 functions */
    /* 0x32F0 */ s32 unk_32F0; /* 1 function */
    /* 0x32F4 */ u8 unk_32F4[0x4];
    /* 0x32F8 */ struct S_initRecordEntryPool_arg1_32F8 *unk_32F8; /* 5 functions */
    /* 0x32FC */ s32 unk_32FC; /* 3 functions */
    /* 0x3300 */ s32 unk_3300; /* 8 functions */
    /* 0x3304 */ s32 unk_3304; /* 8 functions */
    /* 0x3308 */ s32 unk_3308; /* 3 functions */
    /* 0x330C */ s32 unk_330C; /* 4 functions */
    /* 0x3310 */ u8 unk_3310; /* 1 function */
    /* 0x3311 */ u8 unk_3311[0x3];
    /* 0x3314 */ s32 unk_3314; /* 1 function */
    /* 0x3318 */ s32 unk_3318; /* 1 function */
    /* 0x331C */ f32 unk_331C; /* 1 function */
    /* 0x3320 */ u8 unk_3320; /* 4 functions */
    /* 0x3321 */ u8 unk_3321[0x3];
    /* 0x3324 */ s32 unk_3324; /* 1 function */
    /* 0x3328 */ s32 unk_3328; /* 8 functions */
    /* 0x332C */ s32 unk_332C; /* 6 functions */
    /* 0x3330 */ u8 unk_3330[0x4];
    /* 0x3334 */ s32 unk_3334; /* 6 functions */
    /* 0x3338 */ s32 unk_3338; /* 1 function */
    /* 0x333C */ struct S_updateRacerFrame_arg0 *unk_333C; /* 10 functions */
    /* 0x3340 */ u8 unk_3340[0x14];
    /* 0x3354 */ s32 unk_3354; /* 1 function */
} S_initRecordEntryPool_arg1; /* at least 0x3358 bytes */
```

```c
typedef struct S_dispatchEntryEvent_arg2 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_initRecordEntryPool_arg1 *unk_04; /* 10 functions */
    /* 0x08 */ struct S_initRecordEntryPool_arg1 *unk_08; /* 7 functions */
    /* 0x0C */ struct S_findNearestActiveSlot_arg0 *unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions; 3 read it as s16 */
    /* 0x14 */ struct S_initRecordEntryPool_arg1 *unk_14; /* 9 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions; 4 read it as s16 */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ s16 unk_20; /* 2 functions */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 4 functions */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ s32 unk_34; /* 4 functions */
    /* 0x38 */ u8 unk_38[0x10];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ struct S_dispatchEntryEvent_arg2_54 *unk_54; /* 3 functions */
    /* 0x58 */ struct S_dispatchEntryEvent_arg2_58 *unk_58; /* 3 functions */
    /* 0x5C */ struct S_snapCarToGround_arg1 *unk_5C; /* 25 functions */
    /* 0x60 */ struct S_dispatchEntryEvent_arg2_60 *unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 2 functions; 1 read it as s32 */
    /* 0x6A */ u8 unk_6A[0x2];
    /* 0x6C */ s32 unk_6C; /* 3 functions */
    /* 0x70 */ s16 unk_70; /* 3 functions */
    /* 0x72 */ u8 unk_72[0x2];
    /* 0x74 */ s32 unk_74; /* 3 functions */
    /* 0x78 */ s16 unk_78; /* 2 functions */
    /* 0x7A */ u8 unk_7A[0x2];
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s16 unk_80; /* 2 functions */
    /* 0x82 */ u8 unk_82[0x2];
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s16 unk_90; /* 2 functions */
    /* 0x92 */ u8 unk_92[0x2];
    /* 0x94 */ s32 unk_94; /* 2 functions */
    /* 0x98 */ struct S_dispatchEntryEvent_arg2_98 *unk_98; /* 5 functions; 3 read it as s16 */
    /* 0x9C */ s32 unk_9C; /* 3 functions */
    /* 0xA0 */ u8 unk_A0[0x10];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ u8 unk_B2[0x2];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ u8 unk_BA[0x2];
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x18];
    /* 0xD8 */ s16 unk_D8; /* 2 functions */
    /* 0xDA */ u8 unk_DA[0x2];
    /* 0xDC */ s32 unk_DC; /* 2 functions */
    /* 0xE0 */ s16 unk_E0; /* 2 functions */
    /* 0xE2 */ u8 unk_E2[0x2];
    /* 0xE4 */ s32 unk_E4; /* 2 functions */
    /* 0xE8 */ u8 unk_E8[0xE0];
    /* 0x1C8 */ f32 unk_1C8; /* 1 function */
    /* 0x1CC */ f32 unk_1CC; /* 1 function */
    /* 0x1D0 */ u8 unk_1D0[0x108];
    /* 0x2D8 */ struct S_dispatchEntryEvent_arg2_2D8 *unk_2D8; /* 1 function */
    /* 0x2DC */ u8 unk_2DC[0x124];
    /* 0x400 */ f32 unk_400; /* 5 functions */
    /* 0x404 */ f32 unk_404; /* 5 functions */
    /* 0x408 */ f32 unk_408; /* 5 functions */
    /* 0x40C */ s32 unk_40C; /* 1 function */
    /* 0x410 */ s32 unk_410; /* 1 function */
    /* 0x414 */ s32 unk_414; /* 1 function */
    /* 0x418 */ u8 unk_418[0xB0];
    /* 0x4C8 */ struct S_dispatchEntryEvent_arg2_4C8 *unk_4C8; /* 4 functions */
    /* 0x4CC */ u8 unk_4CC[0xC];
    /* 0x4D8 */ f32 unk_4D8; /* 1 function */
    /* 0x4DC */ struct S_dispatchEntryEvent_arg2 *unk_4DC; /* 1 function */
    /* 0x4E0 */ u8 unk_4E0[0xC];
    /* 0x4EC */ f32 unk_4EC; /* 1 function */
    /* 0x4F0 */ u8 unk_4F0[0x18];
    /* 0x508 */ f32 unk_508; /* 1 function */
    /* 0x50C */ f32 unk_50C; /* 1 function */
    /* 0x510 */ f32 unk_510; /* 1 function */
    /* 0x514 */ f32 unk_514; /* 1 function */
    /* 0x518 */ f32 unk_518; /* 1 function */
    /* 0x51C */ f32 unk_51C; /* 1 function */
    /* 0x520 */ f32 unk_520; /* 1 function */
    /* 0x524 */ f32 unk_524; /* 1 function */
    /* 0x528 */ f32 unk_528; /* 1 function */
    /* 0x52C */ s32 unk_52C; /* 1 function */
    /* 0x530 */ s32 unk_530; /* 1 function */
    /* 0x534 */ s32 unk_534; /* 1 function */
    /* 0x538 */ u8 unk_538[0x4];
    /* 0x53C */ s32 unk_53C; /* 1 function */
    /* 0x540 */ u8 unk_540[0x28];
    /* 0x568 */ s32 unk_568; /* 2 functions */
    /* 0x56C */ s32 unk_56C; /* 2 functions */
    /* 0x570 */ s32 unk_570; /* 2 functions */
    /* 0x574 */ u8 unk_574[0x1E4];
    /* 0x758 */ s32 unk_758; /* 1 function */
    /* 0x75C */ s32 unk_75C; /* 1 function */
    /* 0x760 */ s32 unk_760; /* 1 function */
    /* 0x764 */ u8 unk_764[0x8];
    /* 0x76C */ s32 unk_76C; /* 1 function */
    /* 0x770 */ u8 unk_770[0x7C];
    /* 0x7EC */ s32 unk_7EC; /* 1 function */
    /* 0x7F0 */ u8 unk_7F0[0x214];
    /* 0xA04 */ f32 unk_A04; /* 3 functions */
    /* 0xA08 */ u8 unk_A08[0x10];
    /* 0xA18 */ f32 unk_A18; /* 3 functions */
    /* 0xA1C */ u8 unk_A1C[0xC];
    /* 0xA28 */ f32 unk_A28; /* 1 function */
    /* 0xA2C */ u8 unk_A2C[0x7C];
    /* 0xAA8 */ s32 unk_AA8; /* 7 functions */
    /* 0xAAC */ u8 unk_AAC[0x28];
    /* 0xAD4 */ s32 unk_AD4; /* 1 function */
    /* 0xAD8 */ u8 unk_AD8[0x4];
    /* 0xADC */ struct S_dispatchEntryEvent_arg0 *unk_ADC; /* 2 functions */
    /* 0xAE0 */ s32 unk_AE0; /* 1 function */
    /* 0xAE4 */ s32 unk_AE4; /* 1 function */
    /* 0xAE8 */ u8 unk_AE8[0x44];
    /* 0xB2C */ s32 unk_B2C; /* 5 functions */
    /* 0xB30 */ s32 unk_B30; /* 1 function */
    /* 0xB34 */ u8 unk_B34[0x9C];
    /* 0xBD0 */ f32 unk_BD0; /* 2 functions */
    /* 0xBD4 */ f32 unk_BD4; /* 2 functions */
    /* 0xBD8 */ u8 unk_BD8[0xAC];
    /* 0xC84 */ s32 unk_C84; /* 11 functions */
    /* 0xC88 */ u8 unk_C88[0x18];
    /* 0xCA0 */ s32 unk_CA0; /* 2 functions */
    /* 0xCA4 */ u8 unk_CA4[0x1C];
    /* 0xCC0 */ s32 unk_CC0; /* 2 functions */
    /* 0xCC4 */ struct S_getAttachedOffsetValue_ret *unk_CC4; /* 4 functions */
    /* 0xCC8 */ s32 unk_CC8; /* 1 function */
    /* 0xCCC */ s32 unk_CCC; /* 3 functions */
    /* 0xCD0 */ s32 unk_CD0; /* 2 functions */
    /* 0xCD4 */ s32 unk_CD4; /* 2 functions */
    /* 0xCD8 */ s32 unk_CD8; /* 1 function */
    /* 0xCDC */ s32 unk_CDC; /* 2 functions */
    /* 0xCE0 */ u8 unk_CE0; /* 3 functions */
    /* 0xCE1 */ u8 unk_CE1[0x3];
    /* 0xCE4 */ s32 unk_CE4; /* 6 functions */
    /* 0xCE8 */ s32 unk_CE8; /* 1 function */
    /* 0xCEC */ s32 unk_CEC; /* 4 functions */
    /* 0xCF0 */ u8 unk_CF0[0x10];
    /* 0xD00 */ s32 unk_D00; /* 4 functions */
    /* 0xD04 */ s32 unk_D04; /* 42 functions */
    /* 0xD08 */ s32 unk_D08; /* 17 functions */
    /* 0xD0C */ s32 unk_D0C; /* 1 function */
    /* 0xD10 */ f32 unk_D10; /* 2 functions */
    /* 0xD14 */ u8 unk_D14; /* 2 functions */
    /* 0xD15 */ u8 unk_D15; /* 2 functions */
    /* 0xD16 */ u8 unk_D16; /* 2 functions */
    /* 0xD17 */ u8 unk_D17; /* 2 functions */
    /* 0xD18 */ s8 unk_D18; /* 1 function */
    /* 0xD19 */ s8 unk_D19; /* 1 function */
    /* 0xD1A */ s8 unk_D1A; /* 1 function */
    /* 0xD1B */ u8 unk_D1B; /* 2 functions */
    /* 0xD1C */ s32 unk_D1C; /* 2 functions */
    /* 0xD20 */ f32 unk_D20; /* 2 functions */
    /* 0xD24 */ f32 unk_D24; /* 2 functions */
    /* 0xD28 */ f32 unk_D28; /* 2 functions */
    /* 0xD2C */ s32 unk_D2C; /* 2 functions */
    /* 0xD30 */ u8 unk_D30[0x8];
    /* 0xD38 */ s32 unk_D38; /* 1 function */
    /* 0xD3C */ s32 unk_D3C; /* 2 functions */
    /* 0xD40 */ s32 unk_D40; /* 1 function */
    /* 0xD44 */ s32 unk_D44; /* 1 function */
    /* 0xD48 */ s32 unk_D48; /* 3 functions */
    /* 0xD4C */ f32 unk_D4C; /* 3 functions */
    /* 0xD50 */ s32 unk_D50; /* 2 functions */
    /* 0xD54 */ u8 unk_D54[0xC];
    /* 0xD60 */ s32 unk_D60; /* 2 functions */
    /* 0xD64 */ s32 unk_D64; /* 1 function */
    /* 0xD68 */ u8 unk_D68[0x4];
    /* 0xD6C */ s32 unk_D6C; /* 1 function */
    /* 0xD70 */ s32 unk_D70; /* 3 functions */
    /* 0xD74 */ s32 unk_D74; /* 1 function */
    /* 0xD78 */ u8 unk_D78[0x4];
    /* 0xD7C */ s32 unk_D7C; /* 1 function */
    /* 0xD80 */ u8 unk_D80[0x4];
    /* 0xD84 */ struct S_dispatchEntryEvent_arg2_D84 *unk_D84; /* 3 functions */
    /* 0xD88 */ struct S_dispatchEntryEvent_arg2_D88 *unk_D88; /* 3 functions */
    /* 0xD8C */ struct S_dispatchEntryEvent_arg2_D8C *unk_D8C; /* 3 functions */
    /* 0xD90 */ struct S_dispatchEntryEvent_arg2_D90 *unk_D90; /* 3 functions */
    /* 0xD94 */ struct S_dispatchEntryEvent_arg2_D94 *unk_D94; /* 4 functions */
    /* 0xD98 */ struct S_dispatchEntryEvent_arg2_D98 *unk_D98; /* 4 functions */
    /* 0xD9C */ struct S_dispatchEntryEvent_arg2_D9C *unk_D9C; /* 4 functions */
    /* 0xDA0 */ struct S_dispatchEntryEvent_arg2_DA0 *unk_DA0; /* 2 functions */
    /* 0xDA4 */ struct S_updatePlayerChildren_ret *unk_DA4; /* 2 functions */
    /* 0xDA8 */ u8 unk_DA8[0x4];
    /* 0xDAC */ struct S_initRaceHudElements_arg1 *unk_DAC; /* 11 functions */
    /* 0xDB0 */ s32 unk_DB0; /* 7 functions */
    /* 0xDB4 */ u8 unk_DB4[0x30];
    /* 0xDE4 */ s32 unk_DE4; /* 1 function */
    /* 0xDE8 */ s16 unk_DE8; /* 1 function */
    /* 0xDEA */ s16 unk_DEA; /* 1 function */
    /* 0xDEC */ s16 unk_DEC; /* 1 function */
    /* 0xDEE */ u8 unk_DEE[0x2];
    /* 0xDF0 */ f32 unk_DF0; /* 1 function */
    /* 0xDF4 */ f32 unk_DF4; /* 1 function */
    /* 0xDF8 */ f32 unk_DF8; /* 1 function */
    /* 0xDFC */ s32 unk_DFC; /* 4 functions */
    /* 0xE00 */ u8 unk_E00[0xC];
    /* 0xE0C */ s32 unk_E0C; /* 1 function */
    /* 0xE10 */ s32 unk_E10; /* 1 function */
    /* 0xE14 */ s32 unk_E14; /* 1 function */
    /* 0xE18 */ f32 unk_E18; /* 1 function */
    /* 0xE1C */ f32 unk_E1C; /* 1 function */
    /* 0xE20 */ f32 unk_E20; /* 1 function */
    /* 0xE24 */ struct S_startImpactEffect_arg1 *unk_E24; /* 4 functions */
    /* 0xE28 */ struct S_linkOwnerAndChild_arg0 *unk_E28; /* 2 functions */
    /* 0xE2C */ u8 unk_E2C[0xD08];
    /* 0x1B34 */ s32 unk_1B34; /* 1 function */
    /* 0x1B38 */ u8 unk_1B38[0x10D8];
    /* 0x2C10 */ f32 unk_2C10; /* 1 function */
} S_dispatchEntryEvent_arg2; /* at least 0x2C14 bytes */
```

```c
typedef struct S_destroyIndexedObject_arg0 {
    /* 0x00 */ struct S_D_800CCA50 *unk_00; /* 14 functions */
    /* 0x04 */ struct S_buildListPage_ret *unk_04; /* 4 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_snapToPathStart_ret_8 *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ struct S_indexedObjectVtable *unk_24; /* 7 functions */
    /* 0x28 */ f32 unk_28; /* 4 functions */
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ struct S_appendAverageSample_ret *unk_34; /* 4 functions; 1 read it as f32 */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 1 function; 1 read it as s32 */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ struct S_destroyIndexedObject_arg0_54 *unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 9 functions */
    /* 0x60 */ u8 unk_60[0x24];
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x20];
    /* 0xA8 */ struct S_destroyIndexedObject_arg0_A8 *unk_A8; /* 2 functions */
    /* 0xAC */ u8 unk_AC[0x8];
    /* 0xB4 */ f32 unk_B4; /* 3 functions; 2 read it as s32 */
    /* 0xB8 */ f32 unk_B8; /* 2 functions; 2 read it as s32 */
    /* 0xBC */ u16 unk_BC; /* 5 functions */
    /* 0xBE */ u8 unk_BE[0x2];
    /* 0xC0 */ s32 unk_C0; /* 2 functions */
    /* 0xC4 */ struct S_snapToPathStart_ret_8 *unk_C4; /* 4 functions */
    /* 0xC8 */ s32 unk_C8; /* 2 functions */
    /* 0xCC */ struct S_setActiveSceneGroup_arg1 *unk_CC; /* 4 functions */
    /* 0xD0 */ f32 unk_D0; /* 4 functions */
    /* 0xD4 */ f32 unk_D4; /* 1 function */
    /* 0xD8 */ u16 unk_D8; /* 4 functions */
    /* 0xDA */ u8 unk_DA[0x2];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ struct S_snapToPathStart_ret_8 *unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ s32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0x190];
    /* 0x284 */ s32 unk_284; /* 1 function */
    /* 0x288 */ u8 unk_288[0x4];
    /* 0x28C */ u16 unk_28C; /* 5 functions */
    /* 0x28E */ u8 unk_28E[0x6];
    /* 0x294 */ s32 unk_294; /* 1 function */
    /* 0x298 */ s32 unk_298; /* 1 function */
    /* 0x29C */ s32 unk_29C; /* 1 function */
    /* 0x2A0 */ s32 unk_2A0; /* 1 function */
    /* 0x2A4 */ u8 unk_2A4[0x38];
    /* 0x2DC */ s32 unk_2DC; /* 1 function */
    /* 0x2E0 */ u8 unk_2E0[0x74];
    /* 0x354 */ struct S_resetPairedChildren_arg0 *unk_354; /* 25 functions */
    /* 0x358 */ u8 unk_358[0x4];
    /* 0x35C */ struct S_handleMenuSelection_arg1 *unk_35C; /* 3 functions */
    /* 0x360 */ u16 unk_360; /* 6 functions */
    /* 0x362 */ s16 unk_362; /* 1 function */
    /* 0x364 */ s32 unk_364; /* 7 functions */
    /* 0x368 */ struct S_activateNodeAt_arg0 *unk_368; /* 3 functions */
    /* 0x36C */ u8 unk_36C[0x10];
    /* 0x37C */ s32 unk_37C; /* 3 functions */
    /* 0x380 */ u8 unk_380[0x14];
    /* 0x394 */ s32 unk_394; /* 1 function */
    /* 0x398 */ u8 unk_398[0x4];
    /* 0x39C */ s32 unk_39C; /* 2 functions */
    /* 0x3A0 */ s32 unk_3A0; /* 3 functions */
    /* 0x3A4 */ s32 unk_3A4; /* 2 functions */
    /* 0x3A8 */ u8 unk_3A8[0x94];
    /* 0x43C */ struct S_destroyIndexedObject_arg0_43C *unk_43C; /* 1 function */
    /* 0x440 */ u8 unk_440[0x4];
    /* 0x444 */ s32 unk_444; /* 1 function */
    /* 0x448 */ u8 unk_448[0x28];
    /* 0x470 */ struct S_destroyIndexedObject_arg0_470 *unk_470; /* 1 function */
    /* 0x474 */ u8 unk_474[0x44];
    /* 0x4B8 */ s32 unk_4B8; /* 1 function */
    /* 0x4BC */ u8 unk_4BC[0xB0];
    /* 0x56C */ struct S_setupEntryObject_arg1 *unk_56C; /* 2 functions */
    /* 0x570 */ u8 unk_570[0x24];
    /* 0x594 */ s32 unk_594; /* 1 function */
    /* 0x598 */ u8 unk_598[0x4];
    /* 0x59C */ s32 unk_59C; /* 5 functions */
    /* 0x5A0 */ u8 unk_5A0[0x4];
    /* 0x5A4 */ s32 unk_5A4; /* 3 functions */
    /* 0x5A8 */ s32 unk_5A8; /* 7 functions */
    /* 0x5AC */ u8 unk_5AC[0x6C];
    /* 0x618 */ struct S_destroyIndexedObject_arg0_618 *unk_618; /* 1 function */
    /* 0x61C */ u8 unk_61C[0x18];
    /* 0x634 */ s32 unk_634; /* 2 functions */
    /* 0x638 */ u8 unk_638[0x14];
    /* 0x64C */ s32 unk_64C; /* 1 function */
    /* 0x650 */ u8 unk_650[0x8];
    /* 0x658 */ s8 unk_658; /* 1 function */
    /* 0x659 */ u8 unk_659[0x33];
    /* 0x68C */ struct S_destroyIndexedObject_arg0_68C *unk_68C; /* 1 function */
    /* 0x690 */ u8 unk_690[0x84];
    /* 0x714 */ s32 unk_714; /* 1 function */
    /* 0x718 */ u8 unk_718[0x8];
    /* 0x720 */ struct S_destroyIndexedObject_arg0_720 *unk_720; /* 1 function */
    /* 0x724 */ u8 unk_724[0x30];
    /* 0x754 */ s32 unk_754; /* 1 function */
    /* 0x758 */ u8 unk_758[0x44];
    /* 0x79C */ s32 unk_79C; /* 1 function */
    /* 0x7A0 */ s32 unk_7A0; /* 1 function */
    /* 0x7A4 */ s32 unk_7A4; /* 1 function */
    /* 0x7A8 */ s32 unk_7A8; /* 1 function */
    /* 0x7AC */ s32 unk_7AC; /* 1 function */
    /* 0x7B0 */ u8 unk_7B0[0x60];
    /* 0x810 */ struct S_destroyIndexedObject_arg0_810 *unk_810; /* 2 functions */
    /* 0x814 */ struct S_destroyIndexedObject_arg0_814 *unk_814; /* 1 function */
    /* 0x818 */ u8 unk_818[0x8];
    /* 0x820 */ s32 unk_820; /* 2 functions */
    /* 0x824 */ u8 unk_824[0x958];
    /* 0x117C */ s32 unk_117C; /* 1 function */
    /* 0x1180 */ u8 unk_1180[0x38];
    /* 0x11B8 */ struct S_destroyIndexedObject_arg0_11B8 *unk_11B8; /* 1 function */
    /* 0x11BC */ u8 unk_11BC[0x100];
    /* 0x12BC */ struct S_destroyIndexedObject_arg0_12BC *unk_12BC; /* 1 function */
    /* 0x12C0 */ u8 unk_12C0[0x13C];
    /* 0x13FC */ struct S_destroyIndexedObject_arg0_13FC *unk_13FC; /* 1 function */
    /* 0x1400 */ u8 unk_1400[0xA0];
    /* 0x14A0 */ struct S_destroyIndexedObject_arg0_14A0 *unk_14A0; /* 1 function */
    /* 0x14A4 */ u8 unk_14A4[0x5C];
    /* 0x1500 */ s32 unk_1500; /* 2 functions */
    /* 0x1504 */ u8 unk_1504[0x74];
    /* 0x1578 */ u8 unk_1578; /* 1 function */
    /* 0x1579 */ u8 unk_1579[0x17];
    /* 0x1590 */ s32 unk_1590; /* 3 functions */
    /* 0x1594 */ u8 unk_1594[0x188];
    /* 0x171C */ s32 unk_171C; /* 10 functions */
    /* 0x1720 */ s32 unk_1720; /* 8 functions */
    /* 0x1724 */ s32 unk_1724; /* 7 functions */
    /* 0x1728 */ u8 unk_1728[0x68];
    /* 0x1790 */ struct S_destroyIndexedObject_arg0_1790 *unk_1790; /* 1 function */
    /* 0x1794 */ u8 unk_1794[0xC4];
    /* 0x1858 */ struct S_destroyIndexedObject_arg0_1858 *unk_1858; /* 1 function */
    /* 0x185C */ u8 unk_185C[0x4C];
    /* 0x18A8 */ struct S_destroyIndexedObject_arg0_18A8 *unk_18A8; /* 1 function */
    /* 0x18AC */ u8 unk_18AC[0x58];
    /* 0x1904 */ s32 unk_1904; /* 2 functions */
    /* 0x1908 */ u8 unk_1908[0x178];
    /* 0x1A80 */ struct S_destroyIndexedObject_arg0_1A80 *unk_1A80; /* 1 function */
    /* 0x1A84 */ u8 unk_1A84[0x10C];
    /* 0x1B90 */ s32 unk_1B90; /* 2 functions */
    /* 0x1B94 */ s32 unk_1B94; /* 1 function */
    /* 0x1B98 */ s32 unk_1B98; /* 1 function */
    /* 0x1B9C */ u8 unk_1B9C[0xA8];
    /* 0x1C44 */ s32 unk_1C44; /* 1 function */
    /* 0x1C48 */ struct S_destroyIndexedObject_arg0_1C48 *unk_1C48; /* 1 function */
    /* 0x1C4C */ u8 unk_1C4C[0x34];
    /* 0x1C80 */ struct S_destroyIndexedObject_arg0_1C80 *unk_1C80; /* 2 functions */
    /* 0x1C84 */ u8 unk_1C84[0x338];
    /* 0x1FBC */ s32 unk_1FBC; /* 1 function */
    /* 0x1FC0 */ u8 unk_1FC0[0x250];
    /* 0x2210 */ s32 unk_2210; /* 1 function */
    /* 0x2214 */ u8 unk_2214[0x244];
    /* 0x2458 */ struct S_destroyIndexedObject_arg0_2458 *unk_2458; /* 1 function */
    /* 0x245C */ u8 unk_245C[0x38];
    /* 0x2494 */ struct S_destroyIndexedObject_arg0_2494 *unk_2494; /* 1 function */
    /* 0x2498 */ u8 unk_2498[0x76C];
    /* 0x2C04 */ struct S_destroyIndexedObject_arg0_2C04 *unk_2C04; /* 1 function */
    /* 0x2C08 */ u8 unk_2C08[0x200];
    /* 0x2E08 */ s32 unk_2E08; /* 1 function */
    /* 0x2E0C */ u8 unk_2E0C[0x2F4];
    /* 0x3100 */ s32 unk_3100; /* 2 functions */
    /* 0x3104 */ u8 unk_3104[0x2EC];
    /* 0x33F0 */ s32 unk_33F0; /* 2 functions */
    /* 0x33F4 */ u8 unk_33F4[0x2EC];
    /* 0x36E0 */ s32 unk_36E0; /* 2 functions */
    /* 0x36E4 */ u8 unk_36E4[0x2EC];
    /* 0x39D0 */ s32 unk_39D0; /* 2 functions */
    /* 0x39D4 */ u8 unk_39D4[0x2EC];
    /* 0x3CC0 */ s32 unk_3CC0; /* 2 functions */
    /* 0x3CC4 */ u8 unk_3CC4[0x2EC];
    /* 0x3FB0 */ s32 unk_3FB0; /* 2 functions */
    /* 0x3FB4 */ u8 unk_3FB4[0x2EC];
    /* 0x42A0 */ s32 unk_42A0; /* 2 functions */
    /* 0x42A4 */ u8 unk_42A4[0x2EC];
    /* 0x4590 */ s32 unk_4590; /* 2 functions */
    /* 0x4594 */ u8 unk_4594[0xE94];
    /* 0x5428 */ s32 unk_5428; /* 3 functions */
    /* 0x542C */ s32 unk_542C; /* 3 functions */
} S_destroyIndexedObject_arg0; /* at least 0x5430 bytes */
```

```c
typedef struct S_initStandingsHeader_arg0 {
    /* 0x00 */ struct S_startMotion_arg1 *unk_00; /* 5 functions; 1 read it as f32 */
    /* 0x04 */ f32 unk_04; /* 12 functions */
    /* 0x08 */ f32 unk_08; /* 12 functions */
    /* 0x0C */ f32 unk_0C; /* 11 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x8];
    /* 0x54 */ struct S_initStandingsHeader_arg0_54 *unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x18];
    /* 0x70 */ f32 unk_70; /* 3 functions */
    /* 0x74 */ f32 unk_74; /* 2 functions */
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ f32 unk_7C; /* 2 functions */
    /* 0x80 */ f32 unk_80; /* 2 functions */
    /* 0x84 */ f32 unk_84; /* 2 functions */
    /* 0x88 */ f32 unk_88; /* 2 functions */
    /* 0x8C */ f32 unk_8C; /* 2 functions */
    /* 0x90 */ f32 unk_90; /* 2 functions */
    /* 0x94 */ f32 unk_94; /* 6 functions */
    /* 0x98 */ f32 unk_98; /* 6 functions */
    /* 0x9C */ f32 unk_9C; /* 6 functions */
    /* 0xA0 */ f32 unk_A0; /* 7 functions */
    /* 0xA4 */ f32 unk_A4; /* 7 functions */
    /* 0xA8 */ f32 unk_A8; /* 7 functions */
    /* 0xAC */ f32 unk_AC; /* 3 functions */
    /* 0xB0 */ f32 unk_B0; /* 3 functions */
    /* 0xB4 */ f32 unk_B4; /* 4 functions */
    /* 0xB8 */ f32 unk_B8; /* 4 functions */
    /* 0xBC */ f32 unk_BC; /* 3 functions */
    /* 0xC0 */ f32 unk_C0; /* 3 functions */
    /* 0xC4 */ f32 unk_C4; /* 4 functions */
    /* 0xC8 */ f32 unk_C8; /* 3 functions */
    /* 0xCC */ struct S_initStandingsHeader_arg0_CC *unk_CC; /* 11 functions */
    /* 0xD0 */ s32 unk_D0; /* 2 functions */
    /* 0xD4 */ f32 unk_D4; /* 2 functions */
    /* 0xD8 */ f32 unk_D8; /* 2 functions */
    /* 0xDC */ f32 unk_DC; /* 2 functions */
    /* 0xE0 */ s32 unk_E0; /* 2 functions */
    /* 0xE4 */ u8 unk_E4[0xC];
    /* 0xF0 */ f32 unk_F0; /* 2 functions */
    /* 0xF4 */ u8 unk_F4[0x18];
    /* 0x10C */ f32 unk_10C; /* 14 functions */
    /* 0x110 */ f32 unk_110; /* 14 functions */
    /* 0x114 */ f32 unk_114; /* 14 functions */
    /* 0x118 */ f32 unk_118; /* 8 functions */
    /* 0x11C */ f32 unk_11C; /* 8 functions */
    /* 0x120 */ f32 unk_120; /* 8 functions */
    /* 0x124 */ f32 unk_124; /* 8 functions */
    /* 0x128 */ f32 unk_128; /* 8 functions */
    /* 0x12C */ f32 unk_12C; /* 8 functions */
    /* 0x130 */ s32 unk_130; /* 3 functions */
    /* 0x134 */ s32 unk_134; /* 3 functions */
    /* 0x138 */ s32 unk_138; /* 3 functions */
    /* 0x13C */ struct S_initEntryFromSource_arg1 *unk_13C; /* 13 functions */
    /* 0x140 */ struct S_initEntryFromSource_arg2 *unk_140; /* 2 functions */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ struct S_updateWheelPoints_arg1 *unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x8];
    /* 0x158 */ s32 unk_158; /* 2 functions */
    /* 0x15C */ s32 unk_15C; /* 7 functions */
    /* 0x160 */ f32 unk_160; /* 3 functions */
    /* 0x164 */ f32 unk_164; /* 2 functions */
    /* 0x168 */ f32 unk_168; /* 2 functions */
    /* 0x16C */ f32 unk_16C; /* 9 functions */
    /* 0x170 */ f32 unk_170; /* 9 functions */
    /* 0x174 */ f32 unk_174; /* 9 functions */
    /* 0x178 */ f32 unk_178; /* 2 functions */
    /* 0x17C */ f32 unk_17C; /* 2 functions */
    /* 0x180 */ f32 unk_180; /* 2 functions */
    /* 0x184 */ f32 unk_184; /* 2 functions */
    /* 0x188 */ f32 unk_188; /* 2 functions */
    /* 0x18C */ f32 unk_18C; /* 2 functions */
    /* 0x190 */ f32 unk_190; /* 1 function */
    /* 0x194 */ f32 unk_194; /* 1 function */
    /* 0x198 */ f32 unk_198; /* 1 function */
    /* 0x19C */ f32 unk_19C; /* 1 function */
    /* 0x1A0 */ f32 unk_1A0; /* 1 function */
    /* 0x1A4 */ f32 unk_1A4; /* 1 function */
    /* 0x1A8 */ f32 unk_1A8; /* 3 functions */
    /* 0x1AC */ f32 unk_1AC; /* 3 functions */
    /* 0x1B0 */ f32 unk_1B0; /* 3 functions */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ f32 unk_1C0; /* 1 function */
    /* 0x1C4 */ f32 unk_1C4; /* 1 function */
    /* 0x1C8 */ f32 unk_1C8; /* 1 function */
    /* 0x1CC */ f32 unk_1CC; /* 2 functions */
    /* 0x1D0 */ f32 unk_1D0; /* 2 functions */
    /* 0x1D4 */ f32 unk_1D4; /* 2 functions */
    /* 0x1D8 */ struct S_initStandingsHeader_arg0_1D8 *unk_1D8; /* 2 functions */
    /* 0x1DC */ struct S_initStandingsHeader_arg0_1DC *unk_1DC; /* 1 function */
    /* 0x1E0 */ u8 unk_1E0[0x4];
    /* 0x1E4 */ s32 unk_1E4; /* 4 functions */
    /* 0x1E8 */ f32 unk_1E8; /* 1 function */
    /* 0x1EC */ f32 unk_1EC; /* 2 functions */
    /* 0x1F0 */ f32 unk_1F0; /* 1 function */
    /* 0x1F4 */ f32 unk_1F4; /* 1 function */
    /* 0x1F8 */ f32 unk_1F8; /* 1 function */
    /* 0x1FC */ f32 unk_1FC; /* 1 function */
    /* 0x200 */ f32 unk_200; /* 2 functions */
    /* 0x204 */ f32 unk_204; /* 2 functions */
    /* 0x208 */ f32 unk_208; /* 2 functions */
    /* 0x20C */ u8 unk_20C[0x4];
    /* 0x210 */ f32 unk_210; /* 1 function */
    /* 0x214 */ f32 unk_214; /* 1 function */
    /* 0x218 */ f32 unk_218; /* 2 functions */
    /* 0x21C */ f32 unk_21C; /* 2 functions */
    /* 0x220 */ f32 unk_220; /* 3 functions */
    /* 0x224 */ f32 unk_224; /* 2 functions */
    /* 0x228 */ f32 unk_228; /* 2 functions */
    /* 0x22C */ f32 unk_22C; /* 2 functions */
    /* 0x230 */ f32 unk_230; /* 2 functions */
    /* 0x234 */ f32 unk_234; /* 2 functions */
    /* 0x238 */ f32 unk_238; /* 2 functions */
    /* 0x23C */ f32 unk_23C; /* 1 function */
    /* 0x240 */ f32 unk_240; /* 1 function */
    /* 0x244 */ f32 unk_244; /* 1 function */
    /* 0x248 */ s32 unk_248; /* 2 functions */
    /* 0x24C */ s32 unk_24C; /* 1 function */
    /* 0x250 */ struct S_initStandingsHeader_arg0_250 *unk_250; /* 1 function */
    /* 0x254 */ s32 unk_254; /* 1 function */
    /* 0x258 */ f32 unk_258; /* 1 function */
    /* 0x25C */ u8 unk_25C[0x2C];
    /* 0x288 */ f32 unk_288; /* 1 function */
    /* 0x28C */ f32 unk_28C; /* 1 function */
    /* 0x290 */ f32 unk_290; /* 1 function */
    /* 0x294 */ f32 unk_294; /* 1 function */
    /* 0x298 */ f32 unk_298; /* 1 function */
    /* 0x29C */ f32 unk_29C; /* 1 function */
    /* 0x2A0 */ f32 unk_2A0; /* 1 function */
    /* 0x2A4 */ f32 unk_2A4; /* 1 function */
    /* 0x2A8 */ f32 unk_2A8; /* 1 function */
    /* 0x2AC */ u8 unk_2AC[0x4C];
    /* 0x2F8 */ f32 unk_2F8; /* 1 function */
    /* 0x2FC */ f32 unk_2FC; /* 1 function */
    /* 0x300 */ f32 unk_300; /* 1 function */
    /* 0x304 */ f32 unk_304; /* 1 function */
    /* 0x308 */ f32 unk_308; /* 1 function */
    /* 0x30C */ f32 unk_30C; /* 1 function */
    /* 0x310 */ f32 unk_310; /* 1 function */
    /* 0x314 */ f32 unk_314; /* 1 function */
    /* 0x318 */ f32 unk_318; /* 1 function */
    /* 0x31C */ u8 unk_31C[0x38];
    /* 0x354 */ struct S_initStandingsHeader_arg0_354 *unk_354; /* 2 functions */
    /* 0x358 */ u8 unk_358[0x4];
    /* 0x35C */ s32 unk_35C; /* 1 function */
    /* 0x360 */ s32 unk_360; /* 1 function */
    /* 0x364 */ s32 unk_364; /* 1 function */
    /* 0x368 */ f32 unk_368; /* 4 functions */
    /* 0x36C */ f32 unk_36C; /* 3 functions */
    /* 0x370 */ s32 unk_370; /* 11 functions */
    /* 0x374 */ u8 unk_374[0x30];
    /* 0x3A4 */ s32 unk_3A4; /* 1 function */
    /* 0x3A8 */ s32 unk_3A8; /* 1 function */
    /* 0x3AC */ s32 unk_3AC; /* 1 function */
    /* 0x3B0 */ u8 unk_3B0[0x34];
    /* 0x3E4 */ f32 unk_3E4; /* 1 function */
    /* 0x3E8 */ f32 unk_3E8; /* 1 function */
    /* 0x3EC */ f32 unk_3EC; /* 1 function */
    /* 0x3F0 */ s32 unk_3F0; /* 7 functions */
    /* 0x3F4 */ s32 unk_3F4; /* 2 functions */
    /* 0x3F8 */ u8 unk_3F8[0x1E4];
    /* 0x5DC */ s32 unk_5DC; /* 5 functions */
    /* 0x5E0 */ s32 unk_5E0; /* 6 functions */
    /* 0x5E4 */ s32 unk_5E4; /* 4 functions */
    /* 0x5E8 */ f32 unk_5E8; /* 2 functions */
    /* 0x5EC */ f32 unk_5EC; /* 1 function */
    /* 0x5F0 */ f32 unk_5F0; /* 1 function */
    /* 0x5F4 */ u8 unk_5F4[0x4];
    /* 0x5F8 */ f32 unk_5F8; /* 1 function */
    /* 0x5FC */ f32 unk_5FC; /* 4 functions */
    /* 0x600 */ f32 unk_600; /* 4 functions */
    /* 0x604 */ f32 unk_604; /* 4 functions */
    /* 0x608 */ f32 unk_608; /* 6 functions */
    /* 0x60C */ f32 unk_60C; /* 1 function */
    /* 0x610 */ f32 unk_610; /* 2 functions */
    /* 0x614 */ f32 unk_614; /* 1 function */
    /* 0x618 */ f32 unk_618; /* 1 function */
    /* 0x61C */ f32 unk_61C; /* 8 functions */
    /* 0x620 */ f32 unk_620; /* 2 functions */
    /* 0x624 */ f32 unk_624; /* 2 functions */
    /* 0x628 */ f32 unk_628; /* 2 functions */
    /* 0x62C */ f32 unk_62C; /* 2 functions */
    /* 0x630 */ u8 unk_630[0x1C];
    /* 0x64C */ f32 unk_64C; /* 1 function */
    /* 0x650 */ f32 unk_650; /* 5 functions */
    /* 0x654 */ f32 unk_654; /* 2 functions */
    /* 0x658 */ u8 unk_658[0x4];
    /* 0x65C */ f32 unk_65C; /* 8 functions */
    /* 0x660 */ f32 unk_660; /* 2 functions */
    /* 0x664 */ f32 unk_664; /* 2 functions */
    /* 0x668 */ f32 unk_668; /* 5 functions */
    /* 0x66C */ f32 unk_66C; /* 7 functions */
    /* 0x670 */ s32 unk_670; /* 1 function */
    /* 0x674 */ s32 unk_674; /* 1 function */
    /* 0x678 */ s32 unk_678; /* 1 function */
    /* 0x67C */ f32 unk_67C; /* 1 function */
    /* 0x680 */ f32 unk_680; /* 1 function */
    /* 0x684 */ f32 unk_684; /* 1 function */
    /* 0x688 */ u8 unk_688[0x24];
    /* 0x6AC */ struct S_initStandingsHeader_arg0_6AC *unk_6AC; /* 23 functions */
    /* 0x6B0 */ f32 unk_6B0; /* 2 functions */
    /* 0x6B4 */ f32 unk_6B4; /* 3 functions */
    /* 0x6B8 */ f32 unk_6B8; /* 3 functions */
    /* 0x6BC */ f32 unk_6BC; /* 2 functions */
    /* 0x6C0 */ f32 unk_6C0; /* 1 function */
    /* 0x6C4 */ f32 unk_6C4; /* 3 functions */
    /* 0x6C8 */ s32 unk_6C8; /* 2 functions */
    /* 0x6CC */ s32 unk_6CC; /* 1 function */
    /* 0x6D0 */ struct S_initStandingsHeader_arg0_6D0 *unk_6D0; /* 3 functions */
    /* 0x6D4 */ struct S_initStandingsHeader_arg0_6D4 *unk_6D4; /* 4 functions */
    /* 0x6D8 */ s32 unk_6D8; /* 2 functions */
    /* 0x6DC */ struct S_dispatchEntryEvent_arg2 *unk_6DC; /* 7 functions */
    /* 0x6E0 */ struct S_dispatchEntryEvent_arg0 *unk_6E0; /* 4 functions */
    /* 0x6E4 */ s32 unk_6E4; /* 2 functions */
    /* 0x6E8 */ s32 unk_6E8; /* 2 functions */
    /* 0x6EC */ s32 unk_6EC; /* 1 function */
    /* 0x6F0 */ s32 unk_6F0; /* 1 function */
    /* 0x6F4 */ s32 unk_6F4; /* 1 function */
    /* 0x6F8 */ s32 unk_6F8; /* 1 function */
    /* 0x6FC */ s32 unk_6FC; /* 1 function */
    /* 0x700 */ s32 unk_700; /* 1 function */
    /* 0x704 */ f32 unk_704; /* 1 function */
    /* 0x708 */ s32 unk_708; /* 1 function */
    /* 0x70C */ s32 unk_70C; /* 1 function */
    /* 0x710 */ s32 unk_710; /* 1 function */
    /* 0x714 */ f32 unk_714; /* 1 function */
    /* 0x718 */ f32 unk_718; /* 1 function */
    /* 0x71C */ f32 unk_71C; /* 1 function */
    /* 0x720 */ f32 unk_720; /* 2 functions */
    /* 0x724 */ f32 unk_724; /* 5 functions */
    /* 0x728 */ s32 unk_728; /* 4 functions */
    /* 0x72C */ struct S_initStandingsHeader_arg0_72C *unk_72C; /* 4 functions */
    /* 0x730 */ s32 unk_730; /* 10 functions */
    /* 0x734 */ s32 unk_734; /* 2 functions */
    /* 0x738 */ s32 unk_738; /* 1 function */
    /* 0x73C */ s32 unk_73C; /* 1 function */
    /* 0x740 */ s32 unk_740; /* 1 function */
    /* 0x744 */ s32 unk_744; /* 1 function */
    /* 0x748 */ s32 unk_748; /* 1 function */
    /* 0x74C */ s32 unk_74C; /* 1 function */
    /* 0x750 */ s32 unk_750; /* 1 function */
    /* 0x754 */ s32 unk_754; /* 1 function */
    /* 0x758 */ f32 unk_758; /* 1 function */
    /* 0x75C */ f32 unk_75C; /* 1 function */
    /* 0x760 */ u8 unk_760[0x4];
    /* 0x764 */ f32 unk_764; /* 4 functions */
    /* 0x768 */ f32 unk_768; /* 1 function */
    /* 0x76C */ u8 unk_76C[0x44];
    /* 0x7B0 */ f32 unk_7B0; /* 3 functions */
    /* 0x7B4 */ f32 unk_7B4; /* 4 functions */
    /* 0x7B8 */ f32 unk_7B8; /* 5 functions */
    /* 0x7BC */ f32 unk_7BC; /* 3 functions */
    /* 0x7C0 */ f32 unk_7C0; /* 3 functions */
    /* 0x7C4 */ f32 unk_7C4; /* 3 functions */
    /* 0x7C8 */ f32 unk_7C8; /* 2 functions */
    /* 0x7CC */ f32 unk_7CC; /* 2 functions */
    /* 0x7D0 */ f32 unk_7D0; /* 3 functions */
    /* 0x7D4 */ f32 unk_7D4; /* 2 functions */
    /* 0x7D8 */ f32 unk_7D8; /* 5 functions */
    /* 0x7DC */ u8 unk_7DC[0x1634];
    /* 0x1E10 */ s32 unk_1E10; /* 1 function */
    /* 0x1E14 */ u8 unk_1E14[0x750];
    /* 0x2564 */ struct S_initStandingsHeader_arg0_2564 *unk_2564; /* 1 function */
} S_initStandingsHeader_arg0; /* at least 0x2568 bytes */
```

```c
typedef struct S_resetEntryTableHeaderAndReturn_arg0 {
    /* 0x00 */ struct S_gAttachedObjectVtable *unk_00; /* 8 functions */
    /* 0x04 */ struct S_allocEntryTable_arg3 *unk_04; /* 8 functions */
    /* 0x08 */ s32 unk_08; /* 10 functions */
    /* 0x0C */ struct S_allocEntryTable_arg3 *unk_0C; /* 8 functions */
    /* 0x10 */ struct S_rebindEntry_arg3 *unk_10; /* 5 functions */
    /* 0x14 */ struct S_allocEntryTable_arg3 *unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 6 functions */
    /* 0x20 */ s32 unk_20; /* 6 functions */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x26; also u8 at 0x27 */
    /* 0x28 */ u8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ struct S_resetEntryTableHeaderAndReturn_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ struct S_gAttachedObjectVtable *unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x448];
    /* 0x4A4 */ s32 unk_4A4; /* 3 functions */
    /* 0x4A8 */ s32 unk_4A8; /* 4 functions */
    /* 0x4AC */ u8 unk_4AC[0x4];
    /* 0x4B0 */ s32 unk_4B0; /* 3 functions */
    /* 0x4B4 */ u8 unk_4B4[0x20];
    /* 0x4D4 */ s32 unk_4D4; /* 1 function */
    /* 0x4D8 */ u8 unk_4D8[0x478];
    /* 0x950 */ s32 unk_950; /* 1 function */
    /* 0x954 */ u8 unk_954[0x1F0];
    /* 0xB44 */ s32 unk_B44; /* 1 function */
    /* 0xB48 */ u8 unk_B48[0x1C];
    /* 0xB64 */ s32 unk_B64; /* 1 function */
    /* 0xB68 */ u8 unk_B68[0x484];
    /* 0xFEC */ struct S_resetEntryTableHeaderAndReturn_arg0_FEC *unk_FEC; /* 1 function */
    /* 0xFF0 */ u8 unk_FF0[0x4];
    /* 0xFF4 */ s32 unk_FF4; /* 1 function */
    /* 0xFF8 */ u8 unk_FF8[0x1384];
    /* 0x237C */ s32 unk_237C; /* 5 functions */
    /* 0x2380 */ s32 unk_2380; /* 1 function */
    /* 0x2384 */ s32 unk_2384; /* 4 functions */
    /* 0x2388 */ struct S_resetEntryTableHeaderAndReturn_arg0_2388 *unk_2388; /* 1 function */
} S_resetEntryTableHeaderAndReturn_arg0; /* at least 0x238C bytes */
```

```c
typedef struct S_resetChannel_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ struct S_resetChannel_arg0_4 *unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 7 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ struct S_resetChannel_arg0_88 *unk_34; /* 5 functions */
    /* 0x38 */ struct S_resetChannel_arg0_8C *unk_38; /* 5 functions */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ s32 unk_44; /* 15 functions */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ struct S_getSoundHandle_arg0 *unk_74; /* 7 functions */
    /* 0x78 */ struct S_resetChannel_arg0_78 *unk_78; /* 7 functions */
    /* 0x7C */ struct S_playStreamSound_arg0_7C *unk_7C; /* 2 functions */
    /* 0x80 */ struct S_resetChannel_arg0_4 *unk_80; /* 1 function */
    /* 0x84 */ struct S_resetChannel_arg0_84 *unk_84; /* 1 function */
    /* 0x88 */ struct S_resetChannel_arg0_88 *unk_88; /* 1 function */
    /* 0x8C */ struct S_resetChannel_arg0_8C *unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 3 functions */
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ u16 unk_9A; /* 4 functions */
    /* 0x9C */ u16 unk_9C; /* 2 functions */
    /* 0x9E */ s16 unk_9E; /* 2 functions */
    /* 0xA0 */ u16 unk_A0; /* 2 functions */
    /* 0xA2 */ u16 unk_A2; /* 1 function */
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ u8 unk_A6[0x2];
    /* 0xA8 */ u16 unk_A8; /* 1 function */
    /* 0xAA */ u16 unk_AA; /* 5 functions */
    /* 0xAC */ u16 unk_AC; /* 2 functions */
    /* 0xAE */ u16 unk_AE; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 2 functions */
    /* 0xB2 */ u16 unk_B2; /* 1 function */
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u8 unk_B6; /* 1 function */
    /* 0xB7 */ u8 unk_B7; /* 2 functions */
    /* 0xB8 */ u8 unk_B8; /* 1 function */
    /* 0xB9 */ u8 unk_B9; /* 1 function */
    /* 0xBA */ u8 unk_BA; /* 1 function */
    /* 0xBB */ u8 unk_BB; /* 4 functions */
    /* 0xBC */ u8 unk_BC; /* 2 functions */
    /* 0xBD */ u8 unk_BD; /* 4 functions */
    /* 0xBE */ u8 unk_BE; /* 2 functions */
    /* 0xBF */ u8 unk_BF; /* 3 functions */
    /* 0xC0 */ u8 unk_C0; /* 3 functions */
    /* 0xC1 */ u8 unk_C1; /* 2 functions */
    /* 0xC2 */ u8 unk_C2; /* 2 functions */
    /* 0xC3 */ u8 unk_C3; /* 4 functions */
    /* 0xC4 */ u8 unk_C4; /* 4 functions */
    /* 0xC5 */ u8 unk_C5; /* 3 functions */
    /* 0xC6 */ u8 unk_C6; /* 2 functions */
    /* 0xC7 */ u8 unk_C7; /* 2 functions */
    /* 0xC8 */ u8 unk_C8; /* 2 functions */
    /* 0xC9 */ u8 unk_C9; /* 4 functions */
    /* 0xCA */ u8 unk_CA; /* 1 function */
    /* 0xCB */ u8 unk_CB; /* 2 functions */
    /* 0xCC */ u8 unk_CC; /* 2 functions */
    /* 0xCD */ u8 unk_CD; /* 2 functions */
    /* 0xCE */ u8 unk_CE; /* 2 functions */
    /* 0xCF */ u8 unk_CF; /* 2 functions */
    /* 0xD0 */ u8 unk_D0; /* 2 functions */
    /* 0xD1 */ s8 unk_D1; /* 2 functions */
    /* 0xD2 */ u8 unk_D2; /* 3 functions */
    /* 0xD3 */ u8 unk_D3; /* 2 functions */
    /* 0xD4 */ u8 unk_D4; /* 3 functions */
    /* 0xD5 */ u8 unk_D5; /* 1 function */
    /* 0xD6 */ u8 unk_D6; /* 1 function */
    /* 0xD7 */ u8 unk_D7; /* 1 function */
    /* 0xD8 */ u8 unk_D8; /* 1 function */
    /* 0xD9 */ u8 unk_D9; /* 2 functions */
    /* 0xDA */ u8 unk_DA; /* 2 functions */
    /* 0xDB */ u8 unk_DB[0x1];
    /* 0xDC */ f32 unk_DC; /* 1 function */
} S_resetChannel_arg0; /* at least 0xE0 bytes */
```

```c
typedef struct S_parseResourceEntry_arg2 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_initRecordEntryPool_arg1 *unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 10 functions */
    /* 0x0C */ struct S_loadObjectDefinition_arg3 *unk_0C; /* 4 functions */
    /* 0x10 */ struct S_findNameInEntries_arg0 *unk_10; /* 4 functions */
    /* 0x14 */ u8 unk_14[0x50];
    /* 0x64 */ struct S_clearPairAndReturn_arg0 *unk_64; /* 3 functions */
    /* 0x68 */ s32 unk_68; /* 4 functions */
    /* 0x6C */ struct S_loadObjectList_arg0 *unk_6C; /* 5 functions */
    /* 0x70 */ struct S_parseResourceEntry_arg2_70 *unk_70; /* 4 functions */
    /* 0x74 */ struct S_parseResourceEntry_arg2_74 *unk_74; /* 4 functions */
    /* 0x78 */ s32 unk_78; /* 4 functions */
    /* 0x7C */ struct S_getTableSlot_ret *unk_7C; /* 5 functions */
    /* 0x80 */ struct S_parseResourceEntry_arg2_80 *unk_80; /* 4 functions */
    /* 0x84 */ s32 unk_84; /* 5 functions */
    /* 0x88 */ struct S_parseResourceEntry_arg2_88 *unk_88; /* 5 functions */
    /* 0x8C */ struct S_parseResourceEntry_arg2_8C *unk_8C; /* 4 functions */
    /* 0x90 */ s32 unk_90; /* 4 functions */
    /* 0x94 */ struct S_parseResourceEntry_arg2_94 *unk_94; /* 4 functions */
    /* 0x98 */ struct S_parseResourceEntry_arg2_98 *unk_98; /* 4 functions */
    /* 0x9C */ s32 unk_9C; /* 4 functions */
    /* 0xA0 */ struct S_parseResourceEntry_arg2_A0 *unk_A0; /* 4 functions */
    /* 0xA4 */ struct S_parseResourceEntry_arg2_A4 *unk_A4; /* 4 functions */
    /* 0xA8 */ u8 unk_A8[0xC];
    /* 0xB4 */ s32 unk_B4; /* 2 functions */
    /* 0xB8 */ struct S_parseEntryAttributes_arg0 *unk_B8; /* 3 functions */
    /* 0xBC */ u8 unk_BC[0xC];
    /* 0xC8 */ s32 unk_C8; /* 2 functions */
    /* 0xCC */ struct S_initNamedTableEntry_arg0 *unk_CC; /* 3 functions */
    /* 0xD0 */ u8 unk_D0[0xC];
    /* 0xDC */ s32 unk_DC; /* 2 functions */
    /* 0xE0 */ struct S_initNamedTableEntry_arg0 *unk_E0; /* 3 functions */
    /* 0xE4 */ u8 unk_E4[0xC];
    /* 0xF0 */ s32 unk_F0; /* 2 functions */
    /* 0xF4 */ struct S_parseResourceEntry_arg0 *unk_F4; /* 3 functions */
    /* 0xF8 */ u8 unk_F8[0xC];
    /* 0x104 */ s32 unk_104; /* 2 functions */
    /* 0x108 */ struct S_parseNamedBlock_arg0 *unk_108; /* 3 functions */
    /* 0x10C */ u8 unk_10C[0xC];
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ struct S_parseEntryExtraProperty_arg0 *unk_11C; /* 4 functions */
    /* 0x120 */ u8 unk_120[0xC];
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ struct S_parseEntryExtraProperty_arg0 *unk_130; /* 4 functions */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 2 functions */
    /* 0x13C */ u8 unk_13C[0xC];
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 2 functions */
    /* 0x150 */ u8 unk_150[0xC];
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ s32 unk_160; /* 2 functions */
    /* 0x164 */ u8 unk_164[0xC];
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ s32 unk_174; /* 2 functions */
    /* 0x178 */ u8 unk_178[0xC];
    /* 0x184 */ s32 unk_184; /* 1 function */
    /* 0x188 */ s32 unk_188; /* 2 functions */
    /* 0x18C */ u8 unk_18C[0xC];
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 2 functions */
    /* 0x1A0 */ u8 unk_1A0[0xC];
    /* 0x1AC */ s32 unk_1AC; /* 1 function */
    /* 0x1B0 */ s32 unk_1B0; /* 2 functions */
    /* 0x1B4 */ u8 unk_1B4[0xC];
    /* 0x1C0 */ s32 unk_1C0; /* 1 function */
    /* 0x1C4 */ s32 unk_1C4; /* 2 functions */
    /* 0x1C8 */ u8 unk_1C8[0xC];
    /* 0x1D4 */ s32 unk_1D4; /* 1 function */
    /* 0x1D8 */ s32 unk_1D8; /* 2 functions */
    /* 0x1DC */ u8 unk_1DC[0xC];
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
    /* 0x1EC */ s32 unk_1EC; /* 2 functions */
    /* 0x1F0 */ u8 unk_1F0[0xC];
    /* 0x1FC */ s32 unk_1FC; /* 1 function */
    /* 0x200 */ s32 unk_200; /* 2 functions */
    /* 0x204 */ u8 unk_204[0xC];
    /* 0x210 */ s32 unk_210; /* 1 function */
    /* 0x214 */ s32 unk_214; /* 2 functions */
    /* 0x218 */ u8 unk_218[0xC];
    /* 0x224 */ s32 unk_224; /* 2 functions */
} S_parseResourceEntry_arg2; /* at least 0x228 bytes */
```

```c
typedef struct S_initRunStateObject_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ struct S_initRunStateObject_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x34];
    /* 0x54 */ s32 unk_54; /* 20 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 5 functions */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ struct S_initRunStateObject_arg0_7C *unk_7C; /* 4 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0x4];
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x8];
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x8];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ u8 unk_B4[0x8];
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 3 functions */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 2 functions */
    /* 0xD0 */ u8 unk_D0[0x7C];
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ u8 unk_154[0x280];
    /* 0x3D4 */ struct S_initRunStateObject_arg0_3D4 *unk_3D4; /* 1 function */
} S_initRunStateObject_arg0; /* at least 0x3D8 bytes */
```

```c
typedef struct S_displayNameBuffer {
    /* 0x00 */ u8 unk_00; /* 27 functions */
    /* 0x01 */ u8 unk_01[0xFE];
    /* 0xFF */ s8 unk_FF; /* 28 functions */
} S_displayNameBuffer; /* at least 0x100 bytes */
```

```c
typedef struct S_splitAlignedQuads_arg0 {
    /* 0x00 */ struct S_setupSceneModel_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_setupEntryObject_arg1 *unk_08; /* 3 functions */
    /* 0x0C */ u8 unk_0C[0x6C];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x20];
    /* 0x9C */ struct S_getSlotDataIfActive_arg0 *unk_9C; /* 6 functions */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0xC];
    /* 0xB0 */ struct S_splitAlignedQuads_arg0_B0 *unk_B0; /* 2 functions */
    /* 0xB4 */ u8 unk_B4[0xC];
    /* 0xC0 */ s32 unk_C0; /* 2 functions */
    /* 0xC4 */ struct S_splitAlignedQuads_arg0_C4 *unk_C4; /* 2 functions */
    /* 0xC8 */ u8 unk_C8[0xC];
    /* 0xD4 */ s32 unk_D4; /* 3 functions */
    /* 0xD8 */ u8 unk_D8; /* 2 functions */
    /* 0xD9 */ u8 unk_D9; /* 3 functions */
    /* 0xDA */ u8 unk_DA; /* 2 functions */
    /* 0xDB */ u8 unk_DB; /* 3 functions */
    /* 0xDC */ u8 unk_DC; /* 7 functions */
    /* 0xDD */ u8 unk_DD[0x1];
    /* 0xDE */ s16 unk_DE; /* 2 functions */
    /* 0xE0 */ struct S_tryPlacePieceRandomized_arg1 *unk_E0; /* 1 function */
    /* 0xE4 */ s8 unk_E4; /* 1 function */
    /* 0xE5 */ u8 unk_E5[0xCE3];
    /* 0xDC8 */ struct S_blendVertexAttrs_arg1 *unk_DC8; /* 9 functions */
    /* 0xDCC */ struct S_splitAlignedQuads_arg0_DCC *unk_DCC; /* 3 functions */
    /* 0xDD0 */ struct S_splitAlignedQuads_arg0_DD0 *unk_DD0; /* 7 functions */
    /* 0xDD4 */ u16 unk_DD4; /* 2 functions */
    /* 0xDD6 */ u8 unk_DD6[0x3E];
    /* 0xE14 */ s32 unk_E14; /* 6 functions */
    /* 0xE18 */ struct S_splitAlignedQuads_arg0_E18 *unk_E18; /* 4 functions; also u16 at 0xE1A */
    /* 0xE1C */ struct S_blendVertexAttrs_arg1 *unk_E1C; /* 1 function */
    /* 0xE20 */ s16 unk_E20; /* 1 function */
    /* 0xE22 */ u8 unk_E22[0x2];
    /* 0xE24 */ s32 unk_E24; /* 3 functions */
    /* 0xE28 */ s32 unk_E28; /* 6 functions */
    /* 0xE2C */ s32 unk_E2C; /* 5 functions */
    /* 0xE30 */ s32 unk_E30; /* 5 functions */
    /* 0xE34 */ s32 unk_E34; /* 2 functions */
    /* 0xE38 */ s32 unk_E38; /* 2 functions */
    /* 0xE3C */ s32 unk_E3C; /* 6 functions; also u8 at 0xE3F */
    /* 0xE40 */ s32 unk_E40; /* 5 functions */
    /* 0xE44 */ s32 unk_E44; /* 1 function */
    /* 0xE48 */ s32 unk_E48; /* 1 function */
    /* 0xE4C */ s32 unk_E4C; /* 1 function */
    /* 0xE50 */ s32 unk_E50; /* 1 function */
    /* 0xE54 */ s32 unk_E54; /* 1 function */
    /* 0xE58 */ struct S_splitAlignedQuads_arg0_E58 *unk_E58; /* 3 functions */
    /* 0xE5C */ struct S_splitAlignedQuads_arg0_E5C *unk_E5C; /* 4 functions */
    /* 0xE60 */ f32 unk_E60; /* 7 functions */
    /* 0xE64 */ f32 unk_E64; /* 7 functions */
    /* 0xE68 */ f32 unk_E68; /* 7 functions */
    /* 0xE6C */ f32 unk_E6C; /* 1 function */
    /* 0xE70 */ f32 unk_E70; /* 1 function */
    /* 0xE74 */ f32 unk_E74; /* 1 function */
    /* 0xE78 */ f32 unk_E78; /* 3 functions */
    /* 0xE7C */ f32 unk_E7C; /* 3 functions */
    /* 0xE80 */ f32 unk_E80; /* 3 functions */
    /* 0xE84 */ f32 unk_E84; /* 3 functions */
    /* 0xE88 */ f32 unk_E88; /* 3 functions */
    /* 0xE8C */ f32 unk_E8C; /* 2 functions */
    /* 0xE90 */ u8 unk_E90[0x6C];
    /* 0xEFC */ struct S_setupEntryObject_arg1 *unk_EFC; /* 1 function */
    /* 0xF00 */ u8 unk_F00[0x20];
    /* 0xF20 */ struct S_setupEntryObject_arg1 *unk_F20; /* 3 functions */
    /* 0xF24 */ u8 unk_F24; /* 2 functions */
    /* 0xF25 */ u8 unk_F25[0x5F];
    /* 0xF84 */ s32 unk_F84; /* 2 functions */
    /* 0xF88 */ s32 unk_F88; /* 1 function */
} S_splitAlignedQuads_arg0; /* at least 0xF8C bytes */
```

```c
typedef struct S_setupRacerObjectBase_arg0 {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_D_800CD330 *unk_08; /* 14 functions */
    /* 0x0C */ s8 unk_0C; /* 2 functions */
    /* 0x0D */ u8 unk_0D[0x3];
    /* 0x10 */ struct S_setupRacerObjectBase_arg0_10 *unk_10; /* 5 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ s32 unk_30; /* 4 functions */
    /* 0x34 */ s32 unk_34; /* 4 functions */
    /* 0x38 */ s32 unk_38; /* 4 functions */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ struct S_setupRacerObjectBase_arg0_40 *unk_40; /* 4 functions */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 4 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ u8 unk_56[0x2];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x20];
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ s32 unk_90; /* 2 functions */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 2 functions */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
} S_setupRacerObjectBase_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_attachRacerToOwner_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_initRecordEntryPool_arg1 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_initRecordEntryPool_arg1 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 6 functions */
    /* 0x20 */ u8 unk_20[0x2];
    /* 0x22 */ u16 unk_22; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31[0x6B];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0xC];
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0xC];
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0xC];
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ u8 unk_D0[0xC];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x24];
    /* 0x104 */ s32 unk_104; /* 5 functions */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 6 functions */
    /* 0x11C */ u8 unk_11C[0x45];
    /* 0x161 */ u8 unk_161; /* 1 function */
    /* 0x162 */ s8 unk_162; /* 1 function */
    /* 0x163 */ u8 unk_163[0x1CD];
    /* 0x330 */ s32 unk_330; /* 15 functions */
    /* 0x334 */ u8 unk_334[0x18];
    /* 0x34C */ u8 unk_34C; /* 1 function */
    /* 0x34D */ u8 unk_34D; /* 1 function */
    /* 0x34E */ u8 unk_34E; /* 2 functions */
    /* 0x34F */ u8 unk_34F[0x1];
    /* 0x350 */ s32 unk_350; /* 1 function */
    /* 0x354 */ s32 unk_354; /* 1 function */
    /* 0x358 */ s32 unk_358; /* 2 functions */
    /* 0x35C */ s32 unk_35C; /* 1 function */
    /* 0x360 */ s32 unk_360; /* 1 function */
    /* 0x364 */ s32 unk_364; /* 1 function */
    /* 0x368 */ s32 unk_368; /* 1 function */
    /* 0x36C */ s32 unk_36C; /* 1 function */
    /* 0x370 */ s32 unk_370; /* 1 function */
    /* 0x374 */ u8 unk_374[0x28];
    /* 0x39C */ s32 unk_39C; /* 3 functions */
    /* 0x3A0 */ u8 unk_3A0[0xF14];
    /* 0x12B4 */ s32 unk_12B4; /* 2 functions */
    /* 0x12B8 */ s32 unk_12B8; /* 2 functions */
} S_attachRacerToOwner_arg1; /* at least 0x12BC bytes */
```

```c
typedef struct S_D_80039120 {
    /* 0x00 */ struct S_D_80038E70 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 10 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ struct S_audioVoiceCommand_arg2 *unk_2C; /* 4 functions */
    /* 0x30 */ struct S_D_80039120_30 *unk_30; /* 3 functions */
    /* 0x34 */ struct S_initReverbPool_arg0 *unk_34; /* 8 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ f32 unk_40; /* 5 functions */
    /* 0x44 */ s32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
} S_D_80039120; /* at least 0x50 bytes */
```

```c
typedef struct S_snapCarToGround_arg1 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_snapCarToGround_arg1_24 *unk_24; /* 23 functions */
    /* 0x28 */ f32 unk_28; /* 6 functions */
    /* 0x2C */ f32 unk_2C; /* 6 functions */
    /* 0x30 */ f32 unk_30; /* 6 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x20];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x4];
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x1C];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x8];
    /* 0xB8 */ f32 unk_B8; /* 2 functions */
} S_snapCarToGround_arg1; /* at least 0xBC bytes */
```

```c
typedef struct S_D_800CAF20 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s16 unk_90; /* 1 function */
    /* 0x92 */ u8 unk_92[0x2];
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s16 unk_98; /* 23 functions */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 23 functions */
    /* 0xA0 */ s16 unk_A0; /* 22 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 22 functions */
} S_D_800CAF20; /* at least 0xA8 bytes */
```

```c
typedef struct S_initGameSession_arg0 {
    /* 0x00 */ struct S_D_800CBEA0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_runCodeEntryScreen_arg0 *unk_04; /* 16 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_initGameSession_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x738];
    /* 0x750 */ struct S_initGameSession_arg0_750 *unk_750; /* 1 function */
    /* 0x754 */ u8 unk_754[0x4];
    /* 0x758 */ s32 unk_758; /* 1 function */
    /* 0x75C */ u8 unk_75C[0x1EC8];
    /* 0x2624 */ s32 unk_2624; /* 1 function */
    /* 0x2628 */ s32 unk_2628; /* 1 function */
    /* 0x262C */ u8 unk_262C[0x8];
    /* 0x2634 */ u8 unk_2634; /* 1 function */
    /* 0x2635 */ u8 unk_2635[0x12];
    /* 0x2647 */ u8 unk_2647; /* 1 function */
    /* 0x2648 */ u8 unk_2648; /* 1 function */
    /* 0x2649 */ u8 unk_2649; /* 1 function */
    /* 0x264A */ u8 unk_264A; /* 2 functions */
    /* 0x264B */ u8 unk_264B; /* 1 function */
    /* 0x264C */ u8 unk_264C[0x658];
    /* 0x2CA4 */ s32 unk_2CA4; /* 1 function */
    /* 0x2CA8 */ s32 unk_2CA8; /* 1 function */
    /* 0x2CAC */ s32 unk_2CAC; /* 1 function */
    /* 0x2CB0 */ u8 unk_2CB0[0x1968];
    /* 0x4618 */ s32 unk_4618; /* 4 functions */
    /* 0x461C */ struct S_initGameSession_arg0_461C *unk_461C; /* 2 functions */
    /* 0x4620 */ struct S_initGameSession_arg0_4620 *unk_4620; /* 4 functions */
    /* 0x4624 */ u8 unk_4624[0xC];
    /* 0x4630 */ s32 unk_4630; /* 1 function */
    /* 0x4634 */ u8 unk_4634[0xA0];
    /* 0x46D4 */ s32 unk_46D4; /* 1 function */
    /* 0x46D8 */ u8 unk_46D8[0x54];
    /* 0x472C */ struct S_initGameSession_arg0_4844 *unk_472C; /* 1 function */
    /* 0x4730 */ u8 unk_4730[0xC];
    /* 0x473C */ struct S_initGameSession_arg0_473C *unk_473C; /* 8 functions */
    /* 0x4740 */ struct S_initGameSession_arg0_4740 *unk_4740; /* 10 functions */
    /* 0x4744 */ struct S_initGameSession_arg0_4744 *unk_4744; /* 3 functions */
    /* 0x4748 */ struct S_initGameSession_arg0_4748 *unk_4748; /* 4 functions */
    /* 0x474C */ u8 unk_474C[0x50];
    /* 0x479C */ struct S_initGameSession_arg0_479C *unk_479C; /* 3 functions */
    /* 0x47A0 */ s32 unk_47A0; /* 1 function */
    /* 0x47A4 */ s16 unk_47A4; /* 1 function */
    /* 0x47A6 */ s16 unk_47A6; /* 1 function */
    /* 0x47A8 */ s16 unk_47A8; /* 1 function */
    /* 0x47AA */ u8 unk_47AA[0x2];
    /* 0x47AC */ s32 unk_47AC; /* 1 function */
    /* 0x47B0 */ s16 unk_47B0; /* 1 function */
    /* 0x47B2 */ s16 unk_47B2; /* 1 function */
    /* 0x47B4 */ s16 unk_47B4; /* 1 function */
    /* 0x47B6 */ u8 unk_47B6[0x5E];
    /* 0x4814 */ struct S_initGameSession_arg0_473C *unk_4814; /* 1 function */
    /* 0x4818 */ struct S_initGameSession_arg0_4740 *unk_4818; /* 1 function */
    /* 0x481C */ s32 unk_481C; /* 1 function */
    /* 0x4820 */ s32 unk_4820; /* 1 function */
    /* 0x4824 */ s32 unk_4824; /* 1 function */
    /* 0x4828 */ s32 unk_4828; /* 1 function */
    /* 0x482C */ s32 unk_482C; /* 1 function */
    /* 0x4830 */ s32 unk_4830; /* 1 function */
    /* 0x4834 */ s32 unk_4834; /* 1 function */
    /* 0x4838 */ s32 unk_4838; /* 1 function */
    /* 0x483C */ s16 unk_483C; /* 1 function */
    /* 0x483E */ u8 unk_483E[0x2];
    /* 0x4840 */ s32 unk_4840; /* 1 function */
    /* 0x4844 */ struct S_initGameSession_arg0_4844 *unk_4844; /* 4 functions */
    /* 0x4848 */ u8 unk_4848[0x4];
    /* 0x484C */ s32 unk_484C; /* 2 functions */
} S_initGameSession_arg0; /* at least 0x4850 bytes */
```

```c
typedef struct S_randomTable {
    /* 0x00 */ u16 unk_00; /* 22 functions; also u8 at 0x1 */
} S_randomTable; /* at least 0x2 bytes */
```

```c
typedef struct S_loadTrackDataFile_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 5 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 6 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 3 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ struct S_applyTargetBindings_arg2 *unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ struct S_applyTargetBindings_arg2 *unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ struct S_applyTargetBindings_arg2 *unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ struct S_loadTrackDataFile_arg0_64 *unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ struct S_loadTrackDataFile_arg0_6C *unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 3 functions */
    /* 0x7C */ struct S_loadTrackDataFile_arg0_7C *unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ struct S_loadTrackDataFile_arg0_84 *unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ struct S_loadTrackDataFile_arg0_8C *unk_8C; /* 2 functions */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ struct S_loadTrackDataFile_arg0_94 *unk_94; /* 1 function */
    /* 0x98 */ struct S_insertTopThreeEntry_arg0 *unk_98; /* 1 function */
    /* 0x9C */ struct S_insertTopThreeEntry_arg0 *unk_9C; /* 2 functions */
    /* 0xA0 */ struct S_insertTopThreeEntry_arg0 *unk_A0; /* 1 function */
    /* 0xA4 */ struct S_setObjWord58_arg0 *unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ u8 unk_B4[0x8];
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x8];
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x8];
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ u8 unk_D8[0x8];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x8];
    /* 0xEC */ struct S_loadTrackDataFile_arg0_EC *unk_EC; /* 3 functions */
} S_loadTrackDataFile_arg0; /* at least 0xF0 bytes */
```

```c
typedef struct S_initEntitySubObject_arg0 {
    /* 0x00 */ struct S_dispatchEntryEvent_arg2 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ struct S_drawWrappedText_arg2 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 7 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s32 unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ struct S_initEntitySubObject_arg0_54 *unk_54; /* 2 functions */
    /* 0x58 */ struct S_initEntitySubObject_arg0_58 *unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ struct S_measureTextBlock_arg0 *unk_60; /* 5 functions */
    /* 0x64 */ u8 unk_64; /* 3 functions */
    /* 0x65 */ u8 unk_65[0xB];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0xB4];
    /* 0x12C */ u8 unk_12C; /* 1 function */
    /* 0x12D */ u8 unk_12D[0x6F];
    /* 0x19C */ u8 unk_19C; /* 2 functions */
    /* 0x19D */ u8 unk_19D[0xB];
    /* 0x1A8 */ f32 unk_1A8; /* 1 function; 1 read it as s32 */
    /* 0x1AC */ f32 unk_1AC; /* 1 function */
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ u8 unk_1B8[0x4];
    /* 0x1BC */ s32 unk_1BC; /* 1 function */
    /* 0x1C0 */ struct S_measureTextBlock_arg0 *unk_1C0; /* 2 functions */
    /* 0x1C4 */ s32 unk_1C4; /* 1 function */
    /* 0x1C8 */ s32 unk_1C8; /* 2 functions */
    /* 0x1CC */ struct S_measureTextBlock_arg0 *unk_1CC; /* 4 functions */
    /* 0x1D0 */ s32 unk_1D0; /* 1 function */
    /* 0x1D4 */ s32 unk_1D4; /* 1 function */
    /* 0x1D8 */ s32 unk_1D8; /* 2 functions */
    /* 0x1DC */ u8 unk_1DC[0x38];
    /* 0x214 */ struct S_measureTextBlock_arg0 *unk_214; /* 1 function */
    /* 0x218 */ s32 unk_218; /* 1 function */
    /* 0x21C */ s32 unk_21C; /* 1 function */
    /* 0x220 */ s32 unk_220; /* 1 function */
    /* 0x224 */ s32 unk_224; /* 1 function */
    /* 0x228 */ u8 unk_228[0x10];
    /* 0x238 */ u16 unk_238; /* 1 function */
    /* 0x23A */ u16 unk_23A; /* 1 function */
    /* 0x23C */ s32 unk_23C; /* 2 functions */
    /* 0x240 */ s32 unk_240; /* 1 function */
    /* 0x244 */ s32 unk_244; /* 1 function */
    /* 0x248 */ u8 unk_248[0xC];
    /* 0x254 */ s32 unk_254; /* 1 function */
    /* 0x258 */ u8 unk_258[0x84];
    /* 0x2DC */ s32 unk_2DC; /* 2 functions */
} S_initEntitySubObject_arg0; /* at least 0x2E0 bytes */
```

```c
typedef struct S_resetPairedChildren_arg0 {
    /* 0x00 */ struct S_resetPairedChildren_arg0_0 *unk_00; /* 11 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_resetPairedChildren_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ struct S_resetPairedChildren_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x27C];
    /* 0x2A0 */ s32 unk_2A0; /* 1 function */
    /* 0x2A4 */ u8 unk_2A4[0x1ED4];
    /* 0x2178 */ s32 unk_2178; /* 1 function */
    /* 0x217C */ u8 unk_217C[0x813];
    /* 0x298F */ u8 unk_298F; /* 2 functions */
    /* 0x2990 */ u8 unk_2990[0x3];
    /* 0x2993 */ u8 unk_2993; /* 1 function */
    /* 0x2994 */ u8 unk_2994; /* 1 function */
    /* 0x2995 */ u8 unk_2995[0x1];
    /* 0x2996 */ u8 unk_2996; /* 1 function */
    /* 0x2997 */ u8 unk_2997[0x309];
    /* 0x2CA0 */ s32 unk_2CA0; /* 2 functions; also u16 at 0x2CA2 */
    /* 0x2CA4 */ s32 unk_2CA4; /* 6 functions */
    /* 0x2CA8 */ u8 unk_2CA8[0xD4];
    /* 0x2D7C */ struct S_setupEntryObject_arg1 *unk_2D7C; /* 1 function */
    /* 0x2D80 */ u8 unk_2D80[0x4C];
    /* 0x2DCC */ s32 unk_2DCC; /* 1 function */
    /* 0x2DD0 */ u8 unk_2DD0[0xF14];
    /* 0x3CE4 */ s32 unk_3CE4; /* 1 function */
    /* 0x3CE8 */ u8 unk_3CE8[0x68];
    /* 0x3D50 */ s32 unk_3D50; /* 1 function */
    /* 0x3D54 */ u8 unk_3D54[0x38];
    /* 0x3D8C */ s32 unk_3D8C; /* 1 function */
    /* 0x3D90 */ u8 unk_3D90[0x80C];
    /* 0x459C */ s32 unk_459C; /* 1 function */
    /* 0x45A0 */ u8 unk_45A0[0xC];
    /* 0x45AC */ s32 unk_45AC; /* 2 functions */
    /* 0x45B0 */ u8 unk_45B0[0x24];
    /* 0x45D4 */ struct S_resetPairedChildren_arg0_45D4 *unk_45D4; /* 1 function */
    /* 0x45D8 */ u8 unk_45D8[0x3C];
    /* 0x4614 */ s32 unk_4614; /* 4 functions */
    /* 0x4618 */ u8 unk_4618[0xC];
    /* 0x4624 */ s32 unk_4624; /* 1 function */
    /* 0x4628 */ s32 unk_4628; /* 1 function */
} S_resetPairedChildren_arg0; /* at least 0x462C bytes */
```

```c
typedef struct S_doubleObjectBoundingRadius_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ struct S_doubleObjectBoundingRadius_arg1 *unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 6 functions */
    /* 0x18 */ struct S_startChaseCameras_ret *unk_18; /* 3 functions */
    /* 0x1C */ struct S_doubleObjectBoundingRadius_arg1_1C *unk_1C; /* 4 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions; 1 read it as s32 */
    /* 0x24 */ struct S_abortEntriesForOwner_arg0 *unk_24; /* 3 functions; 1 read it as f32 */
    /* 0x28 */ struct S_initVoiceEntry_arg1 *unk_28; /* 3 functions; 2 read it as f32 */
    /* 0x2C */ s32 unk_2C; /* 7 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x8];
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x4];
    /* 0x90 */ s32 unk_90; /* 3 functions */
    /* 0x94 */ u8 unk_94[0xC];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x8];
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0x28];
    /* 0xD8 */ struct S_doubleObjectBoundingRadius_arg1_D8 *unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x4];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x18];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x28];
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ s32 unk_154; /* 1 function */
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ u8 unk_15C[0x4];
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ u8 unk_164[0xC];
    /* 0x170 */ s32 unk_170; /* 1 function */
} S_doubleObjectBoundingRadius_arg1; /* at least 0x174 bytes */
```

```c
typedef struct S_D_8003E178 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ s16 unk_98; /* 8 functions */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 8 functions */
    /* 0xA0 */ s16 unk_A0; /* 18 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 18 functions */
} S_D_8003E178; /* at least 0xA8 bytes */
```

```c
typedef struct S_readNameListCompact_arg1 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ struct S_D_8003E178 *unk_28; /* 18 functions */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 7 functions */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 4 functions */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ f32 unk_40; /* 3 functions */
} S_readNameListCompact_arg1; /* at least 0x44 bytes */
```

```c
typedef struct S_updateTrackPoint_arg1 {
    /* 0x00 */ struct S_updateTrackPoint_arg0_154 *unk_00; /* 5 functions; 3 read it as f32 */
    /* 0x04 */ f32 unk_04; /* 9 functions */
    /* 0x08 */ f32 unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ struct S_attachEntryToRoot_arg1 *unk_1C; /* 4 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_updateTrackPoint_arg1_28 *unk_28; /* 4 functions */
    /* 0x2C */ u8 unk_2C[0x17C];
    /* 0x1A8 */ f32 unk_1A8; /* 2 functions */
    /* 0x1AC */ f32 unk_1AC; /* 2 functions */
    /* 0x1B0 */ f32 unk_1B0; /* 2 functions */
    /* 0x1B4 */ u8 unk_1B4[0x24];
    /* 0x1D8 */ f32 unk_1D8; /* 2 functions */
    /* 0x1DC */ u8 unk_1DC[0x4C];
    /* 0x228 */ s32 unk_228; /* 2 functions */
    /* 0x22C */ s32 unk_22C; /* 2 functions */
    /* 0x230 */ u8 unk_230[0x4];
    /* 0x234 */ s32 unk_234; /* 1 function */
    /* 0x238 */ f32 unk_238; /* 1 function */
    /* 0x23C */ u8 unk_23C[0x4];
    /* 0x240 */ struct S_spawnRangedEffect_ret *unk_240; /* 3 functions */
    /* 0x244 */ struct S_updateTrackPoint_arg1_244 *unk_244; /* 7 functions */
    /* 0x248 */ s32 unk_248; /* 2 functions */
    /* 0x24C */ struct S_updateTrackPoint_arg1_24C *unk_24C; /* 2 functions */
    /* 0x250 */ struct S_updateTrackPoint_arg1_250 *unk_250; /* 2 functions */
} S_updateTrackPoint_arg1; /* at least 0x254 bytes */
```

```c
typedef struct S_setCameraLookAt_arg0 {
    /* 0x00 */ struct S_setCameraLookAt_arg0_0 *unk_00; /* 5 functions */
    /* 0x04 */ f32 unk_04; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 4 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 7 functions */
    /* 0x30 */ u8 unk_30[0xDC];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ struct S_setCameraLookAt_arg0_11C *unk_11C; /* 4 functions */
} S_setCameraLookAt_arg0; /* at least 0x120 bytes */
```

```c
typedef struct S_gMemHeapPool {
    /* 0x00 */ struct S_setCommandEntry_arg1 *unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 8 functions */
    /* 0x08 */ struct S_setCommandEntry_arg1 *unk_08; /* 8 functions */
    /* 0x0C */ struct S_setCommandEntry_arg1 *unk_0C; /* 6 functions */
    /* 0x10 */ s32 unk_10; /* 10 functions */
    /* 0x14 */ struct S_setCommandEntry_arg1 *unk_14; /* 5 functions */
    /* 0x18 */ u8 unk_18[0x174];
    /* 0x18C */ s32 unk_18C; /* 3 functions */
    /* 0x190 */ s32 unk_190; /* 4 functions */
    /* 0x194 */ u8 unk_194[0x3C];
    /* 0x1D0 */ s32 unk_1D0; /* 3 functions */
} S_gMemHeapPool; /* at least 0x1D4 bytes */
```

```c
typedef struct S_releaseListsAndFreeBlock_arg0 {
    /* 0x00 */ struct S_loadObjectLists_arg1_0 *unk_00; /* 9 functions */
    /* 0x04 */ struct S_loadObjectLists_arg1_4 *unk_04; /* 8 functions */
    /* 0x08 */ struct S_loadObjectLists_arg1_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_loadObjectLists_arg1_C *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ struct S_destroyPlacedObject_arg0 *unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ struct S_createPanelObject_arg0 *unk_68; /* 2 functions */
    /* 0x6C */ struct S_releaseListsAndFreeBlock_arg0_6C *unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ s32 unk_8C; /* 2 functions */
} S_releaseListsAndFreeBlock_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_flushObjectNodes_arg0 {
    /* 0x00 */ struct S_flushObjectNodes_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_flushObjectNodes_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_flushObjectNodes_arg0_30 *unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ struct S_flushObjectNodes_arg0_38 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ struct S_pushListNodeFront_arg1 *unk_40; /* 4 functions */
    /* 0x44 */ s32 unk_44; /* 9 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x30];
    /* 0x94 */ f32 unk_94; /* 2 functions */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_flushObjectNodes_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_staticObjectRecord {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_D_80040428 *unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_setAudioOwner_arg0 *unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ s32 unk_60; /* 3 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ struct S_staticObjectRecord_68 *unk_68; /* 2 functions */
    /* 0x6C */ struct S_staticObjectRecord_6C *unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ struct S_setAudioOwner_arg0 *unk_74; /* 3 functions */
    /* 0x78 */ struct S_staticObjectRecord_78 *unk_78; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ struct S_staticObjectRecord_80 *unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x13AC];
    /* 0x1430 */ s32 unk_1430; /* 3 functions */
    /* 0x1434 */ s32 unk_1434; /* 3 functions */
    /* 0x1438 */ s32 unk_1438; /* 2 functions */
    /* 0x143C */ s32 unk_143C; /* 1 function */
    /* 0x1440 */ struct S_staticObjectRecord *unk_1440; /* 1 function */
    /* 0x1444 */ u8 unk_1444[0x4];
    /* 0x1448 */ f32 unk_1448; /* 1 function */
    /* 0x144C */ f32 unk_144C; /* 1 function */
    /* 0x1450 */ f32 unk_1450; /* 1 function */
    /* 0x1454 */ s32 unk_1454; /* 1 function */
    /* 0x1458 */ s16 unk_1458; /* 1 function */
    /* 0x145A */ s16 unk_145A; /* 1 function */
    /* 0x145C */ u8 unk_145C[0x4];
    /* 0x1460 */ s32 unk_1460; /* 1 function */
    /* 0x1464 */ u8 unk_1464[0x10];
    /* 0x1474 */ s32 unk_1474; /* 1 function */
    /* 0x1478 */ u8 unk_1478[0x2F0];
    /* 0x1768 */ s32 unk_1768; /* 1 function */
    /* 0x176C */ u8 unk_176C[0x68];
    /* 0x17D4 */ s32 unk_17D4; /* 1 function */
} S_staticObjectRecord; /* at least 0x17D8 bytes */
```

```c
typedef struct S_initSoundEntry_arg0 {
    /* 0x00 */ struct S_initSoundEntry_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4C];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x5C];
    /* 0xB4 */ struct S_initSoundEntry_arg0_B4 *unk_B4; /* 3 functions */
    /* 0xB8 */ struct S_initSoundEntry_arg0_B8 *unk_B8; /* 3 functions */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ struct S_initListHead_arg0 *unk_C8; /* 1 function */
    /* 0xCC */ struct S_initSoundEntry_arg0_CC *unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 2 functions */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ u8 unk_D8[0x38];
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x168];
    /* 0x280 */ s32 unk_280; /* 2 functions */
    /* 0x284 */ s32 unk_284; /* 1 function */
    /* 0x288 */ s32 unk_288; /* 1 function */
    /* 0x28C */ u16 unk_28C; /* 2 functions */
    /* 0x28E */ u8 unk_28E[0x2];
    /* 0x290 */ s32 unk_290; /* 1 function */
    /* 0x294 */ s32 unk_294; /* 1 function */
    /* 0x298 */ s32 unk_298; /* 1 function */
    /* 0x29C */ s32 unk_29C; /* 2 functions */
    /* 0x2A0 */ s32 unk_2A0; /* 2 functions */
    /* 0x2A4 */ f32 unk_2A4; /* 2 functions */
    /* 0x2A8 */ f32 unk_2A8; /* 5 functions */
    /* 0x2AC */ s16 unk_2AC; /* 1 function */
    /* 0x2AE */ u8 unk_2AE[0x2];
    /* 0x2B0 */ s32 unk_2B0; /* 1 function */
    /* 0x2B4 */ s32 unk_2B4; /* 1 function */
    /* 0x2B8 */ s32 unk_2B8; /* 3 functions */
    /* 0x2BC */ s32 unk_2BC; /* 3 functions */
    /* 0x2C0 */ s32 unk_2C0; /* 2 functions */
    /* 0x2C4 */ s32 unk_2C4; /* 2 functions */
    /* 0x2C8 */ s32 unk_2C8; /* 3 functions */
    /* 0x2CC */ u8 unk_2CC[0x414];
    /* 0x6E0 */ s32 unk_6E0; /* 2 functions */
    /* 0x6E4 */ u8 unk_6E4[0x14];
    /* 0x6F8 */ s32 unk_6F8; /* 1 function */
    /* 0x6FC */ s32 unk_6FC; /* 1 function */
    /* 0x700 */ s32 unk_700; /* 1 function */
    /* 0x704 */ s32 unk_704; /* 3 functions */
    /* 0x708 */ u8 unk_708[0x38];
    /* 0x740 */ struct S_spawnWidgetAt_arg1 *unk_740; /* 5 functions */
    /* 0x744 */ struct S_spawnWidgetAt_arg1 *unk_744; /* 6 functions */
    /* 0x748 */ struct S_spawnWidgetAt_arg1 *unk_748; /* 5 functions */
} S_initSoundEntry_arg0; /* at least 0x74C bytes */
```

```c
typedef struct S_initActorWithTable_arg0 {
    /* 0x00 */ struct S_initActorWithTable_arg0_0 *unk_00; /* 9 functions */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xC];
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x8];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s8 unk_80; /* 1 function */
    /* 0x81 */ u8 unk_81[0x23];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0xA4];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ s32 unk_174; /* 1 function */
    /* 0x178 */ s32 unk_178; /* 1 function */
    /* 0x17C */ u8 unk_17C[0x28];
    /* 0x1A4 */ s32 unk_1A4; /* 1 function */
} S_initActorWithTable_arg0; /* at least 0x1A8 bytes */
```

```c
typedef struct S_runCodeEntryScreen_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_runCodeEntryScreen_arg0_4 *unk_04; /* 5 functions */
    /* 0x08 */ struct S_runCodeEntryScreen_arg0_8 *unk_08; /* 5 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31[0x6B];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0xC];
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0xC];
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0xC];
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ u8 unk_D0[0x34];
    /* 0x104 */ s32 unk_104; /* 1 function */
} S_runCodeEntryScreen_arg0; /* at least 0x108 bytes */
```

```c
typedef struct S_initLayoutElement_arg1 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ u8 unk_42[0x2];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x8];
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x8];
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ u8 unk_62[0x2];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x8];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ u8 unk_72[0x2];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0xB4];
    /* 0x12C */ struct S_initLayoutElement_arg1_12C *unk_12C; /* 9 functions */
} S_initLayoutElement_arg1; /* at least 0x130 bytes */
```

```c
typedef struct S_gObjectReaderVtable {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ s16 unk_98; /* 14 functions */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 14 functions */
    /* 0xA0 */ s16 unk_A0; /* 14 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 14 functions */
} S_gObjectReaderVtable; /* at least 0xA8 bytes */
```

```c
typedef struct S_initFlaggedChildObject_arg0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_D_8003DD20 *unk_08; /* 14 functions */
    /* 0x0C */ struct S_initFlaggedChildObject_arg0_C *unk_0C; /* 6 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_initFlaggedChildObject_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_tryPlacePieceRandomized_arg1 {
    /* 0x00 */ u8 unk_00[0x9];
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ s32 unk_0C; /* 7 functions */
    /* 0x10 */ u16 unk_10; /* 5 functions */
    /* 0x12 */ u16 unk_12; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_tryPlacePieceRandomized_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_setupTrackCamera_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_setupTrackCamera_arg0_1C *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ struct S_submitEntryState_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ struct S_setupTrackCamera_arg0_18 *unk_18; /* 4 functions */
    /* 0x1C */ struct S_setupTrackCamera_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ struct S_submitEntryState_arg0 *unk_24; /* 5 functions */
    /* 0x28 */ struct S_getPartLayoutRect_arg0 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xE4];
    /* 0x110 */ struct S_setupTrackCamera_arg0_110 *unk_110; /* 1 function */
    /* 0x114 */ struct S_setupTrackCamera_arg0_114 *unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x38];
    /* 0x150 */ struct S_getPartLayoutRect_arg0 *unk_150; /* 2 functions */
    /* 0x154 */ s8 unk_154; /* 1 function */
    /* 0x155 */ s8 unk_155; /* 1 function */
    /* 0x156 */ s8 unk_156; /* 1 function */
    /* 0x157 */ s8 unk_157; /* 1 function */
    /* 0x158 */ u8 unk_158[0x44];
    /* 0x19C */ struct S_setupTrackCamera_arg0_19C *unk_19C; /* 1 function */
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
    /* 0x1A4 */ u8 unk_1A4[0x90];
    /* 0x234 */ struct S_setupTrackCamera_arg0_234 *unk_234; /* 1 function */
    /* 0x238 */ struct S_findRecordIndexByName_arg0 *unk_238; /* 1 function */
    /* 0x23C */ u8 unk_23C[0xC];
    /* 0x248 */ s32 unk_248; /* 3 functions */
    /* 0x24C */ u8 unk_24C[0x4];
    /* 0x250 */ f32 unk_250; /* 2 functions */
    /* 0x254 */ f32 unk_254; /* 2 functions */
    /* 0x258 */ f32 unk_258; /* 2 functions */
    /* 0x25C */ u8 unk_25C[0x2C];
    /* 0x288 */ f32 unk_288; /* 2 functions */
    /* 0x28C */ s32 unk_28C; /* 1 function */
    /* 0x290 */ u8 unk_290; /* 2 functions */
    /* 0x291 */ u8 unk_291[0x7];
    /* 0x298 */ s8 unk_298; /* 4 functions */
    /* 0x299 */ u8 unk_299[0x3];
    /* 0x29C */ f32 unk_29C; /* 1 function */
    /* 0x2A0 */ s32 unk_2A0; /* 1 function */
    /* 0x2A4 */ s32 unk_2A4; /* 1 function */
    /* 0x2A8 */ f32 unk_2A8; /* 2 functions */
    /* 0x2AC */ u8 unk_2AC[0x1C];
    /* 0x2C8 */ f32 unk_2C8; /* 3 functions */
} S_setupTrackCamera_arg0; /* at least 0x2CC bytes */
```

```c
typedef struct S_createNamedEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_createNamedEntry_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_loadNamedParts_arg1 *unk_18; /* 5 functions */
    /* 0x1C */ struct S_createNamedEntry_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ struct S_createNamedEntry_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ u8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30; /* 1 function */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32; /* 1 function */
    /* 0x33 */ u8 unk_33; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_findIndexedPartEntry_arg0 *unk_38; /* 4 functions */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 4 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 3 functions */
    /* 0x4C */ struct S_findRecordIndexByName_arg0 *unk_4C; /* 5 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ struct S_findRecordIndexByName_arg0 *unk_60; /* 3 functions */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ struct S_findRecordIndexByName_arg0 *unk_74; /* 5 functions */
} S_createNamedEntry_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_buildMeshDisplayList_arg1 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x128];
    /* 0x14C */ struct S_buildMeshDisplayList_arg1_14C *unk_14C; /* 2 functions */
    /* 0x150 */ u8 unk_150[0x9C];
    /* 0x1EC */ f32 unk_1EC; /* 3 functions */
    /* 0x1F0 */ f32 unk_1F0; /* 3 functions */
    /* 0x1F4 */ f32 unk_1F4; /* 3 functions */
    /* 0x1F8 */ u8 unk_1F8[0x4];
    /* 0x1FC */ s32 unk_1FC; /* 3 functions */
    /* 0x200 */ u8 unk_200[0x108];
    /* 0x308 */ s32 unk_308; /* 5 functions */
    /* 0x30C */ u8 unk_30C[0x1294];
    /* 0x15A0 */ s32 unk_15A0; /* 1 function */
    /* 0x15A4 */ u8 unk_15A4[0x4];
    /* 0x15A8 */ struct S_drawObjectPart_arg2 *unk_15A8; /* 1 function */
    /* 0x15AC */ u8 unk_15AC[0x4];
    /* 0x15B0 */ struct S_copyObjectRotation_arg0 *unk_15B0; /* 1 function */
    /* 0x15B4 */ s32 unk_15B4; /* 1 function */
    /* 0x15B8 */ u8 unk_15B8[0x14];
    /* 0x15CC */ struct S_copyObjectRotation_arg0 *unk_15CC; /* 1 function */
    /* 0x15D0 */ s32 unk_15D0; /* 1 function */
    /* 0x15D4 */ u8 unk_15D4[0x4];
    /* 0x15D8 */ struct S_buildMeshDisplayList_arg1_15D8 *unk_15D8; /* 1 function */
    /* 0x15DC */ u8 unk_15DC[0x408];
    /* 0x19E4 */ struct S_packHierarchyMatrices_arg0 *unk_19E4; /* 3 functions */
    /* 0x19E8 */ struct S_emitNodeCommandList_arg0_40 *unk_19E8; /* 1 function */
    /* 0x19EC */ s32 unk_19EC; /* 2 functions */
    /* 0x19F0 */ s32 unk_19F0; /* 1 function */
    /* 0x19F4 */ f32 unk_19F4; /* 1 function */
    /* 0x19F8 */ s32 unk_19F8; /* 5 functions */
    /* 0x19FC */ s32 unk_19FC; /* 2 functions */
} S_buildMeshDisplayList_arg1; /* at least 0x1A00 bytes */
```

```c
typedef struct S_updateAndDrawSceneObjects_arg0 {
    /* 0x00 */ struct S_updateAndDrawSceneObjects_arg0_0 *unk_00; /* 9 functions */
    /* 0x04 */ struct S_updateAndDrawSceneObjects_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_updateAndDrawSceneObjects_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ struct S_updateAndDrawSceneObjects_arg0_14 *unk_14; /* 12 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x4B4];
    /* 0x4D0 */ struct S_updateAndDrawSceneObjects_arg0_4D0 *unk_4D0; /* 1 function */
    /* 0x4D4 */ s32 unk_4D4; /* 1 function */
    /* 0x4D8 */ u8 unk_4D8[0x1D0];
    /* 0x6A8 */ struct S_updateAndDrawSceneObjects_arg0_6A8 *unk_6A8; /* 1 function */
    /* 0x6AC */ struct S_updateAndDrawSceneObjects_arg0_6AC *unk_6AC; /* 1 function */
    /* 0x6B0 */ s32 unk_6B0; /* 1 function */
    /* 0x6B4 */ s32 unk_6B4; /* 1 function */
    /* 0x6B8 */ s32 unk_6B8; /* 1 function */
    /* 0x6BC */ s32 unk_6BC; /* 1 function */
    /* 0x6C0 */ s32 unk_6C0; /* 1 function */
    /* 0x6C4 */ u8 unk_6C4[0x198C];
    /* 0x2050 */ s32 unk_2050; /* 1 function */
    /* 0x2054 */ u8 unk_2054[0x82C];
    /* 0x2880 */ s32 unk_2880; /* 1 function */
    /* 0x2884 */ u8 unk_2884[0x21C];
    /* 0x2AA0 */ struct S_updateAllChildContacts_arg1 *unk_2AA0; /* 2 functions */
    /* 0x2AA4 */ struct S_updateAllChildContacts_arg1 *unk_2AA4; /* 1 function */
    /* 0x2AA8 */ struct S_updateAndDrawSceneObjects_arg0_2AA8 *unk_2AA8; /* 1 function */
    /* 0x2AAC */ u8 unk_2AAC[0x854];
    /* 0x3300 */ s32 unk_3300; /* 1 function */
    /* 0x3304 */ s32 unk_3304; /* 1 function */
    /* 0x3308 */ u8 unk_3308[0x4];
    /* 0x330C */ s32 unk_330C; /* 2 functions */
    /* 0x3310 */ u8 unk_3310[0x1C];
    /* 0x332C */ s32 unk_332C; /* 1 function */
    /* 0x3330 */ u8 unk_3330[0x24];
    /* 0x3354 */ s32 unk_3354; /* 1 function */
} S_updateAndDrawSceneObjects_arg0; /* at least 0x3358 bytes */
```

```c
typedef struct S_reclaimUnusedNodes_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_getParentHitBox_arg1 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ struct S_reclaimUnusedNodes_arg0_1C *unk_1C; /* 4 functions */
    /* 0x20 */ struct S_reclaimUnusedNodes_arg0_1C *unk_20; /* 4 functions */
    /* 0x24 */ struct S_reclaimUnusedNodes_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ struct S_getParentHitBox_arg1 *unk_28; /* 3 functions */
    /* 0x2C */ struct S_getParentHitBox_arg1 *unk_2C; /* 4 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ struct S_obbContactPoint_arg0 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ struct S_getParentHitBox_arg1 *unk_48; /* 3 functions */
    /* 0x4C */ u8 unk_4C[0x6DC];
    /* 0x728 */ struct S_reclaimUnusedNodes_arg0_728 *unk_728; /* 1 function */
    /* 0x72C */ u8 unk_72C[0x254];
    /* 0x980 */ struct S_reclaimUnusedNodes_arg0_980 *unk_980; /* 1 function */
} S_reclaimUnusedNodes_arg0; /* at least 0x984 bytes */
```

```c
typedef struct S_getParentHitBox_arg1 {
    /* 0x00 */ struct S_getParentHitBox_arg1_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_reclaimUnusedNodes_arg0_1C *unk_14; /* 7 functions */
    /* 0x18 */ struct S_getParentHitBox_arg1 *unk_18; /* 7 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 8 functions */
    /* 0x28 */ struct S_getParentHitBox_arg1 *unk_28; /* 11 functions */
} S_getParentHitBox_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S___osRunningThread {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 12 functions */
    /* 0x04 */ u8 unk_04[0x114];
    /* 0x118 */ s32 unk_118; /* 1 function */
} S___osRunningThread; /* at least 0x11C bytes */
```

```c
typedef struct S___osRunningThread_0 {
    /* 0x00 */ struct S___osRunningThread_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S___osRunningThread_0; /* at least 0x1B0 bytes */
```

```c
typedef struct S_attachEntryToRoot_arg1 {
    /* 0x00 */ struct S_setupActorView_arg1 *unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x20];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_attachEntryToRoot_arg1_30 *unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ struct S_attachEntryToRoot_arg1_5C *unk_5C; /* 2 functions */
    /* 0x60 */ u8 unk_60[0x8];
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ u8 unk_70[0x4];
    /* 0x74 */ struct S_updateRacerGroundSnap_arg2 *unk_74; /* 4 functions */
    /* 0x78 */ struct S_initSceneEntry_arg0 *unk_78; /* 1 function */
    /* 0x7C */ struct S_initModelPart_arg0 *unk_7C; /* 1 function */
    /* 0x80 */ struct S_setupTopThreeView_arg0 *unk_80; /* 1 function */
    /* 0x84 */ struct S_initSceneEntryAlt_arg0 *unk_84; /* 1 function */
    /* 0x88 */ struct S_destroyEffectEntry_arg0 *unk_88; /* 1 function */
    /* 0x8C */ struct S_destroyViewEffect_arg0 *unk_8C; /* 1 function */
    /* 0x90 */ struct S_updateTrackPoint_arg1 *unk_90; /* 1 function */
    /* 0x94 */ struct S_destroyRequestSlot_arg0 *unk_94; /* 1 function */
    /* 0x98 */ struct S_destroySceneHeader_arg0 *unk_98; /* 1 function */
    /* 0x9C */ struct S_initAltRequestObject_arg0 *unk_9C; /* 1 function */
    /* 0xA0 */ struct S_initPendingValueObject_arg0 *unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x17DC];
    /* 0x1880 */ s32 unk_1880; /* 1 function */
    /* 0x1884 */ u8 unk_1884; /* 1 function */
    /* 0x1885 */ u8 unk_1885; /* 1 function */
    /* 0x1886 */ u8 unk_1886; /* 1 function */
    /* 0x1887 */ u8 unk_1887; /* 1 function */
    /* 0x1888 */ u8 unk_1888; /* 1 function */
    /* 0x1889 */ u8 unk_1889; /* 1 function */
    /* 0x188A */ u8 unk_188A; /* 1 function */
    /* 0x188B */ u8 unk_188B; /* 1 function */
    /* 0x188C */ u8 unk_188C; /* 1 function */
    /* 0x188D */ u8 unk_188D; /* 1 function */
    /* 0x188E */ u8 unk_188E; /* 1 function */
    /* 0x188F */ u8 unk_188F[0x1];
    /* 0x1890 */ struct S_initSceneEntry_arg0 *unk_1890; /* 1 function */
    /* 0x1894 */ struct S_initModelPart_arg0 *unk_1894; /* 1 function */
    /* 0x1898 */ struct S_setupTopThreeView_arg0 *unk_1898; /* 1 function */
    /* 0x189C */ struct S_initSceneEntryAlt_arg0 *unk_189C; /* 1 function */
    /* 0x18A0 */ struct S_destroyEffectEntry_arg0 *unk_18A0; /* 1 function */
    /* 0x18A4 */ struct S_destroyViewEffect_arg0 *unk_18A4; /* 1 function */
    /* 0x18A8 */ struct S_updateTrackPoint_arg1 *unk_18A8; /* 1 function */
    /* 0x18AC */ struct S_destroyRequestSlot_arg0 *unk_18AC; /* 1 function */
    /* 0x18B0 */ struct S_destroySceneHeader_arg0 *unk_18B0; /* 1 function */
    /* 0x18B4 */ struct S_initAltRequestObject_arg0 *unk_18B4; /* 1 function */
    /* 0x18B8 */ struct S_initPendingValueObject_arg0 *unk_18B8; /* 1 function */
    /* 0x18BC */ u8 unk_18BC[0x80];
    /* 0x193C */ s32 unk_193C; /* 1 function */
    /* 0x1940 */ s32 unk_1940; /* 1 function */
    /* 0x1944 */ struct S_destroyTween_arg0 *unk_1944; /* 1 function */
    /* 0x1948 */ struct S_destroyTween_arg0 *unk_1948; /* 1 function */
    /* 0x194C */ u8 unk_194C; /* 1 function */
    /* 0x194D */ u8 unk_194D; /* 1 function */
    /* 0x194E */ u8 unk_194E[0x2];
    /* 0x1950 */ struct S_destroyTween_arg0 *unk_1950; /* 1 function */
    /* 0x1954 */ struct S_destroyTween_arg0 *unk_1954; /* 1 function */
    /* 0x1958 */ struct S_attachEntryToRoot_arg1_1958 *unk_1958; /* 1 function */
    /* 0x195C */ struct S_attachEntryToRoot_arg1_195C *unk_195C; /* 1 function */
    /* 0x1960 */ struct S_attachEntryToRoot_arg1_1960 *unk_1960; /* 1 function */
    /* 0x1964 */ struct S_initSceneRuntime_ret *unk_1964; /* 1 function */
} S_attachEntryToRoot_arg1; /* at least 0x1968 bytes */
```

```c
typedef struct S_updateCarTireSmoke_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x38];
    /* 0x3C */ struct S_setRotationFromForwardUp_arg0 *unk_3C; /* 2 functions */
    /* 0x40 */ struct S_updateCarTireSmoke_arg0_40 *unk_40; /* 1 function */
    /* 0x44 */ struct S_updateCarTireSmoke_arg0_44 *unk_44; /* 7 functions */
    /* 0x48 */ struct S_destroyIndexedObject_arg0 *unk_48; /* 2 functions */
    /* 0x4C */ u8 unk_4C[0x16C];
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ u8 unk_1C0[0x30];
    /* 0x1F0 */ struct S_updateCarTireSmoke_arg0_1F0 *unk_1F0; /* 6 functions */
    /* 0x1F4 */ struct S_updateCarTireSmoke_arg0_1F4 *unk_1F4; /* 8 functions */
    /* 0x1F8 */ struct S_claimFreeEntry_arg0 *unk_1F8; /* 1 function */
    /* 0x1FC */ struct S_initSlotFromSource_arg0 *unk_1FC; /* 1 function */
    /* 0x200 */ s32 unk_200; /* 1 function */
    /* 0x204 */ struct S_initSlotFromSource_arg0 *unk_204; /* 1 function */
    /* 0x208 */ s32 unk_208; /* 1 function */
    /* 0x20C */ u8 unk_20C; /* 3 functions */
    /* 0x20D */ u8 unk_20D; /* 1 function */
    /* 0x20E */ u8 unk_20E; /* 1 function */
    /* 0x20F */ u8 unk_20F; /* 1 function */
    /* 0x210 */ s32 unk_210; /* 1 function */
    /* 0x214 */ u8 unk_214[0xC];
    /* 0x220 */ s32 unk_220; /* 1 function */
    /* 0x224 */ u8 unk_224[0x24];
    /* 0x248 */ struct S_updateCarTireSmoke_arg0_248 *unk_248; /* 1 function */
    /* 0x24C */ u8 unk_24C[0x4];
    /* 0x250 */ s32 unk_250; /* 1 function */
    /* 0x254 */ s32 unk_254; /* 1 function */
    /* 0x258 */ u8 unk_258[0x30];
    /* 0x288 */ struct S_updateCarTireSmoke_arg0_288 *unk_288; /* 2 functions */
    /* 0x28C */ struct S_updateCarTireSmoke_arg0_28C *unk_28C; /* 2 functions */
    /* 0x290 */ struct S_updateCarTireSmoke_arg0_290 *unk_290; /* 2 functions */
    /* 0x294 */ s32 unk_294; /* 4 functions */
    /* 0x298 */ u8 unk_298[0x10];
    /* 0x2A8 */ f32 unk_2A8; /* 1 function */
    /* 0x2AC */ u8 unk_2AC[0x48];
    /* 0x2F4 */ f32 unk_2F4; /* 1 function */
    /* 0x2F8 */ u8 unk_2F8[0x98];
    /* 0x390 */ s32 unk_390; /* 1 function */
    /* 0x394 */ f32 unk_394; /* 2 functions */
    /* 0x398 */ struct S_updateCarTireSmoke_arg0_398 *unk_398; /* 1 function */
    /* 0x39C */ s32 unk_39C; /* 1 function */
    /* 0x3A0 */ s32 unk_3A0; /* 1 function */
    /* 0x3A4 */ f32 unk_3A4; /* 1 function */
    /* 0x3A8 */ u8 unk_3A8[0x8];
    /* 0x3B0 */ f32 unk_3B0; /* 1 function */
    /* 0x3B4 */ u8 unk_3B4[0x20];
    /* 0x3D4 */ s32 unk_3D4; /* 1 function */
    /* 0x3D8 */ s32 unk_3D8; /* 2 functions */
    /* 0x3DC */ s32 unk_3DC; /* 2 functions */
    /* 0x3E0 */ s32 unk_3E0; /* 1 function */
} S_updateCarTireSmoke_arg0; /* at least 0x3E4 bytes */
```

```c
typedef struct S_initBoundElement_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x28];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 4 functions */
    /* 0x64 */ s8 unk_64; /* 3 functions */
} S_initBoundElement_arg0; /* at least 0x65 bytes */
```

```c
typedef struct S_initEntryFromSource_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ struct S_initEntryFromSource_arg1_24 *unk_24; /* 9 functions */
    /* 0x28 */ f32 unk_28; /* 7 functions */
    /* 0x2C */ f32 unk_2C; /* 7 functions */
    /* 0x30 */ f32 unk_30; /* 7 functions */
    /* 0x34 */ f32 unk_34; /* 7 functions */
    /* 0x38 */ f32 unk_38; /* 7 functions */
    /* 0x3C */ f32 unk_3C; /* 7 functions */
    /* 0x40 */ f32 unk_40; /* 4 functions */
    /* 0x44 */ f32 unk_44; /* 4 functions */
    /* 0x48 */ f32 unk_48; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
} S_initEntryFromSource_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_emitNodeCommandList_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_emitNodeCommandList_arg0_8 *unk_08; /* 7 functions */
    /* 0x0C */ struct S_emitNodeCommandList_arg0_C *unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ struct S_emitNodeCommandList_arg0_14 *unk_14; /* 7 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 6 functions */
    /* 0x20 */ struct S_emitNodeCommandList_arg0_20 *unk_20; /* 7 functions */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ u8 unk_38[0x8];
    /* 0x40 */ struct S_emitNodeCommandList_arg0_40 *unk_40; /* 7 functions */
    /* 0x44 */ s32 unk_44; /* 5 functions */
    /* 0x48 */ s32 unk_48; /* 3 functions */
} S_emitNodeCommandList_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_unlinkLargeNodeFromList_arg1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ struct S_computePerspectiveFrustum_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ struct S_unlinkLargeNodeFromList_arg1_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_unlinkLargeNodeFromList_arg1_38 *unk_38; /* 2 functions */
    /* 0x3C */ struct S_unlinkLargeNodeFromList_arg1_3C *unk_3C; /* 2 functions */
    /* 0x40 */ struct S_unlinkLargeNodeFromList_arg1_40 *unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0xD0];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ u8 unk_124[0x8];
    /* 0x12C */ s32 unk_12C; /* 5 functions */
    /* 0x130 */ struct S_unlinkLargeNodeFromList_arg0 *unk_130; /* 2 functions */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 2 functions */
    /* 0x13C */ s32 unk_13C; /* 1 function */
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ s32 unk_154; /* 1 function */
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ u8 unk_15C[0x20];
    /* 0x17C */ s32 unk_17C; /* 1 function */
    /* 0x180 */ u8 unk_180[0x18];
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ u8 unk_19C[0x20];
    /* 0x1BC */ f32 unk_1BC; /* 1 function */
    /* 0x1C0 */ s32 unk_1C0; /* 1 function */
    /* 0x1C4 */ s32 unk_1C4; /* 1 function */
    /* 0x1C8 */ s32 unk_1C8; /* 1 function */
    /* 0x1CC */ s32 unk_1CC; /* 1 function */
    /* 0x1D0 */ f32 unk_1D0; /* 1 function */
    /* 0x1D4 */ s32 unk_1D4; /* 1 function */
    /* 0x1D8 */ s32 unk_1D8; /* 1 function */
    /* 0x1DC */ s32 unk_1DC; /* 1 function */
    /* 0x1E0 */ s32 unk_1E0; /* 1 function */
    /* 0x1E4 */ f32 unk_1E4; /* 1 function */
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
    /* 0x1EC */ s32 unk_1EC; /* 1 function */
    /* 0x1F0 */ s32 unk_1F0; /* 1 function */
    /* 0x1F4 */ s32 unk_1F4; /* 1 function */
    /* 0x1F8 */ f32 unk_1F8; /* 1 function */
    /* 0x1FC */ s32 unk_1FC; /* 1 function */
    /* 0x200 */ u8 unk_200[0x108];
    /* 0x308 */ s32 unk_308; /* 1 function */
    /* 0x30C */ s32 unk_30C; /* 1 function */
    /* 0x310 */ u8 unk_310[0x88];
    /* 0x398 */ s32 unk_398; /* 1 function */
    /* 0x39C */ u8 unk_39C[0x1204];
    /* 0x15A0 */ s32 unk_15A0; /* 1 function */
    /* 0x15A4 */ s32 unk_15A4; /* 1 function */
    /* 0x15A8 */ s32 unk_15A8; /* 1 function */
    /* 0x15AC */ struct S_unlinkLargeNodeFromList_arg1 *unk_15AC; /* 1 function */
    /* 0x15B0 */ u8 unk_15B0[0x8];
    /* 0x15B8 */ s32 unk_15B8; /* 1 function */
    /* 0x15BC */ u8 unk_15BC[0xC];
    /* 0x15C8 */ struct S_unlinkLargeNodeFromList_arg1 *unk_15C8; /* 1 function */
    /* 0x15CC */ u8 unk_15CC[0x8];
    /* 0x15D4 */ s32 unk_15D4; /* 1 function */
    /* 0x15D8 */ u8 unk_15D8[0x40C];
    /* 0x19E4 */ s32 unk_19E4; /* 1 function */
    /* 0x19E8 */ s32 unk_19E8; /* 1 function */
    /* 0x19EC */ s32 unk_19EC; /* 1 function */
    /* 0x19F0 */ s32 unk_19F0; /* 1 function */
    /* 0x19F4 */ f32 unk_19F4; /* 1 function */
    /* 0x19F8 */ s32 unk_19F8; /* 1 function */
    /* 0x19FC */ s32 unk_19FC; /* 1 function */
    /* 0x1A00 */ u8 unk_1A00[0x38];
    /* 0x1A38 */ s32 unk_1A38; /* 1 function */
} S_unlinkLargeNodeFromList_arg1; /* at least 0x1A3C bytes */
```

```c
typedef struct S_initRangeAndPoolState_arg0 {
    /* 0x00 */ struct S_initRecordEntryPool_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_initRangeAndPoolState_arg0_4 *unk_04; /* 6 functions */
    /* 0x08 */ struct S_initRangeAndPoolState_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_initRangeAndPoolState_arg0_C *unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x48];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x28];
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x8];
    /* 0xA0 */ s32 unk_A0; /* 4 functions */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 3 functions */
    /* 0xAC */ struct S_initPoolEntry_arg0 *unk_AC; /* 4 functions */
    /* 0xB0 */ struct S_initPoolEntry_arg0 *unk_B0; /* 2 functions */
    /* 0xB4 */ struct S_emitTrailSegment_arg1 *unk_B4; /* 4 functions */
    /* 0xB8 */ s32 unk_B8; /* 6 functions */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 2 functions */
    /* 0xCC */ struct S_sampleTableValue_arg2 *unk_CC; /* 2 functions */
    /* 0xD0 */ struct S_sampleTableValue_arg0 *unk_D0; /* 3 functions */
    /* 0xD4 */ s32 unk_D4; /* 3 functions */
    /* 0xD8 */ f32 unk_D8; /* 4 functions */
    /* 0xDC */ f32 unk_DC; /* 4 functions */
    /* 0xE0 */ f32 unk_E0; /* 3 functions */
    /* 0xE4 */ f32 unk_E4; /* 3 functions */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 2 functions */
    /* 0xF0 */ f32 unk_F0; /* 2 functions */
    /* 0xF4 */ f32 unk_F4; /* 2 functions */
    /* 0xF8 */ f32 unk_F8; /* 2 functions */
    /* 0xFC */ f32 unk_FC; /* 2 functions */
    /* 0x100 */ f32 unk_100; /* 2 functions */
    /* 0x104 */ f32 unk_104; /* 2 functions */
    /* 0x108 */ f32 unk_108; /* 2 functions */
    /* 0x10C */ f32 unk_10C; /* 2 functions */
    /* 0x110 */ f32 unk_110; /* 2 functions */
    /* 0x114 */ f32 unk_114; /* 2 functions */
    /* 0x118 */ f32 unk_118; /* 2 functions */
    /* 0x11C */ u8 unk_11C[0x4];
    /* 0x120 */ s32 unk_120; /* 3 functions */
    /* 0x124 */ s32 unk_124; /* 3 functions */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 4 functions */
    /* 0x130 */ s32 unk_130; /* 4 functions */
    /* 0x134 */ s32 unk_134; /* 4 functions */
    /* 0x138 */ s32 unk_138; /* 4 functions; also u8 at 0x13B */
    /* 0x13C */ s32 unk_13C; /* 5 functions */
    /* 0x140 */ s32 unk_140; /* 2 functions */
    /* 0x144 */ s32 unk_144; /* 2 functions */
} S_initRangeAndPoolState_arg0; /* at least 0x148 bytes */
```

```c
typedef struct S_initVtblObject_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x14];
    /* 0x20 */ struct S_loadNameTableScript_arg1_0 *unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ struct S_initVtblObject_arg0_28 *unk_28; /* 4 functions */
    /* 0x2C */ struct S_initVtblObject_arg0_2C *unk_2C; /* 4 functions */
    /* 0x30 */ struct S_initVtblObject_arg0_30 *unk_30; /* 4 functions */
    /* 0x34 */ struct S_initVtblObject_arg0_34 *unk_34; /* 4 functions */
    /* 0x38 */ s32 unk_38; /* 4 functions */
    /* 0x3C */ s32 unk_3C; /* 5 functions */
    /* 0x40 */ u8 unk_40[0x34];
    /* 0x74 */ s32 unk_74; /* 3 functions */
    /* 0x78 */ s32 unk_78; /* 4 functions */
    /* 0x7C */ s32 unk_7C; /* 3 functions */
    /* 0x80 */ u8 unk_80[0xBC];
    /* 0x13C */ struct S_initVtblObject_arg0 *unk_13C; /* 1 function */
    /* 0x140 */ struct S_dispatchEntryEvent_arg2 *unk_140; /* 3 functions */
    /* 0x144 */ s32 unk_144; /* 2 functions */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ struct S_initRecordEntryPool_arg1 *unk_14C; /* 2 functions */
    /* 0x150 */ struct S_initRecordEntryPool_arg1 *unk_150; /* 1 function */
    /* 0x154 */ struct S_initRecordObjectEntry_ret *unk_154; /* 2 functions */
    /* 0x158 */ s32 unk_158; /* 1 function */
    /* 0x15C */ u8 unk_15C[0x10];
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ u8 unk_170[0x4];
    /* 0x174 */ struct S_initVtblObject_arg0_174 *unk_174; /* 2 functions */
    /* 0x178 */ struct S_initVtblObject_arg0_178 *unk_178; /* 2 functions */
    /* 0x17C */ struct S_initVtblObject_arg0_17C *unk_17C; /* 2 functions */
    /* 0x180 */ u8 unk_180[0x4];
    /* 0x184 */ s32 unk_184; /* 2 functions */
    /* 0x188 */ u8 unk_188[0x4];
    /* 0x18C */ s32 unk_18C; /* 1 function */
    /* 0x190 */ s32 unk_190; /* 1 function */
    /* 0x194 */ u8 unk_194[0xD8];
    /* 0x26C */ s32 unk_26C; /* 1 function */
    /* 0x270 */ u8 unk_270[0x24];
    /* 0x294 */ struct S_initVtblObject_arg0_294 *unk_294; /* 3 functions */
    /* 0x298 */ struct S_initVtblObject_arg0_298 *unk_298; /* 3 functions */
    /* 0x29C */ u8 unk_29C; /* 2 functions */
} S_initVtblObject_arg0; /* at least 0x29D bytes */
```

```c
typedef struct S_spawnRacerTemplates_arg0 {
    /* 0x00 */ u8 unk_00[0xB4];
    /* 0xB4 */ struct S_spawnRacerTemplates_arg0_B4 *unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x29C];
    /* 0x354 */ struct S_spawnRacerTemplates_arg0_354 *unk_354; /* 7 functions */
    /* 0x358 */ s32 unk_358; /* 1 function */
    /* 0x35C */ u8 unk_35C[0x6];
    /* 0x362 */ u16 unk_362; /* 4 functions */
    /* 0x364 */ u8 unk_364[0x34];
    /* 0x398 */ s32 unk_398; /* 1 function */
    /* 0x39C */ s32 unk_39C; /* 1 function */
    /* 0x3A0 */ s32 unk_3A0; /* 1 function */
    /* 0x3A4 */ s32 unk_3A4; /* 1 function */
    /* 0x3A8 */ u8 unk_3A8[0x18];
    /* 0x3C0 */ s32 unk_3C0; /* 2 functions */
    /* 0x3C4 */ u8 unk_3C4[0x14];
    /* 0x3D8 */ s32 unk_3D8; /* 1 function */
    /* 0x3DC */ struct S_spawnRacerTemplates_arg0_3DC *unk_3DC; /* 1 function */
    /* 0x3E0 */ u8 unk_3E0[0x238];
    /* 0x618 */ struct S_flushObjectNodes_arg0 *unk_618; /* 5 functions */
    /* 0x61C */ u8 unk_61C[0x30];
    /* 0x64C */ struct S_spawnRacerTemplates_arg0_64C *unk_64C; /* 2 functions */
    /* 0x650 */ u8 unk_650[0x6C];
    /* 0x6BC */ s32 unk_6BC; /* 1 function */
    /* 0x6C0 */ u8 unk_6C0[0x94];
    /* 0x754 */ s32 unk_754; /* 1 function */
    /* 0x758 */ u8 unk_758[0x468];
    /* 0xBC0 */ s32 unk_BC0; /* 2 functions */
    /* 0xBC4 */ u8 unk_BC4[0xCB4];
    /* 0x1878 */ s32 unk_1878; /* 3 functions */
    /* 0x187C */ u8 unk_187C[0x84];
    /* 0x1900 */ s32 unk_1900; /* 1 function */
    /* 0x1904 */ struct S_spawnRacerTemplates_arg0_1904 *unk_1904; /* 4 functions */
    /* 0x1908 */ u8 unk_1908[0x724];
    /* 0x202C */ struct S_setChildSlotValue_arg1 *unk_202C; /* 1 function */
    /* 0x2030 */ u8 unk_2030[0x1E4];
    /* 0x2214 */ struct S_clearTableEntryRecord_arg0 *unk_2214; /* 1 function */
    /* 0x2218 */ s32 unk_2218; /* 3 functions */
    /* 0x221C */ s32 unk_221C; /* 3 functions; also u16 at 0x221E */
    /* 0x2220 */ struct S_setChildSlotValue_arg1 *unk_2220; /* 3 functions */
    /* 0x2224 */ s32 unk_2224; /* 2 functions */
    /* 0x2228 */ u8 unk_2228[0x874];
    /* 0x2A9C */ struct S_spawnRacerTemplates_arg0_2A9C *unk_2A9C; /* 1 function */
    /* 0x2AA0 */ u8 unk_2AA0[0x308];
    /* 0x2DA8 */ s32 unk_2DA8; /* 2 functions */
    /* 0x2DAC */ u8 unk_2DAC[0x5C];
    /* 0x2E08 */ s32 unk_2E08; /* 2 functions */
    /* 0x2E0C */ s32 unk_2E0C; /* 2 functions */
    /* 0x2E10 */ s32 unk_2E10; /* 4 functions */
} S_spawnRacerTemplates_arg0; /* at least 0x2E14 bytes */
```

```c
typedef struct S_D_8009C070 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function; also u16 at 0x16 */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x6];
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x2];
    /* 0x26 */ u16 unk_26; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ struct S_D_8003D9A8 *unk_2C; /* 6 functions */
    /* 0x30 */ u8 unk_30[0x3];
    /* 0x33 */ s8 unk_33; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u16 unk_36; /* 2 functions */
} S_D_8009C070; /* at least 0x38 bytes */
```

```c
typedef struct S_D_800CA950 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x48];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 10 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 10 functions */
} S_D_800CA950; /* at least 0xA8 bytes */
```

```c
typedef struct S_findRecordIndexByName_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_findRecordIndexByName_arg0_8 *unk_08; /* 5 functions */
    /* 0x0C */ u8 unk_0C[0x14];
    /* 0x20 */ struct S_findRecordIndexByName_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_findRecordIndexByName_arg0_3C *unk_3C; /* 4 functions */
} S_findRecordIndexByName_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_parseNameTripleSection_arg1 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ struct S_D_800CA950 *unk_28; /* 11 functions */
    /* 0x2C */ u8 unk_2C[0x24];
    /* 0x50 */ s8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51[0xF];
    /* 0x60 */ s8 unk_60; /* 1 function */
    /* 0x61 */ s8 unk_61; /* 1 function */
    /* 0x62 */ s8 unk_62; /* 1 function */
} S_parseNameTripleSection_arg1; /* at least 0x63 bytes */
```

```c
typedef struct S_updateTrailSlot_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_setObjectPoseFromSource_arg1 *unk_08; /* 4 functions */
    /* 0x0C */ u8 unk_0C[0x120];
    /* 0x12C */ struct S_updateTrailSlot_arg1_12C *unk_12C; /* 9 functions */
} S_updateTrailSlot_arg1; /* at least 0x130 bytes */
```

```c
typedef struct S_clipTriangleToLimit_arg0 {
    /* 0x00 */ struct S_clipTriangleToLimit_arg0_0 *unk_00; /* 6 functions */
    /* 0x04 */ struct S_sendCarEvent_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_clipTriangleToLimit_arg0_8 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_setTextBuffer_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_clipTriangleToLimit_arg0_28 *unk_28; /* 2 functions */
    /* 0x2C */ struct S_clipTriangleToLimit_arg0_2C *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_clipTriangleToLimit_arg0_30 *unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38; /* 3 functions */
    /* 0x39 */ u8 unk_39; /* 1 function */
    /* 0x3A */ u8 unk_3A; /* 1 function */
    /* 0x3B */ u8 unk_3B; /* 2 functions */
    /* 0x3C */ u8 unk_3C; /* 1 function */
    /* 0x3D */ u8 unk_3D[0x33];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 3 functions */
    /* 0xA0 */ f32 unk_A0; /* 3 functions */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 2 functions */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 3 functions */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x4];
    /* 0x100 */ f32 unk_100; /* 2 functions */
    /* 0x104 */ f32 unk_104; /* 4 functions */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 3 functions */
    /* 0x110 */ u8 unk_110[0x4];
    /* 0x114 */ f32 unk_114; /* 6 functions */
    /* 0x118 */ s32 unk_118; /* 4 functions */
    /* 0x11C */ f32 unk_11C; /* 2 functions */
    /* 0x120 */ f32 unk_120; /* 2 functions */
    /* 0x124 */ f32 unk_124; /* 2 functions */
    /* 0x128 */ f32 unk_128; /* 2 functions */
    /* 0x12C */ f32 unk_12C; /* 3 functions */
    /* 0x130 */ f32 unk_130; /* 3 functions */
    /* 0x134 */ f32 unk_134; /* 3 functions */
    /* 0x138 */ f32 unk_138; /* 3 functions */
    /* 0x13C */ s32 unk_13C; /* 1 function */
} S_clipTriangleToLimit_arg0; /* at least 0x140 bytes */
```

```c
typedef struct S_initSynthVoice_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_audioVoiceSetup_arg2 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions; also u16 at 0x36 */
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 4 functions */
    /* 0x4C */ f32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s16 unk_58; /* 3 functions */
    /* 0x5A */ s16 unk_5A; /* 4 functions */
    /* 0x5C */ s16 unk_5C; /* 3 functions */
    /* 0x5E */ s16 unk_5E; /* 3 functions */
    /* 0x60 */ u16 unk_60; /* 3 functions */
    /* 0x62 */ u16 unk_62; /* 3 functions */
    /* 0x64 */ u16 unk_64; /* 3 functions */
    /* 0x66 */ s16 unk_66; /* 3 functions */
    /* 0x68 */ u16 unk_68; /* 3 functions */
    /* 0x6A */ u16 unk_6A; /* 2 functions */
    /* 0x6C */ s16 unk_6C; /* 2 functions */
    /* 0x6E */ u16 unk_6E; /* 3 functions */
    /* 0x70 */ s32 unk_70; /* 3 functions */
    /* 0x74 */ s32 unk_74; /* 4 functions */
    /* 0x78 */ s32 unk_78; /* 4 functions */
    /* 0x7C */ struct S_audioVoiceCommand_arg2 *unk_7C; /* 3 functions */
    /* 0x80 */ struct S_audioVoiceCommand_arg2 *unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 4 functions */
} S_initSynthVoice_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_fileParserIoError_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ u8 unk_0C[0x18];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_fileParserIoError_arg0_28 *unk_28; /* 5 functions */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 5 functions */
    /* 0x34 */ s32 unk_34; /* 6 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ s8 unk_44; /* 1 function */
    /* 0x45 */ u8 unk_45[0x5F];
    /* 0xA4 */ u8 unk_A4; /* 3 functions */
    /* 0xA5 */ u8 unk_A5; /* 2 functions */
    /* 0xA6 */ u8 unk_A6; /* 1 function */
    /* 0xA7 */ u8 unk_A7; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0xFC];
    /* 0x1A4 */ s32 unk_1A4; /* 2 functions */
    /* 0x1A8 */ u8 unk_1A8[0x40];
    /* 0x1E8 */ s32 unk_1E8; /* 6 functions */
    /* 0x1EC */ u8 unk_1EC; /* 1 function */
    /* 0x1ED */ u8 unk_1ED[0x7];
    /* 0x1F4 */ s32 unk_1F4; /* 5 functions */
    /* 0x1F8 */ s32 unk_1F8; /* 2 functions */
    /* 0x1FC */ s32 unk_1FC; /* 2 functions */
    /* 0x200 */ s32 unk_200; /* 2 functions */
    /* 0x204 */ s32 unk_204; /* 2 functions */
    /* 0x208 */ s32 unk_208; /* 2 functions */
    /* 0x20C */ s32 unk_20C; /* 2 functions */
    /* 0x210 */ u8 unk_210[0x3FC];
    /* 0x60C */ s32 unk_60C; /* 2 functions */
    /* 0x610 */ u8 unk_610[0x3C];
    /* 0x64C */ struct S_resetAllArchiveCaches_ret *unk_64C; /* 4 functions */
    /* 0x650 */ s32 unk_650; /* 1 function */
} S_fileParserIoError_arg0; /* at least 0x654 bytes */
```

```c
typedef struct S_D_800CCA50 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x86];
    /* 0x90 */ s16 unk_90; /* 3 functions */
    /* 0x92 */ u8 unk_92[0x2];
    /* 0x94 */ s32 unk_94; /* 3 functions */
    /* 0x98 */ u8 unk_98[0x60];
    /* 0xF8 */ s16 unk_F8; /* 1 function */
    /* 0xFA */ u8 unk_FA[0x2];
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x8];
    /* 0x108 */ s16 unk_108; /* 2 functions */
    /* 0x10A */ u8 unk_10A[0x2];
    /* 0x10C */ s32 unk_10C; /* 2 functions */
    /* 0x110 */ s16 unk_110; /* 1 function */
    /* 0x112 */ u8 unk_112[0x2];
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s16 unk_118; /* 1 function */
    /* 0x11A */ u8 unk_11A[0x2];
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x20];
    /* 0x140 */ s16 unk_140; /* 1 function */
    /* 0x142 */ u8 unk_142[0x2];
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ u8 unk_148[0x360];
    /* 0x4A8 */ struct S_D_800CCA50_4A8 *unk_4A8; /* 1 function */
    /* 0x4AC */ u8 unk_4AC[0x4];
    /* 0x4B0 */ s32 unk_4B0; /* 1 function */
    /* 0x4B4 */ u8 unk_4B4[0x1A20];
    /* 0x1ED4 */ s32 unk_1ED4; /* 1 function */
    /* 0x1ED8 */ u8 unk_1ED8[0x4A4];
    /* 0x237C */ s32 unk_237C; /* 1 function */
} S_D_800CCA50; /* at least 0x2380 bytes */
```

```c
typedef struct S_spawnListRow_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_appendMenuEntry_arg1 *unk_04; /* 4 functions */
    /* 0x08 */ struct S_appendMenuEntry_arg1 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ struct S_spawnListRow_arg0_54 *unk_54; /* 4 functions */
    /* 0x58 */ u8 unk_58[0x10];
    /* 0x68 */ s32 unk_68; /* 5 functions */
    /* 0x6C */ s32 unk_6C; /* 4 functions */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ struct S_appendMenuEntry_arg1 *unk_78; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x17];
    /* 0x93 */ s8 unk_93; /* 1 function */
    /* 0x94 */ u8 unk_94; /* 1 function */
    /* 0x95 */ u8 unk_95[0x7];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x1684];
    /* 0x1724 */ s32 unk_1724; /* 1 function */
    /* 0x1728 */ u8 unk_1728[0x58];
    /* 0x1780 */ struct S_spawnListRow_arg0_1780 *unk_1780; /* 1 function */
} S_spawnListRow_arg0; /* at least 0x1784 bytes */
```

```c
typedef struct S_D_800310D0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_videoModeTable *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_D_800310D0; /* at least 0x30 bytes */
```

```c
typedef struct S_initReverbPool_arg0 {
    /* 0x00 */ struct S_initReverbPool_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_initReverbPool_arg0_1C *unk_1C; /* 3 functions */
    /* 0x20 */ struct S_appendReverbDelayCommands_arg0 *unk_20; /* 4 functions */
    /* 0x24 */ struct S_appendReverbDelayCommands_arg0 *unk_24; /* 3 functions */
} S_initReverbPool_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_drawBoxIfVisible_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_drawBoxIfVisible_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_drawBoxIfVisible_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_drawBoxIfVisible_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x90];
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 3 functions */
    /* 0xAC */ s32 unk_AC; /* 3 functions */
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 3 functions */
    /* 0xB8 */ s32 unk_B8; /* 3 functions */
    /* 0xBC */ s32 unk_BC; /* 3 functions */
    /* 0xC0 */ s32 unk_C0; /* 4 functions */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ f32 unk_CC; /* 2 functions */
    /* 0xD0 */ f32 unk_D0; /* 2 functions */
    /* 0xD4 */ f32 unk_D4; /* 2 functions */
    /* 0xD8 */ f32 unk_D8; /* 2 functions */
    /* 0xDC */ f32 unk_DC; /* 2 functions */
    /* 0xE0 */ f32 unk_E0; /* 2 functions */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ f32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 2 functions */
    /* 0xF4 */ f32 unk_F4; /* 2 functions */
    /* 0xF8 */ f32 unk_F8; /* 2 functions */
    /* 0xFC */ f32 unk_FC; /* 3 functions */
    /* 0x100 */ f32 unk_100; /* 3 functions */
    /* 0x104 */ f32 unk_104; /* 3 functions */
    /* 0x108 */ f32 unk_108; /* 2 functions */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ f32 unk_11C; /* 3 functions */
    /* 0x120 */ f32 unk_120; /* 3 functions */
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x4];
    /* 0x12C */ struct S_drawBoxIfVisible_arg0_12C *unk_12C; /* 1 function */
    /* 0x130 */ struct S_drawBoxIfVisible_arg0_130 *unk_130; /* 2 functions */
} S_drawBoxIfVisible_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_destroyTween_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ u8 unk_08[0x28];
    /* 0x30 */ struct S_initTweenCamera_arg1_0 *unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x48];
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x30];
    /* 0xC4 */ struct S_bindRecordValue_arg1 *unk_C4; /* 3 functions */
    /* 0xC8 */ u8 unk_C8[0x14];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x7C];
    /* 0x160 */ s32 unk_160; /* 1 function */
    /* 0x164 */ u8 unk_164[0x9C];
    /* 0x200 */ f32 unk_200; /* 1 function */
    /* 0x204 */ f32 unk_204; /* 1 function */
    /* 0x208 */ f32 unk_208; /* 1 function */
    /* 0x20C */ u8 unk_20C[0xC];
    /* 0x218 */ s32 unk_218; /* 2 functions */
    /* 0x21C */ u8 unk_21C[0xC];
    /* 0x228 */ s32 unk_228; /* 1 function */
    /* 0x22C */ s32 unk_22C; /* 2 functions */
    /* 0x230 */ s32 unk_230; /* 1 function */
    /* 0x234 */ u8 unk_234[0x4];
    /* 0x238 */ struct S_destroyTween_arg0_238 *unk_238; /* 2 functions */
    /* 0x23C */ struct S_initTweenCamera_arg1_1C *unk_23C; /* 2 functions */
    /* 0x240 */ s32 unk_240; /* 1 function */
    /* 0x244 */ s32 unk_244; /* 1 function */
    /* 0x248 */ s32 unk_248; /* 1 function */
    /* 0x24C */ s32 unk_24C; /* 2 functions */
    /* 0x250 */ s32 unk_250; /* 3 functions */
    /* 0x254 */ f32 unk_254; /* 2 functions */
    /* 0x258 */ f32 unk_258; /* 1 function */
    /* 0x25C */ f32 unk_25C; /* 2 functions */
    /* 0x260 */ f32 unk_260; /* 1 function */
    /* 0x264 */ f32 unk_264; /* 1 function */
    /* 0x268 */ f32 unk_268; /* 1 function */
    /* 0x26C */ f32 unk_26C; /* 2 functions */
    /* 0x270 */ f32 unk_270; /* 2 functions */
    /* 0x274 */ f32 unk_274; /* 2 functions */
    /* 0x278 */ f32 unk_278; /* 2 functions */
    /* 0x27C */ f32 unk_27C; /* 2 functions */
    /* 0x280 */ s32 unk_280; /* 1 function */
    /* 0x284 */ struct S_destroyTween_arg0 *unk_284; /* 3 functions */
} S_destroyTween_arg0; /* at least 0x288 bytes */
```

```c
typedef struct S_initCountedSlotObject_arg0 {
    /* 0x00 */ struct S_D_800CC3E8 *unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0xD0];
    /* 0xE0 */ f32 unk_E0; /* 2 functions */
    /* 0xE4 */ f32 unk_E4; /* 2 functions */
    /* 0xE8 */ f32 unk_E8; /* 2 functions */
    /* 0xEC */ f32 unk_EC; /* 2 functions */
    /* 0xF0 */ f32 unk_F0; /* 2 functions */
    /* 0xF4 */ f32 unk_F4; /* 2 functions */
    /* 0xF8 */ f32 unk_F8; /* 2 functions */
    /* 0xFC */ f32 unk_FC; /* 2 functions */
    /* 0x100 */ f32 unk_100; /* 2 functions */
    /* 0x104 */ f32 unk_104; /* 2 functions */
    /* 0x108 */ s32 unk_108; /* 2 functions */
    /* 0x10C */ s32 unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ struct S_initCountedSlotObject_arg0_114 *unk_114; /* 3 functions */
    /* 0x118 */ struct S_initCountedSlotObject_arg0_118 *unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 2 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ struct S_initCountedSlotObject_arg0_124 *unk_124; /* 3 functions */
    /* 0x128 */ struct S_initCountedSlotObject_arg0_128 *unk_128; /* 3 functions */
    /* 0x12C */ struct S_initCountedSlotObject_arg0_12C *unk_12C; /* 3 functions */
    /* 0x130 */ struct S_initCountedSlotObject_arg0_130 *unk_130; /* 3 functions */
    /* 0x134 */ s32 unk_134; /* 3 functions */
    /* 0x138 */ s32 unk_138; /* 3 functions */
} S_initCountedSlotObject_arg0; /* at least 0x13C bytes */
```

```c
typedef struct S_alInit_arg0 {
    /* 0x00 */ struct S_alInit_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_releaseAudioNode_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_alInit_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_initPanelObject_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_initPanelObject_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_initFlaggedChildObject_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ struct S_initPanelObject_arg1_4 *unk_1C; /* 3 functions */
    /* 0x20 */ struct S_initPanelObject_ret *unk_20; /* 7 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ struct S_initPanelObject_arg0_2C *unk_2C; /* 1 function */
    /* 0x30 */ struct S_initPanelObject_arg0_30 *unk_30; /* 1 function */
    /* 0x34 */ struct S_initPanelObject_arg1_C *unk_34; /* 6 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 2 functions */
} S_initPanelObject_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_copyObjectRotation_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_copyObjectRotation_arg0_24 *unk_24; /* 5 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ f32 unk_58; /* 3 functions */
    /* 0x5C */ u8 unk_5C[0x10];
    /* 0x6C */ s32 unk_6C; /* 4 functions */
    /* 0x70 */ u8 unk_70[0x8];
    /* 0x78 */ struct S_emitNodeCommandList_arg0 *unk_78; /* 5 functions */
    /* 0x7C */ u8 unk_7C[0x14];
    /* 0x90 */ struct S_computeMaxSpan_arg1 *unk_90; /* 1 function */
} S_copyObjectRotation_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_activateNodeAt_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x18];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x14];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x8];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x34];
    /* 0x8C */ s32 unk_8C; /* 2 functions */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x4];
    /* 0x98 */ struct S_activateNodeAt_arg0_98 *unk_98; /* 3 functions */
} S_activateNodeAt_arg0; /* at least 0x9C bytes */
```

```c
typedef struct S_initObjectEntries_arg0 {
    /* 0x00 */ struct S_initObjectEntries_arg0_0 *unk_00; /* 7 functions */
    /* 0x04 */ u8 unk_04[0x364];
    /* 0x368 */ u8 unk_368; /* 1 function */
    /* 0x369 */ u8 unk_369; /* 1 function */
    /* 0x36A */ u8 unk_36A[0x6];
    /* 0x370 */ struct S_initObjectEntries_arg0_370 *unk_370; /* 2 functions */
    /* 0x374 */ u8 unk_374[0x186C];
    /* 0x1BE0 */ s32 unk_1BE0; /* 2 functions */
    /* 0x1BE4 */ u8 unk_1BE4[0x9F0];
    /* 0x25D4 */ s32 unk_25D4; /* 2 functions */
    /* 0x25D8 */ u8 unk_25D8[0x1040];
    /* 0x3618 */ s32 unk_3618; /* 2 functions */
    /* 0x361C */ u8 unk_361C[0x74];
    /* 0x3690 */ s32 unk_3690; /* 2 functions */
    /* 0x3694 */ u8 unk_3694[0x74];
    /* 0x3708 */ s32 unk_3708; /* 2 functions */
    /* 0x370C */ u8 unk_370C[0xA84];
    /* 0x4190 */ s32 unk_4190; /* 2 functions */
    /* 0x4194 */ u8 unk_4194[0x6E8];
    /* 0x487C */ s32 unk_487C; /* 2 functions */
    /* 0x4880 */ u8 unk_4880[0x7D8];
    /* 0x5058 */ s32 unk_5058; /* 2 functions */
} S_initObjectEntries_arg0; /* at least 0x505C bytes */
```

```c
typedef struct S_D_800CB650 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ s16 unk_98; /* 2 functions */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ s16 unk_A0; /* 9 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 9 functions */
} S_D_800CB650; /* at least 0xA8 bytes */
```

```c
typedef struct S_updateSelectedEntry_arg0 {
    /* 0x00 */ struct S_updateSelectedEntry_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x280];
    /* 0x284 */ struct S_updateSelectedEntry_arg0_284 *unk_284; /* 1 function */
    /* 0x288 */ u8 unk_288[0xCC];
    /* 0x354 */ struct S_updateSelectedEntry_arg0_354 *unk_354; /* 9 functions */
    /* 0x358 */ u8 unk_358[0x4];
    /* 0x35C */ s32 unk_35C; /* 1 function */
    /* 0x360 */ u16 unk_360; /* 1 function */
    /* 0x362 */ u8 unk_362[0x2];
    /* 0x364 */ s32 unk_364; /* 1 function */
    /* 0x368 */ u8 unk_368[0x2094];
    /* 0x23FC */ s32 unk_23FC; /* 1 function */
    /* 0x2400 */ u8 unk_2400[0x12F8];
    /* 0x36F8 */ struct S_isEntryUnlocked_arg0 *unk_36F8; /* 6 functions */
    /* 0x36FC */ u8 unk_36FC[0xC];
    /* 0x3708 */ s32 unk_3708; /* 1 function */
    /* 0x370C */ u8 unk_370C[0x34];
    /* 0x3740 */ s32 unk_3740; /* 1 function */
} S_updateSelectedEntry_arg0; /* at least 0x3744 bytes */
```

```c
typedef struct S_initRaceHudElements_arg1 {
    /* 0x00 */ s8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05[0x12F];
    /* 0x134 */ f32 unk_134; /* 2 functions */
    /* 0x138 */ u8 unk_138[0x10];
    /* 0x148 */ struct S_initRaceHudElements_arg1_148 *unk_148; /* 2 functions */
} S_initRaceHudElements_arg1; /* at least 0x14C bytes */
```

```c
typedef struct S_isTableEntryValid_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ struct S_isTableEntryValid_arg0_50 *unk_50; /* 2 functions */
    /* 0x54 */ u8 unk_54[0x18];
    /* 0x6C */ u16 unk_6C; /* 2 functions */
    /* 0x6E */ u8 unk_6E[0x473A];
    /* 0x47A8 */ s32 unk_47A8; /* 5 functions */
} S_isTableEntryValid_arg0; /* at least 0x47AC bytes */
```

```c
typedef struct S_forwardIfActive_arg0 {
    /* 0x00 */ struct S_forwardIfActive_arg0_0 *unk_00; /* 8 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_forwardIfActive_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_initPhasedObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_gAttachedObjectVtable *unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x3C];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x70];
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x34];
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ u8 unk_154[0x48];
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ u8 unk_1A0[0x98];
    /* 0x238 */ s32 unk_238; /* 1 function */
    /* 0x23C */ u8 unk_23C[0x4];
    /* 0x240 */ s32 unk_240; /* 1 function */
    /* 0x244 */ s32 unk_244; /* 1 function */
    /* 0x248 */ s32 unk_248; /* 1 function */
    /* 0x24C */ u8 unk_24C[0x4];
    /* 0x250 */ f32 unk_250; /* 1 function */
    /* 0x254 */ f32 unk_254; /* 1 function */
    /* 0x258 */ f32 unk_258; /* 1 function */
    /* 0x25C */ u8 unk_25C[0x8];
    /* 0x264 */ s32 unk_264; /* 1 function */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ f32 unk_26C; /* 1 function */
    /* 0x270 */ f32 unk_270; /* 1 function */
    /* 0x274 */ f32 unk_274; /* 1 function */
    /* 0x278 */ s8 unk_278; /* 1 function */
    /* 0x279 */ u8 unk_279[0xF];
    /* 0x288 */ f32 unk_288; /* 1 function */
    /* 0x28C */ s32 unk_28C; /* 1 function */
    /* 0x290 */ s8 unk_290; /* 1 function */
    /* 0x291 */ u8 unk_291[0x3];
    /* 0x294 */ s32 unk_294; /* 1 function */
    /* 0x298 */ s8 unk_298; /* 1 function */
    /* 0x299 */ u8 unk_299[0x3];
    /* 0x29C */ f32 unk_29C; /* 1 function */
    /* 0x2A0 */ s32 unk_2A0; /* 1 function */
    /* 0x2A4 */ s32 unk_2A4; /* 1 function */
    /* 0x2A8 */ f32 unk_2A8; /* 1 function */
    /* 0x2AC */ u8 unk_2AC[0x1C];
    /* 0x2C8 */ f32 unk_2C8; /* 1 function */
    /* 0x2CC */ f32 unk_2CC; /* 1 function */
} S_initPhasedObject_arg0; /* at least 0x2D0 bytes */
```

```c
typedef struct S_resetTableSlot_arg0 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_readLevelRecordFields_arg0 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ struct S_readLevelRecordFields_arg0 *unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ struct S_readLevelRecordFields_arg0 *unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S_readLevelRecordFields_arg0 *unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ struct S_readLevelRecordFields_arg0 *unk_28; /* 4 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ struct S_resetTableSlot_arg0_30 *unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ struct S_resetTableSlot_arg0_38 *unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x20];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ u8 unk_88[0xC];
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_resetTableSlot_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_createPanelObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x140];
    /* 0x158 */ s8 unk_158; /* 1 function */
    /* 0x159 */ u8 unk_159[0xA7];
    /* 0x200 */ s32 unk_200; /* 1 function */
    /* 0x204 */ s8 unk_204; /* 1 function */
    /* 0x205 */ u8 unk_205[0x5];
    /* 0x20A */ s16 unk_20A; /* 1 function */
    /* 0x20C */ s32 unk_20C; /* 1 function */
    /* 0x210 */ s16 unk_210; /* 1 function */
    /* 0x212 */ u8 unk_212[0x4];
    /* 0x216 */ s16 unk_216; /* 1 function */
    /* 0x218 */ s32 unk_218; /* 1 function */
    /* 0x21C */ u8 unk_21C[0x6];
    /* 0x222 */ s16 unk_222; /* 1 function */
    /* 0x224 */ s8 unk_224; /* 1 function */
    /* 0x225 */ u8 unk_225[0x11F];
    /* 0x344 */ s32 unk_344; /* 1 function */
    /* 0x348 */ u8 unk_348[0x74];
    /* 0x3BC */ s8 unk_3BC; /* 1 function */
    /* 0x3BD */ u8 unk_3BD[0x11F];
    /* 0x4DC */ s32 unk_4DC; /* 1 function */
    /* 0x4E0 */ u8 unk_4E0[0x74];
    /* 0x554 */ s8 unk_554; /* 1 function */
    /* 0x555 */ u8 unk_555[0x191];
    /* 0x6E6 */ s8 unk_6E6; /* 1 function */
    /* 0x6E7 */ u8 unk_6E7[0xC];
    /* 0x6F3 */ s8 unk_6F3; /* 1 function */
    /* 0x6F4 */ u8 unk_6F4[0xC];
    /* 0x700 */ s8 unk_700; /* 1 function */
    /* 0x701 */ u8 unk_701[0x1C];
    /* 0x71D */ s8 unk_71D; /* 1 function */
    /* 0x71E */ s8 unk_71E; /* 1 function */
    /* 0x71F */ s8 unk_71F; /* 1 function */
    /* 0x720 */ u8 unk_720[0x1D];
    /* 0x73D */ s8 unk_73D; /* 1 function */
    /* 0x73E */ s8 unk_73E; /* 1 function */
    /* 0x73F */ s8 unk_73F; /* 1 function */
} S_createPanelObject_arg0; /* at least 0x740 bytes */
```

```c
typedef struct S_updateCameraController_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_updateCameraController_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_submitEntryState_arg0 *unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ struct S_updateCameraController_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_updateCameraController_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0xC];
    /* 0x34 */ struct S_tryPlacePieceRandomized_arg1 *unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x20C];
    /* 0x248 */ s32 unk_248; /* 6 functions */
    /* 0x24C */ s32 unk_24C; /* 2 functions */
    /* 0x250 */ f32 unk_250; /* 1 function */
    /* 0x254 */ f32 unk_254; /* 1 function */
    /* 0x258 */ f32 unk_258; /* 1 function */
    /* 0x25C */ u8 unk_25C[0x8];
    /* 0x264 */ s32 unk_264; /* 3 functions */
    /* 0x268 */ s32 unk_268; /* 1 function */
    /* 0x26C */ f32 unk_26C; /* 1 function */
    /* 0x270 */ f32 unk_270; /* 2 functions */
    /* 0x274 */ f32 unk_274; /* 2 functions */
    /* 0x278 */ u8 unk_278; /* 3 functions */
    /* 0x279 */ u8 unk_279[0x3];
    /* 0x27C */ f32 unk_27C; /* 1 function */
    /* 0x280 */ f32 unk_280; /* 1 function */
    /* 0x284 */ f32 unk_284; /* 1 function */
    /* 0x288 */ u8 unk_288[0x4];
    /* 0x28C */ f32 unk_28C; /* 1 function */
    /* 0x290 */ u8 unk_290; /* 1 function */
    /* 0x291 */ u8 unk_291[0x7];
    /* 0x298 */ s8 unk_298; /* 1 function */
    /* 0x299 */ u8 unk_299[0x3];
    /* 0x29C */ f32 unk_29C; /* 1 function */
    /* 0x2A0 */ f32 unk_2A0; /* 1 function */
    /* 0x2A4 */ f32 unk_2A4; /* 1 function */
    /* 0x2A8 */ f32 unk_2A8; /* 1 function */
} S_updateCameraController_arg0; /* at least 0x2AC bytes */
```

```c
typedef struct S_initShotFromTemplate_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_initShotFromTemplate_arg1_0 *unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 5 functions */
    /* 0x14 */ f32 unk_14; /* 5 functions */
    /* 0x18 */ f32 unk_18; /* 5 functions */
    /* 0x1C */ f32 unk_1C; /* 5 functions */
    /* 0x20 */ f32 unk_20; /* 5 functions */
    /* 0x24 */ f32 unk_24; /* 5 functions */
    /* 0x28 */ u8 unk_28[0xC];
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 3 functions */
    /* 0x44 */ struct S_stepBouncingObject_ret *unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 3 functions */
    /* 0x4C */ f32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 4 functions */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x40];
    /* 0x9C */ struct S_stepBouncingObject_arg2 *unk_9C; /* 4 functions */
    /* 0xA0 */ struct S_stepBouncingObject_arg2 *unk_A0; /* 4 functions */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ u8 unk_A8[0x184];
    /* 0x22C */ s32 unk_22C; /* 1 function */
    /* 0x230 */ u8 unk_230[0xC];
    /* 0x23C */ s32 unk_23C; /* 1 function */
} S_initShotFromTemplate_arg0; /* at least 0x240 bytes */
```

```c
typedef struct S_submitEntryState_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_submitEntryState_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_submitEntryState_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x30];
    /* 0x54 */ struct S_submitEntryState_arg0_54 *unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ struct S_submitEntryState_arg0_5C *unk_5C; /* 2 functions */
    /* 0x60 */ struct S_submitEntryState_arg0_60 *unk_60; /* 1 function */
    /* 0x64 */ struct S_setCameraLookAt_arg0 *unk_64; /* 3 functions */
    /* 0x68 */ u8 unk_68[0x4];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ f32 unk_8C; /* 2 functions */
    /* 0x90 */ u8 unk_90[0xD4];
    /* 0x164 */ s32 unk_164; /* 1 function */
    /* 0x168 */ s32 unk_168; /* 1 function */
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ u8 unk_174[0x2B7C];
    /* 0x2CF0 */ s32 unk_2CF0; /* 1 function */
    /* 0x2CF4 */ u8 unk_2CF4[0x18B8];
    /* 0x45AC */ s32 unk_45AC; /* 1 function */
} S_submitEntryState_arg0; /* at least 0x45B0 bytes */
```

```c
typedef struct S_applySubObjectRect_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ struct S_applySubObjectRect_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ struct S_applySubObjectRect_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x120];
    /* 0x19C */ u8 unk_19C; /* 1 function */
    /* 0x19D */ u8 unk_19D[0xB];
    /* 0x1A8 */ s32 unk_1A8; /* 1 function */
    /* 0x1AC */ u8 unk_1AC[0x6C];
    /* 0x218 */ s32 unk_218; /* 1 function */
    /* 0x21C */ struct S_applySubObjectRect_arg0_21C *unk_21C; /* 1 function */
    /* 0x220 */ s32 unk_220; /* 1 function */
    /* 0x224 */ s32 unk_224; /* 1 function */
} S_applySubObjectRect_arg0; /* at least 0x228 bytes */
```

```c
typedef struct S_updateImpactTimers_arg0 {
    /* 0x00 */ struct S_initStandingsHeader_arg0 *unk_00; /* 7 functions */
    /* 0x04 */ struct S_startImpactEffect_arg1 *unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 7 functions */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ struct S_startPathSegment_arg0 *unk_50; /* 2 functions */
} S_updateImpactTimers_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_stepBouncingObject_arg2 {
    /* 0x00 */ u8 unk_00[0x5C];
    /* 0x5C */ struct S_stepBouncingObject_arg2_5C *unk_5C; /* 8 functions */
    /* 0x60 */ u8 unk_60[0x354];
    /* 0x3B4 */ s32 unk_3B4; /* 3 functions */
    /* 0x3B8 */ u8 unk_3B8[0x48];
    /* 0x400 */ f32 unk_400; /* 3 functions */
    /* 0x404 */ f32 unk_404; /* 3 functions */
    /* 0x408 */ f32 unk_408; /* 3 functions */
    /* 0x40C */ u8 unk_40C[0xBC];
    /* 0x4C8 */ struct S_stepBouncingObject_arg2_4C8 *unk_4C8; /* 2 functions */
    /* 0x4CC */ u8 unk_4CC[0x9C];
    /* 0x568 */ s32 unk_568; /* 2 functions */
    /* 0x56C */ s32 unk_56C; /* 2 functions */
    /* 0x570 */ s32 unk_570; /* 2 functions */
    /* 0x574 */ u8 unk_574[0x484];
    /* 0x9F8 */ s32 unk_9F8; /* 2 functions */
    /* 0x9FC */ s32 unk_9FC; /* 2 functions */
    /* 0xA00 */ s32 unk_A00; /* 2 functions */
    /* 0xA04 */ f32 unk_A04; /* 2 functions */
    /* 0xA08 */ u8 unk_A08[0xA0];
    /* 0xAA8 */ s32 unk_AA8; /* 1 function */
    /* 0xAAC */ u8 unk_AAC[0x258];
    /* 0xD04 */ s32 unk_D04; /* 4 functions */
    /* 0xD08 */ u8 unk_D08[0x48];
    /* 0xD50 */ s32 unk_D50; /* 1 function */
    /* 0xD54 */ s32 unk_D54; /* 1 function */
    /* 0xD58 */ u8 unk_D58[0xC];
    /* 0xD64 */ s32 unk_D64; /* 2 functions */
} S_stepBouncingObject_arg2; /* at least 0xD68 bytes */
```

```c
typedef struct S_constructLevelState_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x570];
    /* 0x574 */ f32 unk_574; /* 1 function */
    /* 0x578 */ f32 unk_578; /* 1 function */
    /* 0x57C */ f32 unk_57C; /* 1 function */
    /* 0x580 */ f32 unk_580; /* 1 function */
    /* 0x584 */ f32 unk_584; /* 1 function */
    /* 0x588 */ f32 unk_588; /* 1 function */
    /* 0x58C */ u8 unk_58C[0x18];
    /* 0x5A4 */ s32 unk_5A4; /* 1 function */
    /* 0x5A8 */ u8 unk_5A8[0x1174];
    /* 0x171C */ s32 unk_171C; /* 1 function */
    /* 0x1720 */ u8 unk_1720[0x60];
    /* 0x1780 */ s32 unk_1780; /* 1 function */
    /* 0x1784 */ u8 unk_1784[0x40C];
    /* 0x1B90 */ s32 unk_1B90; /* 1 function */
    /* 0x1B94 */ s32 unk_1B94; /* 1 function */
    /* 0x1B98 */ s32 unk_1B98; /* 1 function */
    /* 0x1B9C */ u8 unk_1B9C[0x388C];
    /* 0x5428 */ s32 unk_5428; /* 1 function */
    /* 0x542C */ s32 unk_542C; /* 1 function */
} S_constructLevelState_arg0; /* at least 0x5430 bytes */
```

```c
typedef struct S_osPfsInitPak_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ u8 unk_0C[0x40];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ s32 unk_60; /* 5 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 5 functions */
    /* 0x65 */ u8 unk_65; /* 4 functions */
} S_osPfsInitPak_arg1; /* at least 0x66 bytes */
```

```c
typedef struct S_blendVertexAttrs_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function; also s16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function; also s8 at 0x9; also s8 at 0xA; also s8 at 0xB */
    /* 0x0C */ f32 unk_0C; /* 6 functions */
    /* 0x10 */ f32 unk_10; /* 6 functions */
    /* 0x14 */ f32 unk_14; /* 6 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
} S_blendVertexAttrs_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_D_8003CE60 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x34];
    /* 0x38 */ s16 unk_38; /* 3 functions */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 3 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s16 unk_88; /* 3 functions */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 3 functions */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ s16 unk_98; /* 6 functions */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 6 functions */
    /* 0xA0 */ s16 unk_A0; /* 4 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 4 functions */
} S_D_8003CE60; /* at least 0xA8 bytes */
```

```c
typedef struct S___scMain_arg0 {
    /* 0x00 */ u8 unk_00[0x260];
    /* 0x260 */ struct S___scMain_arg0_260 *unk_260; /* 2 functions */
    /* 0x264 */ struct S___scTaskComplete_arg1 *unk_264; /* 2 functions */
    /* 0x268 */ struct S___scTaskComplete_arg1 *unk_268; /* 3 functions */
    /* 0x26C */ struct S___scTaskComplete_arg1 *unk_26C; /* 2 functions */
    /* 0x270 */ struct S___scTaskComplete_arg1 *unk_270; /* 3 functions */
    /* 0x274 */ struct S___scTaskComplete_arg1 *unk_274; /* 5 functions */
    /* 0x278 */ struct S___scTaskComplete_arg1 *unk_278; /* 4 functions */
    /* 0x27C */ s32 unk_27C; /* 1 function */
    /* 0x280 */ s32 unk_280; /* 3 functions */
} S___scMain_arg0; /* at least 0x284 bytes */
```

```c
typedef struct S_getSlotDataIfActive_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_getSlotDataIfActive_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ struct S_getSlotDataIfActive_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ struct S_getSlotDataIfActive_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ struct S_getSlotDataIfActive_arg0_28 *unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 3 functions */
} S_getSlotDataIfActive_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_releaseActorSubobjects_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ struct S_releaseActorSubobjects_arg0_54 *unk_54; /* 3 functions */
    /* 0x58 */ struct S_getMenuChainTail_ret *unk_58; /* 4 functions */
    /* 0x5C */ u8 unk_5C[0xD0];
    /* 0x12C */ u8 unk_12C; /* 5 functions */
    /* 0x12D */ u8 unk_12D[0x3F];
    /* 0x16C */ s32 unk_16C; /* 2 functions */
    /* 0x170 */ struct S_releaseActorSubobjects_arg0_170 *unk_170; /* 3 functions */
    /* 0x174 */ u8 unk_174[0x18];
    /* 0x18C */ u16 unk_18C; /* 1 function */
    /* 0x18E */ u16 unk_18E; /* 1 function */
    /* 0x190 */ u8 unk_190[0x8];
    /* 0x198 */ s32 unk_198; /* 2 functions */
    /* 0x19C */ u8 unk_19C[0x28];
    /* 0x1C4 */ s32 unk_1C4; /* 1 function */
} S_releaseActorSubobjects_arg0; /* at least 0x1C8 bytes */
```

```c
typedef struct S_spawnWidgetAt_arg1 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ struct S_spawnWidgetAt_arg1_54 *unk_54; /* 4 functions */
    /* 0x58 */ struct S_attachToParent_arg1 *unk_58; /* 1 function */
    /* 0x5C */ struct S_spawnWidgetAt_arg1 *unk_5C; /* 1 function */
    /* 0x60 */ struct S_spawnWidgetAt_arg1 *unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0xC9];
    /* 0x12D */ s8 unk_12D; /* 1 function */
} S_spawnWidgetAt_arg1; /* at least 0x12E bytes */
```

```c
typedef struct S_D_8003DD20 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ s16 unk_10; /* 5 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 5 functions */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_D_8003DD20; /* at least 0x28 bytes */
```

```c
typedef struct S_tryRemovePlacement_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ struct S_setEntryPlacement_arg0 *unk_0C; /* 5 functions */
    /* 0x10 */ struct S_stampPieceOnBoard_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_loadObjectPiecePlacements_arg1 *unk_14; /* 2 functions */
} S_tryRemovePlacement_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_setCommandEntry_arg1 {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ struct S_setCommandEntry_arg1 *unk_04; /* 6 functions */
    /* 0x08 */ struct S_setCommandEntry_arg1 *unk_08; /* 6 functions */
    /* 0x0C */ struct S_setCommandEntry_arg1 *unk_0C; /* 3 functions */
} S_setCommandEntry_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_setupEntryObject_arg1 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ struct S_setupEntryObject_arg1_20 *unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 4 functions */
    /* 0x3C */ struct S_setupEntryObject_arg1_3C *unk_3C; /* 3 functions */
} S_setupEntryObject_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_setArchiveListAndCount_arg0 {
    /* 0x00 */ struct S_resetAllArchiveCaches_ret *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ struct S_setArchiveListAndCount_arg0_30 *unk_30; /* 5 functions */
} S_setArchiveListAndCount_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_initTrackStateObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 2 functions */
    /* 0x98 */ s32 unk_98; /* 2 functions */
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ u8 unk_B0[0x3C];
    /* 0xEC */ struct S_D_8003E228 *unk_EC; /* 5 functions */
    /* 0xF0 */ s32 unk_F0; /* 2 functions */
    /* 0xF4 */ s32 unk_F4; /* 2 functions */
    /* 0xF8 */ s32 unk_F8; /* 2 functions */
    /* 0xFC */ s32 unk_FC; /* 2 functions */
    /* 0x100 */ s32 unk_100; /* 2 functions */
    /* 0x104 */ s32 unk_104; /* 2 functions */
    /* 0x108 */ s32 unk_108; /* 2 functions */
    /* 0x10C */ s32 unk_10C; /* 2 functions */
    /* 0x110 */ s32 unk_110; /* 2 functions */
    /* 0x114 */ s32 unk_114; /* 2 functions */
} S_initTrackStateObject_arg0; /* at least 0x118 bytes */
```

```c
typedef struct S_computePerspectiveFrustum_arg0 {
    /* 0x00 */ struct S_computePerspectiveFrustum_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ s32 unk_2C; /* 5 functions */
    /* 0x30 */ u8 unk_30[0xCC];
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 3 functions; also u16 at 0x10E */
    /* 0x110 */ s32 unk_110; /* 3 functions; also u16 at 0x112 */
    /* 0x114 */ s32 unk_114; /* 3 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ struct S_computePerspectiveFrustum_arg0_11C *unk_11C; /* 2 functions */
    /* 0x120 */ u8 unk_120[0xC];
    /* 0x12C */ struct S_computePerspectiveFrustum_arg0_12C *unk_12C; /* 1 function */
    /* 0x130 */ u8 unk_130[0x80];
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
    /* 0x1B8 */ f32 unk_1B8; /* 1 function */
    /* 0x1BC */ s32 unk_1BC; /* 1 function */
    /* 0x1C0 */ f32 unk_1C0; /* 1 function */
    /* 0x1C4 */ f32 unk_1C4; /* 1 function */
    /* 0x1C8 */ f32 unk_1C8; /* 1 function */
    /* 0x1CC */ s32 unk_1CC; /* 1 function */
    /* 0x1D0 */ f32 unk_1D0; /* 1 function */
    /* 0x1D4 */ f32 unk_1D4; /* 1 function */
    /* 0x1D8 */ f32 unk_1D8; /* 1 function */
    /* 0x1DC */ s32 unk_1DC; /* 1 function */
    /* 0x1E0 */ f32 unk_1E0; /* 1 function */
    /* 0x1E4 */ f32 unk_1E4; /* 1 function */
    /* 0x1E8 */ f32 unk_1E8; /* 1 function */
    /* 0x1EC */ f32 unk_1EC; /* 1 function */
    /* 0x1F0 */ u8 unk_1F0[0x80];
    /* 0x270 */ struct S_setViewportCamera_arg1 *unk_270; /* 1 function */
    /* 0x274 */ u8 unk_274[0x4];
    /* 0x278 */ s16 unk_278; /* 1 function */
    /* 0x27A */ s16 unk_27A; /* 1 function */
    /* 0x27C */ s16 unk_27C; /* 1 function */
    /* 0x27E */ u8 unk_27E[0x2];
    /* 0x280 */ s16 unk_280; /* 1 function */
    /* 0x282 */ s16 unk_282; /* 1 function */
    /* 0x284 */ s16 unk_284; /* 1 function */
} S_computePerspectiveFrustum_arg0; /* at least 0x286 bytes */
```

```c
typedef struct S_setupVoiceViews_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_setupVoiceViews_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ struct S_dispatchEntryEvent_arg2 *unk_18; /* 3 functions */
    /* 0x1C */ struct S_releaseSeekersForTarget_arg0 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_setupVoiceViews_arg0_20 *unk_20; /* 3 functions */
    /* 0x24 */ struct S_setupVoiceViews_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ struct S_updateMirrorViews_ret *unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x44];
    /* 0xA8 */ struct S_dispatchEntryEvent_arg2 *unk_A8; /* 1 function */
    /* 0xAC */ struct S_abortEntriesForOwnerSet_arg0 *unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ u8 unk_B4[0xC];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x4];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
} S_setupVoiceViews_arg0; /* at least 0xE4 bytes */
```

```c
typedef struct S_initGlobalSubsystem_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_initGlobalSubsystem_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x13];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xC];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 3 functions */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x24];
    /* 0x78 */ struct S_initGlobalSubsystem_arg0_78 *unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ struct S_initGlobalSubsystem_arg0_80 *unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x58];
    /* 0xDC */ s32 unk_DC; /* 2 functions */
    /* 0xE0 */ s32 unk_E0; /* 2 functions */
    /* 0xE4 */ s32 unk_E4; /* 2 functions */
    /* 0xE8 */ s16 unk_E8; /* 2 functions */
    /* 0xEA */ u8 unk_EA[0x1A];
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x214];
    /* 0x330 */ s32 unk_330; /* 2 functions */
    /* 0x334 */ u8 unk_334[0x10FC];
    /* 0x1430 */ s32 unk_1430; /* 1 function */
    /* 0x1434 */ s32 unk_1434; /* 1 function */
    /* 0x1438 */ u8 unk_1438[0x330];
    /* 0x1768 */ s32 unk_1768; /* 1 function */
    /* 0x176C */ u8 unk_176C[0xF80];
    /* 0x26EC */ s32 unk_26EC; /* 1 function */
    /* 0x26F0 */ s32 unk_26F0; /* 1 function */
} S_initGlobalSubsystem_arg0; /* at least 0x26F4 bytes */
```

```c
typedef struct S_setBatchSource_arg2 {
    /* 0x00 */ struct S_indexedObjectVtable *unk_00; /* 1 function */
    /* 0x04 */ struct S_setBatchSource_arg2_4 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_initRecordEntryPool_arg1 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x18];
    /* 0x54 */ struct S_setBatchSource_arg2_54 *unk_54; /* 3 functions */
    /* 0x58 */ struct S_setBatchSource_arg2_58 *unk_58; /* 2 functions */
    /* 0x5C */ struct S_initRecordEntryPool_arg1 *unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ f32 unk_68; /* 1 function */
} S_setBatchSource_arg2; /* at least 0x6C bytes */
```

```c
typedef struct S_initObjectWithVtable_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ u8 unk_2D[0xB];
    /* 0x38 */ s8 unk_38; /* 1 function */
    /* 0x39 */ s8 unk_39; /* 1 function */
    /* 0x3A */ s8 unk_3A; /* 1 function */
    /* 0x3B */ s8 unk_3B; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 4 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
} S_initObjectWithVtable_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_initNamedTableEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_initNamedTableEntry_arg0_14 *unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ s16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
} S_initNamedTableEntry_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_computeScaledVector_arg0 {
    /* 0x00 */ struct S_computeScaledVector_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_computeScaledVector_arg0_8 *unk_08; /* 6 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_computeScaledVector_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_refreshNodeVectors_ret *unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_updateAnchorOutput_ret *unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 4 functions */
} S_computeScaledVector_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_handleMenuItemEvent_arg0 {
    /* 0x00 */ struct S_openMenuItemChildren_ret *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ struct S_handleMenuItemEvent_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x2C];
    /* 0x54 */ struct S_handleMenuItemEvent_arg0_54 *unk_54; /* 3 functions */
    /* 0x58 */ struct S_handleMenuItemEvent_arg0_58 *unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0xD0];
    /* 0x12C */ u8 unk_12C; /* 2 functions */
    /* 0x12D */ u8 unk_12D[0x3F];
    /* 0x16C */ s32 unk_16C; /* 2 functions */
    /* 0x170 */ struct S_handleMenuItemEvent_arg0_170 *unk_170; /* 1 function */
    /* 0x174 */ u8 unk_174[0x1C];
    /* 0x190 */ u16 unk_190; /* 1 function */
    /* 0x192 */ u8 unk_192[0xE];
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
    /* 0x1A4 */ u8 unk_1A4[0x53C];
    /* 0x6E0 */ u16 unk_6E0; /* 1 function */
} S_handleMenuItemEvent_arg0; /* at least 0x6E2 bytes */
```

```c
typedef struct S_destroyChildEntry_arg0 {
    /* 0x00 */ struct S_D_800CC7A8 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x28];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_destroyChildEntry_arg0_40 *unk_40; /* 4 functions */
    /* 0x44 */ struct S_destroyChildEntry_arg0_44 *unk_44; /* 4 functions */
    /* 0x48 */ struct S_destroyChildEntry_arg0_48 *unk_48; /* 3 functions */
    /* 0x4C */ f32 unk_4C; /* 3 functions */
    /* 0x50 */ u8 unk_50[0x8];
    /* 0x58 */ s32 unk_58; /* 2 functions */
} S_destroyChildEntry_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_refreshScreenPage_arg1 {
    /* 0x00 */ struct S_refreshScreenPage_arg1_0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x297C];
    /* 0x298C */ u8 unk_298C; /* 1 function */
    /* 0x298D */ u8 unk_298D; /* 1 function */
    /* 0x298E */ u8 unk_298E; /* 1 function */
    /* 0x298F */ u8 unk_298F[0x311];
    /* 0x2CA0 */ s32 unk_2CA0; /* 2 functions */
    /* 0x2CA4 */ s32 unk_2CA4; /* 2 functions */
    /* 0x2CA8 */ s32 unk_2CA8; /* 1 function */
    /* 0x2CAC */ u8 unk_2CAC[0x18F0];
    /* 0x459C */ s32 unk_459C; /* 3 functions */
    /* 0x45A0 */ u8 unk_45A0[0x74];
    /* 0x4614 */ s32 unk_4614; /* 2 functions */
    /* 0x4618 */ u8 unk_4618[0x4];
    /* 0x461C */ struct S_refreshScreenPage_arg1_461C *unk_461C; /* 1 function */
} S_refreshScreenPage_arg1; /* at least 0x4620 bytes */
```

```c
typedef struct S_initActorSubobjects_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ s32 unk_54; /* 4 functions */
    /* 0x58 */ u8 unk_58[0x150];
    /* 0x1A8 */ s32 unk_1A8; /* 1 function */
    /* 0x1AC */ u8 unk_1AC[0x438];
    /* 0x5E4 */ s32 unk_5E4; /* 1 function */
    /* 0x5E8 */ s32 unk_5E8; /* 1 function */
    /* 0x5EC */ u8 unk_5EC[0xD4];
    /* 0x6C0 */ s32 unk_6C0; /* 1 function */
    /* 0x6C4 */ s32 unk_6C4; /* 1 function */
    /* 0x6C8 */ s32 unk_6C8; /* 1 function */
    /* 0x6CC */ s32 unk_6CC; /* 1 function */
    /* 0x6D0 */ u8 unk_6D0[0x318];
    /* 0x9E8 */ s32 unk_9E8; /* 1 function */
    /* 0x9EC */ s32 unk_9EC; /* 1 function */
    /* 0x9F0 */ s32 unk_9F0; /* 1 function */
} S_initActorSubobjects_arg0; /* at least 0x9F4 bytes */
```

```c
typedef struct S___scTaskComplete_arg1 {
    /* 0x00 */ struct S___scTaskComplete_arg1 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 7 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ u8 unk_14[0x24];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S___scTaskComplete_arg1_3C *unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S___scTaskComplete_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_clearTableEntryRecord_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14; /* 7 functions */
} S_clearTableEntryRecord_arg0; /* at least 0x15 bytes */
```

```c
typedef struct S_destroyAttachedObject_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_destroyAttachedObject_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ struct S_gAttachedObjectVtable *unk_18; /* 5 functions */
    /* 0x1C */ u8 unk_1C[0xF4];
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ u8 unk_118[0x84];
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ u8 unk_1A0[0x60];
    /* 0x200 */ s32 unk_200; /* 1 function */
    /* 0x204 */ u8 unk_204[0x30];
    /* 0x234 */ s32 unk_234; /* 1 function */
    /* 0x238 */ s32 unk_238; /* 1 function */
} S_destroyAttachedObject_arg0; /* at least 0x23C bytes */
```

```c
typedef struct S_setActiveSceneGroup_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x14];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 3 functions */
    /* 0x38 */ struct S_activateNodeAt_arg0 *unk_38; /* 4 functions */
    /* 0x3C */ struct S_activateNodeAt_arg0 *unk_3C; /* 2 functions */
    /* 0x40 */ struct S_activateNodeAt_arg0 *unk_40; /* 3 functions */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ struct S_setActiveSceneGroup_arg1_50 *unk_50; /* 2 functions */
} S_setActiveSceneGroup_arg1; /* at least 0x54 bytes */
```

```c
typedef struct S_appendMenuEntry_arg1 {
    /* 0x00 */ struct S_spawnListRow_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ struct S_appendMenuEntry_arg1 *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_appendMenuEntry_arg1 *unk_10; /* 4 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x18];
    /* 0x54 */ struct S_appendMenuEntry_arg1_54 *unk_54; /* 2 functions */
} S_appendMenuEntry_arg1; /* at least 0x58 bytes */
```

```c
typedef struct S_initSoundVoice_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_initSoundVoice_arg0_8 *unk_08; /* 7 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
} S_initSoundVoice_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_getRedChannelShift_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u16 unk_14; /* 2 functions */
} S_getRedChannelShift_arg0; /* at least 0x16 bytes */
```

```c
typedef struct S_getPartNameValue_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ struct S_copyNameEntries_arg0 *unk_08; /* 6 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_getPartNameValue_arg0_10 *unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x1C];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_getPartNameValue_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_sineTable {
    /* 0x00 */ f32 unk_00; /* 6 functions */
    /* 0x04 */ u8 unk_04[0x1C4];
    /* 0x1C8 */ f32 unk_1C8; /* 1 function */
    /* 0x1CC */ u8 unk_1CC[0xBFC];
    /* 0xDC8 */ f32 unk_DC8; /* 1 function */
} S_sineTable; /* at least 0xDCC bytes */
```

```c
typedef struct S_loadMaterialTable_arg2 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ struct S_D_8003CE60 *unk_28; /* 7 functions */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_loadMaterialTable_arg2; /* at least 0x3C bytes */
```

```c
typedef struct S_initEntryObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s8 unk_24; /* 1 function */
    /* 0x25 */ s8 unk_25; /* 1 function */
    /* 0x26 */ s8 unk_26; /* 1 function */
    /* 0x27 */ s8 unk_27; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s16 unk_3C; /* 1 function */
    /* 0x3E */ u8 unk_3E[0x8];
    /* 0x46 */ s8 unk_46; /* 1 function */
    /* 0x47 */ s8 unk_47; /* 1 function */
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ s8 unk_49; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 4 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
} S_initEntryObject_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_updateTrackPoint_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_updateTrackPoint_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_updateTrackPoint_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_updateTrackPoint_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_updateTrackPoint_arg0_14 *unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x98];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 3 functions */
    /* 0xCC */ s32 unk_CC; /* 2 functions */
    /* 0xD0 */ s32 unk_D0; /* 2 functions */
    /* 0xD4 */ s32 unk_D4; /* 2 functions */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x4];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x54];
    /* 0x13C */ s32 unk_13C; /* 2 functions */
    /* 0x140 */ s32 unk_140; /* 3 functions */
    /* 0x144 */ u8 unk_144[0x4];
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ f32 unk_150; /* 1 function */
    /* 0x154 */ f32 unk_154; /* 3 functions */
    /* 0x158 */ f32 unk_158; /* 2 functions */
    /* 0x15C */ f32 unk_15C; /* 2 functions */
} S_updateTrackPoint_arg0; /* at least 0x160 bytes */
```

```c
typedef struct S_initEntryBase_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_gRuntimeEntryVtable *unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49[0x7];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s8 unk_54; /* 1 function */
    /* 0x55 */ s8 unk_55; /* 1 function */
    /* 0x56 */ s8 unk_56; /* 1 function */
    /* 0x57 */ s8 unk_57; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s8 unk_5C; /* 1 function */
    /* 0x5D */ u8 unk_5D[0x7];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
} S_initEntryBase_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_initPendingObject_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_gBasicObjectSubVtable *unk_08; /* 2 functions */
    /* 0x0C */ struct S_initPendingObject_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_initPendingObject_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_initPendingObject_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_initPendingValueObject_arg0 {
    /* 0x00 */ struct S_initPendingValueObject_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x94];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 2 functions */
    /* 0xB0 */ f32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
} S_initPendingValueObject_arg0; /* at least 0xE4 bytes */
```

```c
typedef struct S_initObjectLists_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x14];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 4 functions */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x2C];
    /* 0x98 */ struct S_callObjectVectorHook_arg0 *unk_98; /* 1 function */
    /* 0x9C */ struct S_callObjectVectorHook_arg0 *unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ struct S_callObjectVectorHook_arg0 *unk_A4; /* 3 functions */
    /* 0xA8 */ u8 unk_A8[0x2C];
    /* 0xD4 */ s32 unk_D4; /* 2 functions */
    /* 0xD8 */ u8 unk_D8[0x8];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x8];
    /* 0xEC */ struct S_initObjectLists_arg0_EC *unk_EC; /* 2 functions */
} S_initObjectLists_arg0; /* at least 0xF0 bytes */
```

```c
typedef struct S_isPointInTriangle_arg1 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 5 functions */
    /* 0x28 */ f32 unk_28; /* 5 functions */
    /* 0x2C */ f32 unk_2C; /* 5 functions */
    /* 0x30 */ f32 unk_30; /* 4 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_isPointInTriangle_arg1; /* at least 0x3C bytes */
```

```c
typedef struct S_vfunc1__11GolFontBasePvT1_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_D_80082860_44 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_D_80082860_44 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function; also u16 at 0x16 */
    /* 0x18 */ struct S_D_80082860_44 *unk_18; /* 6 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ struct S_vfunc1__11GolFontBasePvT1_arg0_24 *unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 1 function; also u16 at 0x2A */
    /* 0x2C */ u8 unk_2C[0x10];
    /* 0x3C */ struct S_vfunc1__11GolFontBasePvT1_arg0_3C *unk_3C; /* 2 functions */
} S_vfunc1__11GolFontBasePvT1_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_setEntryPlacement_arg0 {
    /* 0x00 */ struct S_tryPlacePieceRandomized_arg1 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_tryPlacePieceRandomized_arg1 *unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_setEntryPlacement_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_updateRacerFrame_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_updateRacerFrame_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_resetTrackState_ret *unk_0C; /* 3 functions */
    /* 0x10 */ struct S_resetTrackState_ret *unk_10; /* 3 functions */
    /* 0x14 */ struct S_dispatchEntryEvent_arg2 *unk_14; /* 3 functions */
    /* 0x18 */ u8 unk_18[0xF4];
    /* 0x10C */ struct S_updateRacerFrame_arg0_10C *unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xF4];
    /* 0x204 */ struct S_updateRacerFrame_arg0_204 *unk_204; /* 1 function */
    /* 0x208 */ u8 unk_208[0x5C];
    /* 0x264 */ s32 unk_264; /* 1 function */
    /* 0x268 */ u8 unk_268[0x124];
    /* 0x38C */ struct S_updateRacerFrame_arg0_38C *unk_38C; /* 1 function */
    /* 0x390 */ s32 unk_390; /* 1 function */
    /* 0x394 */ s32 unk_394; /* 1 function */
    /* 0x398 */ s32 unk_398; /* 1 function */
    /* 0x39C */ u8 unk_39C[0xC];
    /* 0x3A8 */ s32 unk_3A8; /* 1 function */
    /* 0x3AC */ s32 unk_3AC; /* 2 functions */
    /* 0x3B0 */ u8 unk_3B0; /* 6 functions */
} S_updateRacerFrame_arg0; /* at least 0x3B1 bytes */
```

```c
typedef struct S_setInverseRateField2_arg0 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0xC2];
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x2C];
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0xC];
    /* 0x10C */ f32 unk_10C; /* 2 functions */
    /* 0x110 */ f32 unk_110; /* 2 functions */
    /* 0x114 */ f32 unk_114; /* 2 functions */
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x8];
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ f32 unk_130; /* 1 function */
} S_setInverseRateField2_arg0; /* at least 0x134 bytes */
```

```c
typedef struct S_setupMenuSlot_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_initRecordEntryPool_arg1_5C *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_setupMenuSlot_arg1_3C *unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x18];
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ struct S_initLayoutElement_arg1 *unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ struct S_splitAlignedQuads_arg0 *unk_74; /* 2 functions */
    /* 0x78 */ struct S_getPartNameValue_arg0 *unk_78; /* 2 functions */
    /* 0x7C */ struct S_splitAlignedQuads_arg0 *unk_7C; /* 2 functions */
    /* 0x80 */ struct S_splitAlignedQuads_arg0 *unk_80; /* 1 function */
} S_setupMenuSlot_arg1; /* at least 0x84 bytes */
```

```c
typedef struct S_bmpDecodeToSurface_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 6 functions */
    /* 0x44 */ s32 unk_44; /* 4 functions */
    /* 0x48 */ s32 unk_48; /* 4 functions */
    /* 0x4C */ u8 unk_4C[0x16];
    /* 0x62 */ u16 unk_62; /* 2 functions */
    /* 0x64 */ u8 unk_64[0x4];
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ u8 unk_6C[0x54C];
    /* 0x5B8 */ s32 unk_5B8; /* 2 functions */
    /* 0x5BC */ u8 unk_5BC[0x18];
    /* 0x5D4 */ s32 unk_5D4; /* 2 functions */
    /* 0x5D8 */ u8 unk_5D8[0x318];
    /* 0x8F0 */ u8 unk_8F0; /* 1 function */
    /* 0x8F1 */ u8 unk_8F1; /* 1 function */
    /* 0x8F2 */ u8 unk_8F2; /* 1 function */
    /* 0x8F3 */ u8 unk_8F3; /* 1 function */
    /* 0x8F4 */ u8 unk_8F4[0x5D8];
    /* 0xECC */ s32 unk_ECC; /* 1 function */
    /* 0xED0 */ u8 unk_ED0[0x4];
    /* 0xED4 */ s32 unk_ED4; /* 1 function */
} S_bmpDecodeToSurface_arg0; /* at least 0xED8 bytes */
```

```c
typedef struct S_bindPanelLayoutItems_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x28];
    /* 0x38 */ u8 unk_38; /* 1 function */
    /* 0x39 */ u8 unk_39[0x43];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x4];
    /* 0x84 */ struct S_bindLayoutItem_arg1 *unk_84; /* 3 functions */
    /* 0x88 */ struct S_bindLayoutItem_arg1 *unk_88; /* 3 functions */
    /* 0x8C */ struct S_bindPanelLayoutItems_arg1_8C *unk_8C; /* 4 functions */
    /* 0x90 */ struct S_runClonedTemplate_arg2 *unk_90; /* 3 functions */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x18];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
} S_bindPanelLayoutItems_arg1; /* at least 0xB8 bytes */
```

```c
typedef struct S_initStreamBase_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_initStreamBase_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_D_80082860 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x30];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ struct S_D_80082860_44 *unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x548];
    /* 0x5AC */ struct S_D_8003C558 *unk_5AC; /* 5 functions */
    /* 0x5B0 */ u8 unk_5B0[0x24];
    /* 0x5D4 */ s32 unk_5D4; /* 1 function */
    /* 0x5D8 */ s32 unk_5D8; /* 1 function */
} S_D_80082860; /* at least 0x5DC bytes */
```

```c
typedef struct S_appendReverbDelayCommands_arg1 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 5 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_appendReverbCommands_arg0 *unk_20; /* 3 functions */
    /* 0x24 */ struct S_reverbPool_18 *unk_24; /* 5 functions */
} S_appendReverbDelayCommands_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_audioVoiceCommand_arg2 {
    /* 0x00 */ struct S_audioVoiceCommand_arg2 *unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function; also u16 at 0xE */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_audioVoiceSetup_arg2 *unk_18; /* 1 function */
} S_audioVoiceCommand_arg2; /* at least 0x1C bytes */
```

```c
typedef struct S_initAltRequestObject_arg0 {
    /* 0x00 */ struct S_initAltRequestObject_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_initAltRequestObject_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_keyframeCurveType_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 2 functions */
} S_keyframeCurveType_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_bindRecordValue_arg1 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_bindRecordValue_arg1_24 *unk_24; /* 4 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ struct S_loadMaterialFile_arg0 *unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ u16 unk_48; /* 3 functions */
    /* 0x4A */ s16 unk_4A; /* 1 function */
} S_bindRecordValue_arg1; /* at least 0x4C bytes */
```

```c
typedef struct S_osPfsAllocateFile_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ u8 unk_0C[0x44];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ s32 unk_60; /* 3 functions */
    /* 0x64 */ u8 unk_64; /* 3 functions */
    /* 0x65 */ u8 unk_65; /* 1 function */
} S_osPfsAllocateFile_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_appendReverbDelayCommands_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S_reverbPool_14 *unk_14; /* 4 functions */
    /* 0x18 */ struct S_reverbPool_14 *unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ struct S_appendReverbDelayCommands_arg1 *unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24; /* 2 functions */
} S_appendReverbDelayCommands_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_forwardDestroyBlockOwner_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_D_8003DD20 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_forwardDestroyBlockOwner_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_sendEventIfActive_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_sendEventIfActive_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 3 functions */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ u8 unk_2C; /* 3 functions */
} S_sendEventIfActive_arg0; /* at least 0x2D bytes */
```

```c
typedef struct S_findNameInEntries_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_findNameInEntries_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ struct S_findNameInEntries_arg0_1C *unk_1C; /* 5 functions */
} S_findNameInEntries_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_stampPieceOnBoard_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_resetGridCell_arg0 *unk_08; /* 5 functions */
    /* 0x0C */ struct S_addPlacementEntry_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_stampPieceOnBoard_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_sendEntryEvent_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_sendEntryEvent_arg0_1C *unk_1C; /* 3 functions */
} S_sendEntryEvent_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_initPanelObject_ret {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s32 unk_50; /* 5 functions */
    /* 0x54 */ u8 unk_54[0x48];
    /* 0x9C */ struct S_retagIndexEntry_arg1 *unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4C];
    /* 0xEC */ struct S_initPanelObject_ret_EC *unk_EC; /* 1 function */
} S_initPanelObject_ret; /* at least 0xF0 bytes */
```

```c
typedef struct S_initRaceObjectAll_arg0 {
    /* 0x00 */ struct S_initGlobalSubsystem_arg0 *unk_00; /* 6 functions */
    /* 0x04 */ u8 unk_04[0x34D4];
    /* 0x34D8 */ s32 unk_34D8; /* 1 function */
} S_initRaceObjectAll_arg0; /* at least 0x34DC bytes */
```

```c
typedef struct S_syncCameraToTarget_arg0 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ u8 unk_04; /* 1 function */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x14];
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 3 functions */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 3 functions */
    /* 0x70 */ f32 unk_70; /* 3 functions */
    /* 0x74 */ f32 unk_74; /* 3 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 2 functions */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ s32 unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x8];
    /* 0xA0 */ f32 unk_A0; /* 1 function */
    /* 0xA4 */ f32 unk_A4; /* 1 function */
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 2 functions */
    /* 0xB0 */ f32 unk_B0; /* 2 functions */
    /* 0xB4 */ f32 unk_B4; /* 2 functions */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ f32 unk_C8; /* 1 function */
    /* 0xCC */ f32 unk_CC; /* 2 functions */
    /* 0xD0 */ f32 unk_D0; /* 2 functions */
    /* 0xD4 */ struct S_syncCameraToTarget_arg0_D4 *unk_D4; /* 3 functions */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 2 functions */
    /* 0xE8 */ f32 unk_E8; /* 2 functions */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0x4];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 1 function */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 1 function */
    /* 0x118 */ f32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ f32 unk_120; /* 1 function */
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ struct S_syncCameraToTarget_arg0_144 *unk_144; /* 1 function */
    /* 0x148 */ struct S_updateCameraTransform_arg0 *unk_148; /* 3 functions */
    /* 0x14C */ struct S_syncCameraToTarget_ret *unk_14C; /* 1 function */
} S_syncCameraToTarget_arg0; /* at least 0x150 bytes */
```

```c
typedef struct S_initRacerBaseObject_arg0 {
    /* 0x00 */ struct S_gBaseObjectVtable *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4C];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x5C];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x4];
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ u8 unk_D8[0x1A8];
    /* 0x280 */ s32 unk_280; /* 1 function */
    /* 0x284 */ s32 unk_284; /* 1 function */
    /* 0x288 */ u8 unk_288[0x4];
    /* 0x28C */ s16 unk_28C; /* 1 function */
    /* 0x28E */ u8 unk_28E[0x2];
    /* 0x290 */ s32 unk_290; /* 1 function */
    /* 0x294 */ s32 unk_294; /* 1 function */
    /* 0x298 */ s32 unk_298; /* 1 function */
    /* 0x29C */ s32 unk_29C; /* 1 function */
    /* 0x2A0 */ s32 unk_2A0; /* 1 function */
    /* 0x2A4 */ s32 unk_2A4; /* 1 function */
    /* 0x2A8 */ s32 unk_2A8; /* 1 function */
    /* 0x2AC */ s16 unk_2AC; /* 1 function */
    /* 0x2AE */ u8 unk_2AE[0x2];
    /* 0x2B0 */ s32 unk_2B0; /* 1 function */
    /* 0x2B4 */ s32 unk_2B4; /* 1 function */
    /* 0x2B8 */ s32 unk_2B8; /* 1 function */
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
    /* 0x2C4 */ s32 unk_2C4; /* 1 function */
    /* 0x2C8 */ s32 unk_2C8; /* 1 function */
    /* 0x2CC */ u8 unk_2CC[0x474];
    /* 0x740 */ s32 unk_740; /* 1 function */
    /* 0x744 */ s32 unk_744; /* 1 function */
    /* 0x748 */ s32 unk_748; /* 1 function */
} S_initRacerBaseObject_arg0; /* at least 0x74C bytes */
```

```c
typedef struct S_updateSpawnState_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S_sweepSphereHit_arg0 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_placeObjectOnTrack_arg1 *unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_updateSpawnState_arg0_30 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_updateSpawnState_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_releaseSeekersForTarget_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ struct S_buildRotationFromDirUp_arg0 *unk_3C; /* 2 functions */
    /* 0x40 */ struct S_updateSpawnState_arg0_40 *unk_40; /* 2 functions */
    /* 0x44 */ struct S_updateSpawnState_arg0_44 *unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ struct S_updateSpawnState_arg0_58 *unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_updateSpawnState_arg0_60 *unk_60; /* 1 function */
    /* 0x64 */ struct S_updateSpawnState_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x8];
    /* 0x70 */ struct S_updateSpawnState_arg0_70 *unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ struct S_dispatchEntryEvent_arg2 *unk_78; /* 1 function */
    /* 0x7C */ struct S_updateSpawnState_arg0_7C *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80; /* 1 function */
    /* 0x81 */ u8 unk_81[0x5F];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0x70];
    /* 0x154 */ f32 unk_154; /* 1 function */
    /* 0x158 */ f32 unk_158; /* 1 function */
    /* 0x15C */ f32 unk_15C; /* 1 function */
    /* 0x160 */ u8 unk_160[0x20];
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ f32 unk_188; /* 1 function */
    /* 0x18C */ u8 unk_18C[0x18];
    /* 0x1A4 */ s32 unk_1A4; /* 1 function */
} S_updateSpawnState_arg0; /* at least 0x1A8 bytes */
```

```c
typedef struct S_stepEmitter_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_stepEmitter_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x90];
    /* 0x98 */ u8 unk_98; /* 3 functions */
    /* 0x99 */ u8 unk_99[0x3];
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ u8 unk_AC[0x4];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 2 functions */
    /* 0xB8 */ s32 unk_B8; /* 2 functions; also u8 at 0xBB */
    /* 0xBC */ u8 unk_BC[0x4];
    /* 0xC0 */ f32 unk_C0; /* 2 functions */
    /* 0xC4 */ f32 unk_C4; /* 2 functions */
    /* 0xC8 */ f32 unk_C8; /* 2 functions */
    /* 0xCC */ f32 unk_CC; /* 1 function */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4; /* 1 function */
    /* 0xD5 */ u8 unk_D5; /* 1 function */
    /* 0xD6 */ u8 unk_D6; /* 1 function */
    /* 0xD7 */ u8 unk_D7; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 2 functions */
    /* 0xDC */ f32 unk_DC; /* 2 functions */
    /* 0xE0 */ f32 unk_E0; /* 2 functions */
    /* 0xE4 */ f32 unk_E4; /* 2 functions */
    /* 0xE8 */ u8 unk_E8[0x4];
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ u8 unk_F0[0xC];
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ u8 unk_100[0x18];
    /* 0x118 */ f32 unk_118; /* 2 functions */
    /* 0x11C */ f32 unk_11C; /* 2 functions */
    /* 0x120 */ f32 unk_120; /* 2 functions */
} S_stepEmitter_arg0; /* at least 0x124 bytes */
```

```c
typedef struct S_initTransformDefaults_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ struct S_spawnListObject_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ struct S_initTransformDefaults_arg0 *unk_3C; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ struct S_spawnListObject_arg0 *unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x764];
    /* 0x7AC */ s32 unk_7AC; /* 1 function */
    /* 0x7B0 */ s32 unk_7B0; /* 1 function */
    /* 0x7B4 */ s32 unk_7B4; /* 1 function */
    /* 0x7B8 */ u8 unk_7B8[0xC];
    /* 0x7C4 */ f32 unk_7C4; /* 1 function */
    /* 0x7C8 */ f32 unk_7C8; /* 1 function */
    /* 0x7CC */ u8 unk_7CC[0x4];
    /* 0x7D0 */ struct S_initTransformDefaults_arg0 *unk_7D0; /* 1 function */
    /* 0x7D4 */ u8 unk_7D4[0x8];
    /* 0x7DC */ struct S_initTransformDefaults_arg0 *unk_7DC; /* 1 function */
    /* 0x7E0 */ u8 unk_7E0[0x4];
    /* 0x7E4 */ s32 unk_7E4; /* 1 function */
    /* 0x7E8 */ u8 unk_7E8[0x1C];
    /* 0x804 */ f32 unk_804; /* 1 function */
    /* 0x808 */ u8 unk_808[0x2C];
    /* 0x834 */ struct S_initTransformDefaults_arg0_834 *unk_834; /* 1 function */
} S_initTransformDefaults_arg0; /* at least 0x838 bytes */
```

```c
typedef struct S_initEntityNode_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0xA8];
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x3C];
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0xF4];
    /* 0x21C */ s32 unk_21C; /* 1 function */
    /* 0x220 */ u8 unk_220[0x8];
    /* 0x228 */ s32 unk_228; /* 1 function */
    /* 0x22C */ u8 unk_22C[0x4];
    /* 0x230 */ s32 unk_230; /* 1 function */
    /* 0x234 */ s32 unk_234; /* 1 function */
    /* 0x238 */ f32 unk_238; /* 1 function */
    /* 0x23C */ s32 unk_23C; /* 1 function */
    /* 0x240 */ s32 unk_240; /* 1 function */
    /* 0x244 */ s32 unk_244; /* 1 function */
    /* 0x248 */ s32 unk_248; /* 1 function */
    /* 0x24C */ s32 unk_24C; /* 1 function */
    /* 0x250 */ s32 unk_250; /* 1 function */
    /* 0x254 */ u8 unk_254[0x1C];
    /* 0x270 */ s32 unk_270; /* 1 function */
    /* 0x274 */ s32 unk_274; /* 1 function */
    /* 0x278 */ s32 unk_278; /* 1 function */
    /* 0x27C */ u8 unk_27C[0x18];
    /* 0x294 */ s32 unk_294; /* 1 function */
} S_initEntityNode_arg0; /* at least 0x298 bytes */
```

```c
typedef struct S_applyTargetBindings_arg2 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 4 functions */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 4 functions */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ u8 unk_48; /* 2 functions */
    /* 0x49 */ u8 unk_49[0x7];
    /* 0x50 */ f32 unk_50; /* 3 functions */
    /* 0x54 */ f32 unk_54; /* 3 functions */
    /* 0x58 */ f32 unk_58; /* 3 functions */
    /* 0x5C */ f32 unk_5C; /* 3 functions */
    /* 0x60 */ f32 unk_60; /* 3 functions */
    /* 0x64 */ f32 unk_64; /* 3 functions */
    /* 0x68 */ f32 unk_68; /* 3 functions */
    /* 0x6C */ f32 unk_6C; /* 3 functions */
    /* 0x70 */ f32 unk_70; /* 3 functions */
    /* 0x74 */ f32 unk_74; /* 4 functions */
    /* 0x78 */ struct S_applyTargetBindings_arg2_78 *unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 4 functions */
    /* 0x84 */ f32 unk_84; /* 4 functions */
    /* 0x88 */ s32 unk_88; /* 4 functions */
} S_applyTargetBindings_arg2; /* at least 0x8C bytes */
```

```c
typedef struct S_updateFlyingEffect_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_updateFlyingEffect_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x18];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
    /* 0x40 */ f32 unk_40; /* 3 functions */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ f32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 2 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
    /* 0x64 */ f32 unk_64; /* 2 functions */
    /* 0x68 */ u8 unk_68[0x34];
    /* 0x9C */ struct S_updateFlyingEffect_arg0_9C *unk_9C; /* 3 functions */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ struct S_updateFlyingEffect_arg0_A4 *unk_A4; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x178];
    /* 0x220 */ f32 unk_220; /* 3 functions */
    /* 0x224 */ f32 unk_224; /* 1 function */
    /* 0x228 */ f32 unk_228; /* 1 function */
    /* 0x22C */ f32 unk_22C; /* 2 functions */
    /* 0x230 */ f32 unk_230; /* 1 function */
    /* 0x234 */ f32 unk_234; /* 1 function */
    /* 0x238 */ f32 unk_238; /* 1 function */
    /* 0x23C */ s32 unk_23C; /* 3 functions */
} S_updateFlyingEffect_arg0; /* at least 0x240 bytes */
```

```c
typedef struct S_partKeyChanged_arg0 {
    /* 0x00 */ struct S_partKeyChanged_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xCC];
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x1B0];
    /* 0x284 */ struct S_partKeyChanged_arg0_284 *unk_284; /* 1 function */
    /* 0x288 */ u8 unk_288[0xCC];
    /* 0x354 */ struct S_releaseCurrentSlot_ret *unk_354; /* 4 functions */
    /* 0x358 */ u8 unk_358[0x4];
    /* 0x35C */ s32 unk_35C; /* 1 function */
    /* 0x360 */ u16 unk_360; /* 1 function */
    /* 0x362 */ u8 unk_362[0x2];
    /* 0x364 */ s32 unk_364; /* 1 function */
    /* 0x368 */ u8 unk_368[0x10C];
    /* 0x474 */ struct S_partKeyChanged_arg0_474 *unk_474; /* 1 function */
    /* 0x478 */ u8 unk_478[0x10];
    /* 0x488 */ s32 unk_488; /* 1 function */
    /* 0x48C */ s32 unk_48C; /* 1 function */
    /* 0x490 */ u8 unk_490[0x60];
    /* 0x4F0 */ s32 unk_4F0; /* 1 function */
    /* 0x4F4 */ u8 unk_4F4[0x108];
    /* 0x5FC */ s32 unk_5FC; /* 1 function */
    /* 0x600 */ u8 unk_600[0x60];
    /* 0x660 */ s32 unk_660; /* 1 function */
    /* 0x664 */ u8 unk_664[0x108];
    /* 0x76C */ s32 unk_76C; /* 1 function */
    /* 0x770 */ u8 unk_770[0x60];
    /* 0x7D0 */ s32 unk_7D0; /* 1 function */
    /* 0x7D4 */ u8 unk_7D4[0x108];
    /* 0x8DC */ s32 unk_8DC; /* 1 function */
    /* 0x8E0 */ u8 unk_8E0[0x60];
    /* 0x940 */ s32 unk_940; /* 1 function */
    /* 0x944 */ u8 unk_944[0x4314];
    /* 0x4C58 */ s32 unk_4C58; /* 2 functions */
    /* 0x4C5C */ u8 unk_4C5C[0xC8];
    /* 0x4D24 */ s32 unk_4D24; /* 1 function */
    /* 0x4D28 */ u8 unk_4D28[0x14];
    /* 0x4D3C */ u8 unk_4D3C; /* 2 functions */
    /* 0x4D3D */ u8 unk_4D3D; /* 2 functions */
    /* 0x4D3E */ u8 unk_4D3E; /* 2 functions */
    /* 0x4D3F */ u8 unk_4D3F; /* 2 functions */
    /* 0x4D40 */ u8 unk_4D40[0x10];
    /* 0x4D50 */ s32 unk_4D50; /* 1 function */
    /* 0x4D54 */ s32 unk_4D54; /* 1 function */
} S_partKeyChanged_arg0; /* at least 0x4D58 bytes */
```

```c
typedef struct S_buildFrameDisplayList_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_callChildSlot23_arg0 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x3C];
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0xD8];
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ u8 unk_138[0xC];
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ s32 unk_154; /* 2 functions */
    /* 0x158 */ struct S_buildFrameDisplayList_arg0_158 *unk_158; /* 1 function */
    /* 0x15C */ u8 unk_15C[0x20];
    /* 0x17C */ s32 unk_17C; /* 1 function */
    /* 0x180 */ u8 unk_180[0x8C];
    /* 0x20C */ s32 unk_20C; /* 1 function */
    /* 0x210 */ u8 unk_210[0x4];
    /* 0x214 */ s32 unk_214; /* 1 function */
    /* 0x218 */ u8 unk_218[0xF0];
    /* 0x308 */ s32 unk_308; /* 4 functions */
    /* 0x30C */ struct S_buildFrameDisplayList_arg2 *unk_30C; /* 1 function */
    /* 0x310 */ u8 unk_310[0x22];
    /* 0x332 */ u16 unk_332; /* 1 function */
    /* 0x334 */ u8 unk_334[0x2];
    /* 0x336 */ u16 unk_336; /* 1 function */
    /* 0x338 */ u16 unk_338; /* 1 function */
    /* 0x33A */ u8 unk_33A[0x16BE];
    /* 0x19F8 */ s32 unk_19F8; /* 1 function */
    /* 0x19FC */ s32 unk_19FC; /* 1 function */
} S_buildFrameDisplayList_arg0; /* at least 0x1A00 bytes */
```

```c
typedef struct S_initSlotFromSource_arg0 {
    /* 0x00 */ u8 unk_00[0x7C];
    /* 0x7C */ struct S_initSlotFromSource_arg1 *unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x70];
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ u8 unk_FC[0x20];
    /* 0x11C */ f32 unk_11C; /* 1 function */
    /* 0x120 */ f32 unk_120; /* 1 function */
    /* 0x124 */ u8 unk_124[0x4];
    /* 0x128 */ s8 unk_128; /* 1 function */
    /* 0x129 */ s8 unk_129; /* 1 function */
    /* 0x12A */ s8 unk_12A; /* 1 function */
    /* 0x12B */ s8 unk_12B; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x78];
    /* 0x1A4 */ struct S_initSlotFromSource_arg1 *unk_1A4; /* 1 function */
    /* 0x1A8 */ u8 unk_1A8[0x168];
    /* 0x310 */ f32 unk_310; /* 1 function */
    /* 0x314 */ f32 unk_314; /* 1 function */
    /* 0x318 */ f32 unk_318; /* 1 function */
    /* 0x31C */ f32 unk_31C; /* 1 function */
    /* 0x320 */ f32 unk_320; /* 1 function */
    /* 0x324 */ f32 unk_324; /* 1 function */
    /* 0x328 */ s32 unk_328; /* 2 functions */
    /* 0x32C */ u8 unk_32C[0x4];
    /* 0x330 */ s32 unk_330; /* 2 functions */
    /* 0x334 */ u8 unk_334[0x4];
    /* 0x338 */ f32 unk_338; /* 2 functions */
    /* 0x33C */ u8 unk_33C; /* 2 functions */
    /* 0x33D */ u8 unk_33D[0x7];
    /* 0x344 */ f32 unk_344; /* 1 function */
} S_initSlotFromSource_arg0; /* at least 0x348 bytes */
```

```c
typedef struct S_clearVehicleFields_arg0 {
    /* 0x00 */ struct S_clearVehicleFields_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_clearVehicleFields_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ u8 unk_0C[0x90];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x10];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x10];
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x4];
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s8 unk_D8; /* 1 function */
    /* 0xD9 */ u8 unk_D9[0x1];
    /* 0xDA */ s8 unk_DA; /* 1 function */
    /* 0xDB */ u8 unk_DB[0x3];
    /* 0xDE */ s16 unk_DE; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0xCE4];
    /* 0xDC8 */ s32 unk_DC8; /* 2 functions */
    /* 0xDCC */ s32 unk_DCC; /* 2 functions */
    /* 0xDD0 */ s32 unk_DD0; /* 2 functions */
    /* 0xDD4 */ u8 unk_DD4[0x84];
    /* 0xE58 */ s32 unk_E58; /* 1 function */
    /* 0xE5C */ s32 unk_E5C; /* 1 function */
    /* 0xE60 */ u8 unk_E60[0xC0];
    /* 0xF20 */ s32 unk_F20; /* 2 functions */
    /* 0xF24 */ u8 unk_F24[0x60];
    /* 0xF84 */ s32 unk_F84; /* 1 function */
    /* 0xF88 */ s32 unk_F88; /* 1 function */
} S_clearVehicleFields_arg0; /* at least 0xF8C bytes */
```

```c
typedef struct S_parseEntryExtraProperty_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 3 functions */
    /* 0x48 */ u8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49[0x7];
    /* 0x50 */ s32 unk_50; /* 2 functions; also u16 at 0x52 */
    /* 0x54 */ s8 unk_54; /* 1 function */
    /* 0x55 */ s8 unk_55; /* 1 function */
    /* 0x56 */ s8 unk_56; /* 1 function */
    /* 0x57 */ u8 unk_57[0x1];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C; /* 1 function */
    /* 0x5D */ u8 unk_5D[0x7];
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function; also u16 at 0x6E */
} S_parseEntryExtraProperty_arg0; /* at least 0x70 bytes */
```

```c
typedef struct S_initClearedChildObject_arg0 {
    /* 0x00 */ struct S_gChildObjectVtable *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
} S_initClearedChildObject_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_initRangeObjectGroup_arg0 {
    /* 0x00 */ struct S_initRangeObjectGroup_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_initRacerSlot_arg2 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_initRangeObjectGroup_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_initRangeObjectGroup_arg0_C *unk_0C; /* 3 functions */
    /* 0x10 */ struct S_initRangeObjectGroup_arg0_10 *unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xF4];
    /* 0x10C */ s32 unk_10C; /* 2 functions */
    /* 0x110 */ u8 unk_110[0xF4];
    /* 0x204 */ s32 unk_204; /* 2 functions */
    /* 0x208 */ u8 unk_208[0x184];
    /* 0x38C */ s32 unk_38C; /* 2 functions */
    /* 0x390 */ s32 unk_390; /* 1 function */
    /* 0x394 */ s32 unk_394; /* 1 function */
    /* 0x398 */ s32 unk_398; /* 1 function */
    /* 0x39C */ f32 unk_39C; /* 2 functions */
    /* 0x3A0 */ f32 unk_3A0; /* 2 functions */
    /* 0x3A4 */ f32 unk_3A4; /* 2 functions */
    /* 0x3A8 */ s32 unk_3A8; /* 1 function */
    /* 0x3AC */ s32 unk_3AC; /* 1 function */
    /* 0x3B0 */ u8 unk_3B0; /* 2 functions */
    /* 0x3B1 */ u8 unk_3B1[0x3];
    /* 0x3B4 */ s32 unk_3B4; /* 2 functions */
} S_initRangeObjectGroup_arg0; /* at least 0x3B8 bytes */
```

```c
typedef struct S_initObjectHeader_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 5 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_initObjectHeader_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_findSegmentTriangleHit_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_copyVec3Alt_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_findSegmentTriangleHit_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_findSegmentTriangleHit_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ struct S_findSegmentTriangleHit_arg0_20 *unk_20; /* 5 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ struct S_findSegmentTriangleHit_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ struct S_copyVec3Alt_arg0 *unk_4C; /* 1 function */
    /* 0x50 */ struct S_isPointInTriangle_arg1 *unk_50; /* 1 function */
    /* 0x54 */ struct S_isPointInTriangle_arg0 *unk_54; /* 1 function */
    /* 0x58 */ struct S_findSegmentTriangleHit_arg0_58 *unk_58; /* 1 function */
    /* 0x5C */ struct S_findSegmentTriangleHit_arg0_5C *unk_5C; /* 1 function */
} S_findSegmentTriangleHit_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_bindLayoutItem_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x8];
    /* 0x28 */ struct S_bindPanelLayoutItems_arg0 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ s8 unk_38; /* 1 function */
    /* 0x39 */ u8 unk_39[0x47];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ struct S_bindItemState_arg0_1A8 *unk_84; /* 2 functions */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
} S_bindLayoutItem_arg1; /* at least 0xA0 bytes */
```

```c
typedef struct S_initEmbeddedObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_embeddedObjectVtable *unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_initEmbeddedObject_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_initObjectFromActor_arg1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_initVtblObject_arg0_174 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_initRecordEntryPool_arg1 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_initRecordEntryPool_arg1 *unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ struct S_startImpactEffect_arg1 *unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
} S_initObjectFromActor_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_initBaseObject_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0xC];
    /* 0x44 */ s8 unk_44; /* 1 function */
    /* 0x45 */ u8 unk_45[0x3F];
    /* 0x84 */ s8 unk_84; /* 1 function */
    /* 0x85 */ u8 unk_85[0x11F];
    /* 0x1A4 */ s32 unk_1A4; /* 2 functions */
    /* 0x1A8 */ u8 unk_1A8[0x40];
    /* 0x1E8 */ s32 unk_1E8; /* 1 function */
    /* 0x1EC */ u8 unk_1EC[0x8];
    /* 0x1F4 */ s32 unk_1F4; /* 1 function */
    /* 0x1F8 */ s32 unk_1F8; /* 1 function */
    /* 0x1FC */ s32 unk_1FC; /* 1 function */
    /* 0x200 */ s32 unk_200; /* 1 function */
    /* 0x204 */ s32 unk_204; /* 1 function */
    /* 0x208 */ s32 unk_208; /* 1 function */
    /* 0x20C */ u8 unk_20C[0x440];
    /* 0x64C */ s32 unk_64C; /* 1 function */
    /* 0x650 */ s32 unk_650; /* 1 function */
} S_initBaseObject_arg0; /* at least 0x654 bytes */
```

```c
typedef struct S_videoModeTable {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_videoModeTable; /* at least 0x44 bytes */
```

```c
typedef struct S_pushListNode_arg1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x20];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_initPixelMaskTable_ret *unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x10];
    /* 0x44 */ struct S_pushListNode_arg1 *unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0xE4];
    /* 0x12C */ struct S_pushListNode_arg1_12C *unk_12C; /* 2 functions */
    /* 0x130 */ struct S_pushListNode_arg0 *unk_130; /* 1 function */
    /* 0x134 */ s32 unk_134; /* 1 function */
    /* 0x138 */ s32 unk_138; /* 1 function */
    /* 0x13C */ u8 unk_13C[0x1C];
    /* 0x158 */ struct S_pushListNode_arg0 *unk_158; /* 1 function */
    /* 0x15C */ s32 unk_15C; /* 1 function */
    /* 0x160 */ u8 unk_160[0x1C];
    /* 0x17C */ s32 unk_17C; /* 1 function */
    /* 0x180 */ u8 unk_180[0x18];
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ u8 unk_19C[0x16C];
    /* 0x308 */ s32 unk_308; /* 1 function */
    /* 0x30C */ struct S_initImageContext_arg2 *unk_30C; /* 1 function */
} S_pushListNode_arg1; /* at least 0x310 bytes */
```

```c
typedef struct S_setupEntryObjectBase_arg0 {
    /* 0x00 */ struct S_D_800CBED0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11[0x7];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
} S_setupEntryObjectBase_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_showNamedPanel_arg0 {
    /* 0x00 */ u8 unk_00[0xD0];
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ u8 unk_D4[0x280];
    /* 0x354 */ struct S_showNamedPanel_arg0_354 *unk_354; /* 1 function */
    /* 0x358 */ u8 unk_358[0xC];
    /* 0x364 */ s32 unk_364; /* 1 function */
    /* 0x368 */ u8 unk_368[0x48F0];
    /* 0x4C58 */ s32 unk_4C58; /* 1 function */
    /* 0x4C5C */ u8 unk_4C5C[0x5C];
    /* 0x4CB8 */ u16 unk_4CB8; /* 1 function */
    /* 0x4CBA */ u8 unk_4CBA[0x1A];
    /* 0x4CD4 */ u16 unk_4CD4; /* 1 function */
    /* 0x4CD6 */ u8 unk_4CD6[0x2A];
    /* 0x4D00 */ struct S_showNamedPanel_arg0_4D00 *unk_4D00; /* 1 function */
    /* 0x4D04 */ u8 unk_4D04[0x38];
    /* 0x4D3C */ s32 unk_4D3C; /* 1 function; also u8 at 0x4D3D; also u8 at 0x4D3E; also u8 at 0x4D3F */
    /* 0x4D40 */ u8 unk_4D40[0x4];
    /* 0x4D44 */ s32 unk_4D44; /* 1 function */
    /* 0x4D48 */ u16 unk_4D48; /* 1 function */
    /* 0x4D4A */ u8 unk_4D4A[0xA];
    /* 0x4D54 */ s32 unk_4D54; /* 1 function */
} S_showNamedPanel_arg0; /* at least 0x4D58 bytes */
```

```c
typedef struct S_submitEntryState_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ u8 unk_20[0x8];
    /* 0x28 */ struct S_submitEntryState_arg1_28 *unk_28; /* 3 functions */
    /* 0x2C */ u8 unk_2C[0x24];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x10];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ struct S_submitEntryState_arg1_84 *unk_84; /* 1 function */
} S_submitEntryState_arg1; /* at least 0x88 bytes */
```

```c
typedef struct S_initOwnerObject_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_initOwnerObject_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_initOwnerObject_arg0_18 *unk_18; /* 2 functions */
    /* 0x1C */ struct S_initOwnerObject_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_initOwnerObject_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_initOwnerObject_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_initOwnerObject_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_insertTopThreeEntry_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ struct S_insertTopThreeEntry_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ u8 unk_70[0x8];
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ f32 unk_84; /* 2 functions */
    /* 0x88 */ u8 unk_88[0x8];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x14];
    /* 0xA8 */ struct S_initPathEntry_arg2 *unk_A8; /* 2 functions */
} S_insertTopThreeEntry_arg0; /* at least 0xAC bytes */
```

```c
typedef struct S_callObjectVectorHook_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_callObjectVectorHook_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ struct S_mirrorCollisionModelY_arg0 *unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x2C];
    /* 0x90 */ struct S_flipMeshSigns_arg0 *unk_90; /* 1 function */
} S_callObjectVectorHook_arg0; /* at least 0x94 bytes */
```

```c
typedef struct S_initObjectPool_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_addObjectPoolToOwner_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_initObjectPool_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_initObjectPool_arg0_10 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_initObjectPool_arg0_14 *unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x758];
    /* 0x770 */ struct S_initObjectPool_arg0_770 *unk_770; /* 1 function */
    /* 0x774 */ u8 unk_774[0x70];
    /* 0x7E4 */ s32 unk_7E4; /* 1 function */
    /* 0x7E8 */ u8 unk_7E8[0x12FC];
    /* 0x1AE4 */ struct S_initObjectPool_arg0_1AE4 *unk_1AE4; /* 1 function */
    /* 0x1AE8 */ u8 unk_1AE8[0x30];
    /* 0x1B18 */ s32 unk_1B18; /* 2 functions */
    /* 0x1B1C */ s32 unk_1B1C; /* 1 function */
    /* 0x1B20 */ s32 unk_1B20; /* 2 functions */
} S_initObjectPool_arg0; /* at least 0x1B24 bytes */
```

```c
typedef struct S_compareSortKeys_arg0 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
} S_compareSortKeys_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_initCountedBasicObject_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_initCountedBasicObject_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_initCountedBasicObject_arg0_18 *unk_18; /* 2 functions */
    /* 0x1C */ struct S_initCountedBasicObject_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_initCountedBasicObject_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_initCountedBasicObject_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_updateObjectByState_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ struct S_computeRaceLead_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xCBC];
    /* 0xCE0 */ u8 unk_CE0; /* 1 function */
    /* 0xCE1 */ u8 unk_CE1[0x3];
    /* 0xCE4 */ s32 unk_CE4; /* 2 functions */
    /* 0xCE8 */ s32 unk_CE8; /* 1 function */
    /* 0xCEC */ s32 unk_CEC; /* 1 function */
    /* 0xCF0 */ s32 unk_CF0; /* 1 function */
    /* 0xCF4 */ u8 unk_CF4[0x10];
    /* 0xD04 */ s32 unk_D04; /* 1 function */
    /* 0xD08 */ u8 unk_D08[0x4];
    /* 0xD0C */ s32 unk_D0C; /* 3 functions */
    /* 0xD10 */ u8 unk_D10[0x6C];
    /* 0xD7C */ s32 unk_D7C; /* 1 function */
    /* 0xD80 */ s32 unk_D80; /* 1 function */
} S_updateObjectByState_arg0; /* at least 0xD84 bytes */
```

```c
typedef struct S_loadMaterialFile_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_loadMaterialFile_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x10];
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ struct S_loadMaterialFile_arg0_3C *unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_loadMaterialFile_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_initObjectArrayEntry_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_D_800CA9F0 *unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x7];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s8 unk_30; /* 2 functions */
} S_initObjectArrayEntry_arg0; /* at least 0x31 bytes */
```

```c
typedef struct S_initDerivedPlacedObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_PARSE_ERROR_FILE *unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s8 unk_2C; /* 1 function */
} S_initDerivedPlacedObject_arg0; /* at least 0x2D bytes */
```

```c
typedef struct S_D_800CB480 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 2 functions */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ s16 unk_98; /* 1 function */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 2 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
} S_D_800CB480; /* at least 0xA8 bytes */
```

```c
typedef struct S_clearTriggerLink_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x28];
    /* 0x38 */ struct S_clearTriggerLink_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ struct S_clearTriggerLink_arg0_44 *unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 3 functions */
} S_clearTriggerLink_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_updateAnalogButtonEvents_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x68];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ struct S_updateAnalogButtonEvents_arg0_98 *unk_98; /* 2 functions */
    /* 0x9C */ u16 unk_9C; /* 1 function */
    /* 0x9E */ u8 unk_9E[0x2];
    /* 0xA0 */ s16 unk_A0; /* 1 function */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ struct S_updateAnalogButtonEvents_arg0_A4 *unk_A4; /* 3 functions */
    /* 0xA8 */ u8 unk_A8[0x4];
    /* 0xAC */ f32 unk_AC; /* 2 functions */
    /* 0xB0 */ f32 unk_B0; /* 2 functions */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
} S_updateAnalogButtonEvents_arg0; /* at least 0xB8 bytes */
```

```c
typedef struct S_initClearedLinkedObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_gLinkedObjectVtable *unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
} S_initClearedLinkedObject_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_D_8003C558 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 4 functions */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ s16 unk_20; /* 4 functions */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ u8 unk_28[0x10];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_8003C558; /* at least 0x40 bytes */
```

```c
typedef struct S_resetObjectBlockAndFree_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x18];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x18];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_resetObjectBlockAndFree_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_D_800CD330 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 2 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_D_800CD330; /* at least 0x38 bytes */
```

```c
typedef struct S_initListHead_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05[0x3];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_initListHead_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_destroyHandleObject_arg0 {
    /* 0x00 */ struct S_initRecordEntryPool_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_destroyHandleObject_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0xCC];
    /* 0xD4 */ s8 unk_D4; /* 1 function */
    /* 0xD5 */ s8 unk_D5; /* 1 function */
    /* 0xD6 */ s8 unk_D6; /* 1 function */
    /* 0xD7 */ s8 unk_D7; /* 1 function */
    /* 0xD8 */ u8 unk_D8[0x1C8];
    /* 0x2A0 */ s32 unk_2A0; /* 1 function */
} S_destroyHandleObject_arg0; /* at least 0x2A4 bytes */
```

```c
typedef struct S_copyVec3Alt_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ u16 unk_0C; /* 3 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 2 functions */
} S_copyVec3Alt_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_buildSortedBatches_arg0 {
    /* 0x00 */ struct S_initRecordEntryPool_arg1 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_buildSortedBatches_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ struct S_setBatchSource_arg2 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_setBatchEntryItem_ret *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
} S_buildSortedBatches_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_initStateEntryObject_arg0 {
    /* 0x00 */ struct S_gStateEntryVtable *unk_00; /* 4 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_initStateEntryObject_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_awardFinishPoints_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_awardFinishPoints_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_destroyBaseObject_arg0 {
    /* 0x00 */ struct S_gBaseObjectVtable *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0xAC];
    /* 0xB4 */ struct S_destroyBaseObject_arg0_B4 *unk_B4; /* 1 function */
    /* 0xB8 */ struct S_destroyBaseObject_arg0_B8 *unk_B8; /* 1 function */
    /* 0xBC */ struct S_destroyBaseObject_arg0_BC *unk_BC; /* 1 function */
    /* 0xC0 */ struct S_destroyBaseObject_arg0_C0 *unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x290];
    /* 0x354 */ struct S_destroyBaseObject_arg0_354 *unk_354; /* 1 function */
} S_destroyBaseObject_arg0; /* at least 0x358 bytes */
```

```c
typedef struct S_destroyLinkedSlotObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_D_8003C988 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_unlinkNodeFromBaseList_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_destroyLinkedSlotObject_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_destroyResettingSlotObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_unlinkObjectFromBaseList_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_destroyResettingSlotObject_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_destroyListNode_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_removeNodeFromOwnerList_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_destroyListNode_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_pushEntryOntoOwnerList_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_pushEntryOntoOwnerList_arg1_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_loadNamedParts_arg1 *unk_0C; /* 3 functions */
    /* 0x10 */ struct S_pushEntryOntoOwnerList_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
} S_pushEntryOntoOwnerList_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_detachListNode_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ struct S_detachListNode_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_detachListNode_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_drawFullSizeRect_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x128];
    /* 0x12C */ struct S_drawFullSizeRect_arg1_12C *unk_12C; /* 1 function */
    /* 0x130 */ s32 unk_130; /* 1 function */
    /* 0x134 */ u8 unk_134[0xC];
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ u8 unk_144[0x8];
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x1B8];
    /* 0x308 */ s32 unk_308; /* 4 functions */
} S_drawFullSizeRect_arg1; /* at least 0x30C bytes */
```

```c
typedef struct S_pushListNodeFront_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_pushListNodeFront_arg1 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_pushListNodeFront_arg1 *unk_18; /* 3 functions */
    /* 0x1C */ struct S_pushListNodeFront_arg1_1C *unk_1C; /* 3 functions */
} S_pushListNodeFront_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_setScaledTurnRate_arg0 {
    /* 0x00 */ u8 unk_00[0xC4];
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x528];
    /* 0x5F0 */ f32 unk_5F0; /* 1 function */
    /* 0x5F4 */ u8 unk_5F4[0x18];
    /* 0x60C */ f32 unk_60C; /* 2 functions */
    /* 0x610 */ u8 unk_610[0x1C];
    /* 0x62C */ f32 unk_62C; /* 2 functions */
    /* 0x630 */ u8 unk_630[0xE8];
    /* 0x718 */ f32 unk_718; /* 1 function */
    /* 0x71C */ f32 unk_71C; /* 1 function */
} S_setScaledTurnRate_arg0; /* at least 0x720 bytes */
```

```c
typedef struct S_resetObjectLink4_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x16C];
    /* 0x17C */ struct S_resetObjectLink4_arg0_17C *unk_17C; /* 1 function */
    /* 0x180 */ u8 unk_180[0x70];
    /* 0x1F0 */ s8 unk_1F0; /* 1 function */
} S_resetObjectLink4_arg0; /* at least 0x1F1 bytes */
```

```c
typedef struct S_contPifRam {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s8 unk_04; /* 2 functions */
    /* 0x05 */ s8 unk_05; /* 2 functions */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07[0x35];
    /* 0x3C */ s32 unk_3C; /* 4 functions */
} S_contPifRam; /* at least 0x40 bytes */
```

```c
typedef struct S_handleListSelect_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ struct S_handleListSelect_arg0_54 *unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xD4];
    /* 0x12C */ u8 unk_12C; /* 2 functions */
    /* 0x12D */ u8 unk_12D[0x43];
    /* 0x170 */ struct S_handleListSelect_arg0_170 *unk_170; /* 1 function */
    /* 0x174 */ u8 unk_174[0xA8];
    /* 0x21C */ struct S_pointInPartRect_arg1 *unk_21C; /* 2 functions */
    /* 0x220 */ u8 unk_220[0x4];
    /* 0x224 */ s32 unk_224; /* 3 functions */
} S_handleListSelect_arg0; /* at least 0x228 bytes */
```

```c
typedef struct S_sendCarEvent_arg0 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_sendCarEvent_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_parseSlotEntryBlock_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_parseSlotEntryBlock_arg0_10 *unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ struct S_parseSlotEntryBlock_arg1 *unk_40; /* 1 function */
    /* 0x44 */ struct S_parseEntryBlock_arg1 *unk_44; /* 1 function */
} S_parseSlotEntryBlock_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_readMatrix3x3_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_readMatrix3x3_arg0_10 *unk_10; /* 5 functions */
    /* 0x14 */ u8 unk_14[0x2C];
    /* 0x40 */ struct S_parseEntryFields_arg1 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ struct S_readNodeFields_arg1 *unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
} S_readMatrix3x3_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_sendPendingPakRequest_arg0 {
    /* 0x00 */ u8 unk_00[0x88];
    /* 0x88 */ s32 unk_88; /* 2 functions */
    /* 0x8C */ u8 unk_8C[0x34];
    /* 0xC0 */ s32 unk_C0; /* 4 functions */
    /* 0xC4 */ u8 unk_C4[0x20];
    /* 0xE4 */ struct S_isTableEntryValid_arg0 *unk_E4; /* 4 functions */
} S_sendPendingPakRequest_arg0; /* at least 0xE8 bytes */
```

```c
typedef struct S_destroyCompositeNode_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x38];
    /* 0x54 */ s32 unk_54; /* 4 functions */
    /* 0x58 */ u8 unk_58[0x990];
    /* 0x9E8 */ struct S_destroyCompositeNode_arg0_9E8 *unk_9E8; /* 1 function */
} S_destroyCompositeNode_arg0; /* at least 0x9EC bytes */
```

```c
typedef struct S_getMenuChainTail_ret {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ struct S_getMenuChainTail_ret_54 *unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x13C];
    /* 0x198 */ struct S_releaseActorSubobjects_arg0 *unk_198; /* 3 functions */
} S_getMenuChainTail_ret; /* at least 0x19C bytes */
```

```c
typedef struct S_findIndexedPartEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x18];
    /* 0x34 */ struct S_copyNameEntries_arg0 *unk_34; /* 5 functions */
} S_findIndexedPartEntry_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_endGroupStream_arg1 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ struct S_D_800CB480 *unk_28; /* 5 functions */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_endGroupStream_arg1; /* at least 0x38 bytes */
```

```c
typedef struct S_releaseRecordTableBlock_arg0 {
    /* 0x00 */ struct S_parseRecord_arg0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 4 functions */
} S_releaseRecordTableBlock_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_initLayoutElement_arg0 {
    /* 0x00 */ struct S_initLayoutElement_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_initLayoutElement_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_setTextBuffer_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38; /* 3 functions */
    /* 0x39 */ s8 unk_39; /* 1 function */
    /* 0x3A */ s8 unk_3A; /* 1 function */
    /* 0x3B */ u8 unk_3B[0x1];
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ u8 unk_3D[0x8];
    /* 0x45 */ s8 unk_45; /* 1 function */
    /* 0x46 */ u8 unk_46[0x8];
    /* 0x4E */ s8 unk_4E; /* 1 function */
    /* 0x4F */ u8 unk_4F[0x8];
    /* 0x57 */ s8 unk_57; /* 1 function */
    /* 0x58 */ u8 unk_58[0x8];
    /* 0x60 */ s8 unk_60; /* 1 function */
    /* 0x61 */ s8 unk_61; /* 1 function */
    /* 0x62 */ u8 unk_62[0xE];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x4];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ f32 unk_EC; /* 1 function */
    /* 0xF0 */ f32 unk_F0; /* 1 function */
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 2 functions */
    /* 0x100 */ f32 unk_100; /* 2 functions */
    /* 0x104 */ f32 unk_104; /* 1 function */
    /* 0x108 */ f32 unk_108; /* 1 function */
    /* 0x10C */ f32 unk_10C; /* 2 functions */
    /* 0x110 */ f32 unk_110; /* 1 function */
    /* 0x114 */ f32 unk_114; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0x20];
    /* 0x13C */ s32 unk_13C; /* 1 function */
} S_initLayoutElement_arg0; /* at least 0x140 bytes */
```

```c
typedef struct S_initImgFileObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x28];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x20];
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ s8 unk_99; /* 1 function */
    /* 0x9A */ s8 unk_9A; /* 1 function */
    /* 0x9B */ s8 unk_9B; /* 1 function */
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ s8 unk_9D; /* 1 function */
    /* 0x9E */ s8 unk_9E; /* 1 function */
    /* 0x9F */ s8 unk_9F; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x500];
    /* 0x5A4 */ s32 unk_5A4; /* 1 function */
    /* 0x5A8 */ s32 unk_5A8; /* 1 function */
    /* 0x5AC */ struct S_D_8003C558 *unk_5AC; /* 4 functions */
    /* 0x5B0 */ u8 unk_5B0[0x91C];
    /* 0xECC */ s32 unk_ECC; /* 1 function */
    /* 0xED0 */ s32 unk_ED0; /* 1 function */
    /* 0xED4 */ s32 unk_ED4; /* 1 function */
} S_initImgFileObject_arg0; /* at least 0xED8 bytes */
```

```c
typedef struct S_updateSceneEffects_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ struct S_updateFlashEffect_arg0 *unk_28; /* 2 functions */
    /* 0x2C */ struct S_initEntitySubObject_arg0 *unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x24];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x10];
    /* 0x74 */ struct S_updateSceneEffects_arg0_74 *unk_74; /* 1 function */
    /* 0x78 */ struct S_updateSceneEffects_arg0_1880 *unk_78; /* 1 function */
    /* 0x7C */ struct S_updateSceneEffects_arg0_1880 *unk_7C; /* 1 function */
    /* 0x80 */ struct S_updateSceneEffects_arg0_1880 *unk_80; /* 1 function */
    /* 0x84 */ struct S_updateSceneEffects_arg0_1880 *unk_84; /* 1 function */
    /* 0x88 */ struct S_updateSceneEffects_arg0_1880 *unk_88; /* 1 function */
    /* 0x8C */ struct S_updateSceneEffects_arg0_1880 *unk_8C; /* 1 function */
    /* 0x90 */ struct S_updateSceneEffects_arg0_1880 *unk_90; /* 1 function */
    /* 0x94 */ struct S_updateSceneEffects_arg0_1880 *unk_94; /* 1 function */
    /* 0x98 */ struct S_updateSceneEffects_arg0_1880 *unk_98; /* 1 function */
    /* 0x9C */ struct S_updateSceneEffects_arg0_1880 *unk_9C; /* 1 function */
    /* 0xA0 */ struct S_updateSceneEffects_arg0_1880 *unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0x17DC];
    /* 0x1880 */ struct S_updateSceneEffects_arg0_1880 *unk_1880; /* 3 functions */
    /* 0x1884 */ u8 unk_1884[0xB8];
    /* 0x193C */ struct S_destroyTween_arg0 *unk_193C; /* 2 functions */
    /* 0x1940 */ struct S_destroyTween_arg0 *unk_1940; /* 2 functions */
    /* 0x1944 */ struct S_destroyTween_arg0 *unk_1944; /* 1 function */
    /* 0x1948 */ struct S_destroyTween_arg0 *unk_1948; /* 1 function */
    /* 0x194C */ u8 unk_194C[0xC];
    /* 0x1958 */ struct S_trackNearestNode_arg1 *unk_1958; /* 1 function */
    /* 0x195C */ struct S_trackNearestNode_arg1 *unk_195C; /* 1 function */
    /* 0x1960 */ struct S_trackNearestNode_arg1 *unk_1960; /* 1 function */
    /* 0x1964 */ struct S_trackNearestNode_arg1 *unk_1964; /* 1 function */
    /* 0x1968 */ struct S_updateSceneEffects_arg0_1968 *unk_1968; /* 1 function */
    /* 0x196C */ struct S_updateSceneEffects_arg0_196C *unk_196C; /* 1 function */
    /* 0x1970 */ struct S_updateSceneEffects_arg0_1970 *unk_1970; /* 1 function */
    /* 0x1974 */ struct S_updateSceneEffects_arg0_1974 *unk_1974; /* 1 function */
    /* 0x1978 */ u8 unk_1978[0x24];
    /* 0x199C */ f32 unk_199C; /* 1 function */
} S_updateSceneEffects_arg0; /* at least 0x19A0 bytes */
```

```c
typedef struct S_constructInputDeviceBase_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_D_8002FDF0 *unk_28; /* 1 function */
    /* 0x2C */ struct S_D_8002FDF0 *unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s8 unk_58; /* 1 function */
    /* 0x59 */ u8 unk_59[0x2F];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ struct S_stoppableObjectVtable *unk_98; /* 3 functions */
    /* 0x9C */ u8 unk_9C[0x1C];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x20];
    /* 0xE4 */ s32 unk_E4; /* 1 function */
} S_constructInputDeviceBase_arg0; /* at least 0xE8 bytes */
```

```c
typedef struct S_initViewObject_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ s16 unk_60; /* 2 functions */
    /* 0x62 */ s16 unk_62; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 2 functions */
    /* 0x70 */ u8 unk_70[0x8];
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x8];
    /* 0x84 */ f32 unk_84; /* 2 functions */
} S_initViewObject_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_startBounceTween_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x38];
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x48];
    /* 0x8C */ f32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ u8 unk_94[0x30];
    /* 0xC4 */ struct S_startBounceTween_arg0_C4 *unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x14];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ u8 unk_E4[0xF0];
    /* 0x1D4 */ f32 unk_1D4; /* 1 function */
    /* 0x1D8 */ f32 unk_1D8; /* 1 function */
    /* 0x1DC */ f32 unk_1DC; /* 1 function */
    /* 0x1E0 */ u8 unk_1E0[0x50];
    /* 0x230 */ s32 unk_230; /* 1 function */
    /* 0x234 */ s32 unk_234; /* 1 function */
    /* 0x238 */ struct S_startBounceTween_arg0_238 *unk_238; /* 1 function */
    /* 0x23C */ s32 unk_23C; /* 1 function */
    /* 0x240 */ s32 unk_240; /* 1 function */
    /* 0x244 */ u8 unk_244[0x4];
    /* 0x248 */ s32 unk_248; /* 1 function */
    /* 0x24C */ u8 unk_24C[0x4];
    /* 0x250 */ s32 unk_250; /* 2 functions */
    /* 0x254 */ f32 unk_254; /* 1 function */
    /* 0x258 */ s32 unk_258; /* 1 function */
    /* 0x25C */ u8 unk_25C[0x4];
    /* 0x260 */ f32 unk_260; /* 1 function */
    /* 0x264 */ f32 unk_264; /* 1 function */
    /* 0x268 */ f32 unk_268; /* 1 function */
    /* 0x26C */ u8 unk_26C[0x14];
    /* 0x280 */ s32 unk_280; /* 1 function */
    /* 0x284 */ struct S_startBounceTween_arg0 *unk_284; /* 3 functions */
} S_startBounceTween_arg0; /* at least 0x288 bytes */
```

```c
typedef struct S_updateTireMarks_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_updateTireMarks_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x2C];
    /* 0x34 */ struct S_updateTireMarks_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x78];
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0xC];
    /* 0xC4 */ s32 unk_C4; /* 2 functions */
    /* 0xC8 */ u8 unk_C8[0x6C];
    /* 0x134 */ struct S_updateTireMarks_arg0_134 *unk_134; /* 2 functions */
    /* 0x138 */ u8 unk_138[0x90];
    /* 0x1C8 */ s32 unk_1C8; /* 2 functions */
    /* 0x1CC */ s32 unk_1CC; /* 1 function */
    /* 0x1D0 */ u8 unk_1D0[0x13C];
    /* 0x30C */ s32 unk_30C; /* 1 function */
    /* 0x310 */ f32 unk_310; /* 1 function */
    /* 0x314 */ f32 unk_314; /* 1 function */
    /* 0x318 */ f32 unk_318; /* 1 function */
    /* 0x31C */ f32 unk_31C; /* 1 function */
    /* 0x320 */ f32 unk_320; /* 1 function */
    /* 0x324 */ f32 unk_324; /* 1 function */
    /* 0x328 */ s32 unk_328; /* 1 function */
    /* 0x32C */ s32 unk_32C; /* 1 function */
    /* 0x330 */ s32 unk_330; /* 1 function */
    /* 0x334 */ s32 unk_334; /* 3 functions */
    /* 0x338 */ f32 unk_338; /* 1 function */
    /* 0x33C */ u8 unk_33C; /* 3 functions */
    /* 0x33D */ u8 unk_33D[0x3];
    /* 0x340 */ f32 unk_340; /* 1 function */
    /* 0x344 */ f32 unk_344; /* 1 function */
} S_updateTireMarks_arg0; /* at least 0x348 bytes */
```

```c
typedef struct S_updateEffectObject_arg0 {
    /* 0x00 */ struct S_updateEffectObject_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 4 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ struct S_updateEffectObject_arg0_1C *unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_updateEffectObject_arg0_24 *unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x1C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x70];
    /* 0xD4 */ struct S_updateEffectObject_arg0_D4 *unk_D4; /* 2 functions */
    /* 0xD8 */ u8 unk_D8[0x184];
    /* 0x25C */ s32 unk_25C; /* 1 function */
    /* 0x260 */ u8 unk_260[0xC];
    /* 0x26C */ s32 unk_26C; /* 1 function */
    /* 0x270 */ struct S_updateEffectObject_arg0_270 *unk_270; /* 3 functions */
    /* 0x274 */ struct S_updateEffectObject_arg0_274 *unk_274; /* 2 functions */
    /* 0x278 */ struct S_updateEffectObject_arg0_278 *unk_278; /* 2 functions */
    /* 0x27C */ u8 unk_27C[0x18];
    /* 0x294 */ s32 unk_294; /* 1 function */
} S_updateEffectObject_arg0; /* at least 0x298 bytes */
```

```c
typedef struct S_setupExtraObjectBase_arg0 {
    /* 0x00 */ struct S_D_800CC600 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_setupExtraObjectBase_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_setupExtraObjectBase_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_setupExtraObjectBase_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s8 unk_30; /* 1 function */
    /* 0x31 */ s8 unk_31; /* 1 function */
    /* 0x32 */ s8 unk_32; /* 1 function */
    /* 0x33 */ s8 unk_33; /* 1 function */
    /* 0x34 */ s8 unk_34; /* 1 function */
    /* 0x35 */ s8 unk_35; /* 1 function */
    /* 0x36 */ s8 unk_36; /* 1 function */
    /* 0x37 */ u8 unk_37[0x1];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_setupExtraObjectBase_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_initSubobjectWithVtable_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 2 functions */
    /* 0x64 */ s32 unk_64; /* 1 function */
} S_initSubobjectWithVtable_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S_readLevelRecordFields_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ u8 unk_10[0x10];
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ struct S_readLevelRecordFields_arg0_60 *unk_60; /* 1 function */
} S_readLevelRecordFields_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_setupVehicleSelectPanel_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_setupVehicleSelectPanel_arg0_4 *unk_04; /* 4 functions */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_setupVehicleSelectPanel_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x290];
    /* 0x2A8 */ s32 unk_2A8; /* 1 function */
    /* 0x2AC */ u8 unk_2AC[0x20];
    /* 0x2CC */ s32 unk_2CC; /* 1 function */
    /* 0x2D0 */ s32 unk_2D0; /* 1 function */
    /* 0x2D4 */ s32 unk_2D4; /* 1 function */
    /* 0x2D8 */ s32 unk_2D8; /* 1 function */
    /* 0x2DC */ u8 unk_2DC[0x26B7];
    /* 0x2993 */ u8 unk_2993; /* 1 function */
    /* 0x2994 */ u8 unk_2994[0x310];
    /* 0x2CA4 */ s32 unk_2CA4; /* 1 function */
    /* 0x2CA8 */ struct S_setupVehicleSelectPanel_arg0_2CA8 *unk_2CA8; /* 1 function */
    /* 0x2CAC */ u8 unk_2CAC[0x128];
    /* 0x2DD4 */ s8 unk_2DD4; /* 1 function */
    /* 0x2DD5 */ u8 unk_2DD5[0xD6B];
    /* 0x3B40 */ s32 unk_3B40; /* 1 function */
    /* 0x3B44 */ s32 unk_3B44; /* 1 function */
    /* 0x3B48 */ s32 unk_3B48; /* 1 function */
    /* 0x3B4C */ s32 unk_3B4C; /* 1 function */
    /* 0x3B50 */ s32 unk_3B50; /* 1 function */
    /* 0x3B54 */ u8 unk_3B54[0x268];
    /* 0x3DBC */ struct S_setupVehicleSelectPanel_arg0_3DBC *unk_3DBC; /* 1 function */
    /* 0x3DC0 */ u8 unk_3DC0[0x97C];
    /* 0x473C */ struct S_setupSceneModel_arg1 *unk_473C; /* 1 function */
    /* 0x4740 */ s32 unk_4740; /* 1 function */
} S_setupVehicleSelectPanel_arg0; /* at least 0x4744 bytes */
```

```c
typedef struct S_initPlacedObjectWithMotion_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_gPlacedObjectMotionVtbl *unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0x7];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
} S_initPlacedObjectWithMotion_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_resetTrackState_ret {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ s8 unk_14; /* 1 function */
    /* 0x15 */ s8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2582];
    /* 0x2598 */ s32 unk_2598; /* 2 functions */
    /* 0x259C */ s32 unk_259C; /* 1 function */
    /* 0x25A0 */ s32 unk_25A0; /* 2 functions */
    /* 0x25A4 */ s32 unk_25A4; /* 2 functions */
    /* 0x25A8 */ s32 unk_25A8; /* 2 functions */
    /* 0x25AC */ s32 unk_25AC; /* 2 functions */
    /* 0x25B0 */ s32 unk_25B0; /* 2 functions */
    /* 0x25B4 */ s32 unk_25B4; /* 2 functions */
    /* 0x25B8 */ s32 unk_25B8; /* 2 functions */
    /* 0x25BC */ s32 unk_25BC; /* 1 function */
} S_resetTrackState_ret; /* at least 0x25C0 bytes */
```

```c
typedef struct S_printfStoreField_arg0 {
    /* 0x00 */ f64 unk_00; /* 2 functions; 1 read it as s32; also s32 at 0x4; also u16 at 0x6 */
    /* 0x08 */ struct S_printfStoreField_ret *unk_08; /* 4 functions */
    /* 0x0C */ struct S_printfStoreField_ret *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
} S_printfStoreField_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_getIndexedObjectValue_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_getIndexedObjectValue_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_getIndexedObjectValue_arg0_2C *unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ u16 unk_48; /* 2 functions */
    /* 0x4A */ u16 unk_4A; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u16 unk_58; /* 1 function */
    /* 0x5A */ u16 unk_5A; /* 1 function */
} S_getIndexedObjectValue_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_dispatchFlaggedDraw_arg1 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ struct S_dispatchFlaggedDraw_arg1_24 *unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x2C];
    /* 0x84 */ f32 unk_84; /* 1 function */
} S_dispatchFlaggedDraw_arg1; /* at least 0x88 bytes */
```

```c
typedef struct S_beginPanelTransition_arg0 {
    /* 0x00 */ struct S_beginPanelTransition_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xBC];
    /* 0xC4 */ struct S_beginPanelTransition_arg0_C4 *unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x1BC];
    /* 0x284 */ s32 unk_284; /* 1 function */
    /* 0x288 */ u8 unk_288[0xCC];
    /* 0x354 */ struct S_beginPanelTransition_arg1 *unk_354; /* 4 functions */
    /* 0x358 */ u8 unk_358[0x10];
    /* 0x368 */ s32 unk_368; /* 2 functions */
    /* 0x36C */ s32 unk_36C; /* 3 functions */
    /* 0x370 */ s32 unk_370; /* 3 functions */
    /* 0x374 */ s32 unk_374; /* 1 function */
    /* 0x378 */ s32 unk_378; /* 1 function */
    /* 0x37C */ s32 unk_37C; /* 2 functions */
    /* 0x380 */ u8 unk_380[0x1A00];
    /* 0x1D80 */ s32 unk_1D80; /* 1 function */
    /* 0x1D84 */ u8 unk_1D84[0x5E0];
    /* 0x2364 */ s32 unk_2364; /* 1 function; also u16 at 0x2366 */
} S_beginPanelTransition_arg0; /* at least 0x2368 bytes */
```

```c
typedef struct S_updateBestSplitTimes_arg0 {
    /* 0x00 */ u8 unk_00[0x140];
    /* 0x140 */ struct S_dispatchEntryEvent_arg2 *unk_140; /* 3 functions */
    /* 0x144 */ s32 unk_144; /* 3 functions */
    /* 0x148 */ u8 unk_148[0x4];
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ u8 unk_150[0x1C];
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ u8 unk_170[0x24];
    /* 0x194 */ s32 unk_194; /* 1 function */
    /* 0x198 */ s32 unk_198; /* 1 function */
    /* 0x19C */ s32 unk_19C; /* 1 function */
    /* 0x1A0 */ u8 unk_1A0[0x3C];
    /* 0x1DC */ s32 unk_1DC; /* 1 function */
    /* 0x1E0 */ s32 unk_1E0; /* 1 function */
    /* 0x1E4 */ s32 unk_1E4; /* 1 function */
    /* 0x1E8 */ u8 unk_1E8[0x3C];
    /* 0x224 */ s32 unk_224; /* 1 function */
    /* 0x228 */ s32 unk_228; /* 1 function */
    /* 0x22C */ s32 unk_22C; /* 1 function */
    /* 0x230 */ u8 unk_230[0x6C];
    /* 0x29C */ u8 unk_29C; /* 1 function */
} S_updateBestSplitTimes_arg0; /* at least 0x29D bytes */
```

```c
typedef struct S_initInputBase_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x10];
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x20];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
} S_initInputBase_arg0; /* at least 0x84 bytes */
```

```c
typedef struct S_setSoundQueueCurrent_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ struct S_setActiveSoundBank_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 3 functions */
    /* 0x4C */ u8 unk_4C[0x28];
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ struct S_setSoundQueueCurrent_arg0 *unk_78; /* 4 functions */
    /* 0x7C */ struct S_setActiveSoundBank_arg0 *unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 2 functions */
    /* 0x84 */ u8 unk_84[0x1A];
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x6];
    /* 0xA6 */ u16 unk_A6; /* 2 functions */
    /* 0xA8 */ u8 unk_A8[0x8];
    /* 0xB0 */ s16 unk_B0; /* 1 function */
} S_setSoundQueueCurrent_arg0; /* at least 0xB2 bytes */
```

```c
typedef struct S_updateEmitterDoppler_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 4 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
} S_updateEmitterDoppler_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_initLinkedViewObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x90];
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ s32 unk_A0; /* 2 functions */
    /* 0xA4 */ struct S_initLinkedViewObject_arg0_A4 *unk_A4; /* 2 functions */
    /* 0xA8 */ struct S_initLinkedViewObject_arg0_A8 *unk_A8; /* 2 functions */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 2 functions */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s8 unk_C4; /* 1 function */
} S_initLinkedViewObject_arg0; /* at least 0xC5 bytes */
```

```c
typedef struct S_sLjamHeaderBuf {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01; /* 3 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ u8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10; /* 1 function */
    /* 0x11 */ u8 unk_11; /* 1 function */
    /* 0x12 */ u8 unk_12; /* 1 function */
    /* 0x13 */ u8 unk_13; /* 1 function */
} S_sLjamHeaderBuf; /* at least 0x14 bytes */
```

```c
typedef struct S_setBoundCenter_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ struct S_setBoundCenter_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ f32 unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x18];
    /* 0x78 */ struct S_setBoundCenter_arg0_78 *unk_78; /* 2 functions */
    /* 0x7C */ u8 unk_7C[0x40];
    /* 0xBC */ u16 unk_BC; /* 1 function */
    /* 0xBE */ u8 unk_BE[0x1A];
    /* 0xD8 */ u16 unk_D8; /* 1 function */
} S_setBoundCenter_arg0; /* at least 0xDA bytes */
```

```c
typedef struct S_initObjectDefinition_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s8 unk_34; /* 1 function */
} S_initObjectDefinition_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_aimObjectPathStep_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30[0x18];
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x8];
    /* 0x64 */ struct S_aimObjectPathStep_arg1 *unk_64; /* 2 functions */
    /* 0x68 */ struct S_aimObjectPathStep_arg1 *unk_68; /* 2 functions */
    /* 0x6C */ struct S_aimObjectPathStep_arg1 *unk_6C; /* 2 functions */
    /* 0x70 */ u8 unk_70[0x24];
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 2 functions */
} S_aimObjectPathStep_arg0; /* at least 0xA0 bytes */
```

```c
typedef struct S_drawTileGrid_arg0 {
    /* 0x00 */ struct S_drawTileGrid_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_drawTileGrid_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x16];
    /* 0x1E */ u16 unk_1E; /* 2 functions */
    /* 0x20 */ struct S_drawTileGrid_arg0_20 *unk_20; /* 4 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ struct S_D_80082860_44 *unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ u16 unk_3C; /* 2 functions */
    /* 0x3E */ u8 unk_3E[0xE];
    /* 0x4C */ struct S_drawTileGrid_arg0_4C *unk_4C; /* 3 functions */
} S_drawTileGrid_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_spawnVoice_arg0 {
    /* 0x00 */ struct S_D_800409D0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_addListItem_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_spawnVoice_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_spawnVoice_arg0 *unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x18];
    /* 0x40 */ struct S_spawnVoice_arg0_40 *unk_40; /* 1 function */
} S_spawnVoice_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_destroyGroupEntry_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ struct S_resetGroupEntryFields_ret *unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_destroyGroupEntry_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_setupTrackCamera_arg1 {
    /* 0x00 */ struct S_setupTrackCamera_arg0_1C *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_submitEntryState_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_getPartLayoutRect_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_submitEntryState_arg0 *unk_14; /* 1 function */
    /* 0x18 */ struct S_setupTrackCamera_arg0_1C *unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_setupTrackCamera_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_initLabelFromRecord_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x38];
    /* 0x54 */ struct S_initLabelFromRecord_arg0_54 *unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x158];
    /* 0x1B0 */ s32 unk_1B0; /* 1 function */
    /* 0x1B4 */ u8 unk_1B4[0x4E];
    /* 0x202 */ u16 unk_202; /* 1 function */
    /* 0x204 */ u16 unk_204; /* 1 function */
    /* 0x206 */ u8 unk_206[0x8];
    /* 0x20E */ u16 unk_20E; /* 1 function */
    /* 0x210 */ u16 unk_210; /* 1 function */
    /* 0x212 */ u8 unk_212[0x2];
    /* 0x214 */ s32 unk_214; /* 2 functions */
    /* 0x218 */ u8 unk_218[0x20];
    /* 0x238 */ s16 unk_238; /* 1 function */
    /* 0x23A */ s16 unk_23A; /* 1 function */
} S_initLabelFromRecord_arg0; /* at least 0x23C bytes */
```

```c
typedef struct S_releaseAudioNode_arg0 {
    /* 0x00 */ struct S_releaseAudioNode_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_releaseAudioNode_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_releaseAudioNode_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_buildFontText_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ struct S_buildFontText_arg0_24 *unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s8 unk_34; /* 2 functions */
    /* 0x35 */ s8 unk_35; /* 2 functions */
    /* 0x36 */ s8 unk_36; /* 2 functions */
    /* 0x37 */ s8 unk_37; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ struct S_buildFontText_arg0_3C *unk_3C; /* 3 functions */
} S_buildFontText_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_startWorkerThread_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ struct S_startWorkerThread_arg0 *unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ struct S_startWorkerThread_arg0_50 *unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ u8 unk_60[0x1C];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ u8 unk_80[0x8];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0xC];
    /* 0x98 */ struct S_startWorkerThread_arg0_98 *unk_98; /* 2 functions */
    /* 0x9C */ u8 unk_9C[0x48];
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ u8 unk_E8[0x46C4];
    /* 0x47AC */ struct S_setAudioOwner_arg0 *unk_47AC; /* 1 function */
} S_startWorkerThread_arg0; /* at least 0x47B0 bytes */
```

```c
typedef struct S_D_800CB798 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ s16 unk_98; /* 2 functions */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ s16 unk_A0; /* 4 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 4 functions */
} S_D_800CB798; /* at least 0xA8 bytes */
```

```c
typedef struct S_initParamBlock_arg0 {
    /* 0x00 */ struct S_setActiveSceneGroup_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x1E4];
    /* 0x204 */ struct S_activateNodeAt_arg0 *unk_204; /* 2 functions */
    /* 0x208 */ u8 unk_208[0x64];
    /* 0x26C */ struct S_initParamBlock_arg0_26C *unk_26C; /* 1 function */
    /* 0x270 */ u8 unk_270[0x20];
    /* 0x290 */ s32 unk_290; /* 1 function */
} S_initParamBlock_arg0; /* at least 0x294 bytes */
```

```c
typedef struct S_validateCodeEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x284];
    /* 0x284 */ s32 unk_284; /* 1 function */
    /* 0x288 */ u8 unk_288[0xCC];
    /* 0x354 */ struct S_validateCodeEntry_arg0_354 *unk_354; /* 4 functions */
    /* 0x358 */ u8 unk_358[0x4];
    /* 0x35C */ s32 unk_35C; /* 1 function */
    /* 0x360 */ u16 unk_360; /* 2 functions */
    /* 0x362 */ u8 unk_362[0x2];
    /* 0x364 */ s32 unk_364; /* 2 functions */
    /* 0x368 */ u8 unk_368[0x21B5];
    /* 0x251D */ u8 unk_251D; /* 1 function */
    /* 0x251E */ u8 unk_251E[0x2];
    /* 0x2520 */ u8 unk_2520; /* 2 functions */
    /* 0x2521 */ u8 unk_2521[0x165];
    /* 0x2686 */ u16 unk_2686; /* 1 function */
    /* 0x2688 */ u16 unk_2688; /* 1 function */
    /* 0x268A */ u8 unk_268A[0x6];
    /* 0x2690 */ s32 unk_2690; /* 1 function */
} S_validateCodeEntry_arg0; /* at least 0x2694 bytes */
```

```c
typedef struct S_initShotFromTemplate_arg1 {
    /* 0x00 */ struct S_initShotFromTemplate_arg1_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
} S_initShotFromTemplate_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_closeMenuPanel_arg0 {
    /* 0x00 */ u8 unk_00[0x50];
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ struct S_closeMenuPanel_arg0_54 *unk_54; /* 4 functions */
    /* 0x58 */ u8 unk_58[0xD4];
    /* 0x12C */ u8 unk_12C; /* 2 functions */
    /* 0x12D */ u8 unk_12D[0x73];
    /* 0x1A0 */ s32 unk_1A0; /* 1 function */
    /* 0x1A4 */ u8 unk_1A4[0x58];
    /* 0x1FC */ s32 unk_1FC; /* 1 function */
    /* 0x200 */ u8 unk_200[0xD8];
    /* 0x2D8 */ u8 unk_2D8; /* 2 functions */
    /* 0x2D9 */ u8 unk_2D9[0x13F];
    /* 0x418 */ s32 unk_418; /* 1 function */
    /* 0x41C */ u8 unk_41C[0xD8];
    /* 0x4F4 */ u8 unk_4F4; /* 2 functions */
    /* 0x4F5 */ u8 unk_4F5[0xEF];
    /* 0x5E4 */ s32 unk_5E4; /* 2 functions */
    /* 0x5E8 */ u8 unk_5E8[0x404];
    /* 0x9EC */ s32 unk_9EC; /* 1 function */
} S_closeMenuPanel_arg0; /* at least 0x9F0 bytes */
```

```c
typedef struct S_destroyViewEffect_arg0 {
    /* 0x00 */ struct S_destroyViewEffect_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ struct S_attachEntryToRoot_arg1 *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x24C];
    /* 0x270 */ s32 unk_270; /* 1 function */
    /* 0x274 */ s32 unk_274; /* 1 function */
    /* 0x278 */ s32 unk_278; /* 2 functions */
    /* 0x27C */ u8 unk_27C[0x18];
    /* 0x294 */ s32 unk_294; /* 1 function */
} S_destroyViewEffect_arg0; /* at least 0x298 bytes */
```

```c
typedef struct S_destroyGolModel_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_destroyGolModel_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_destroyGolModel_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x18];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ struct S_destroyGolModel_arg0_40 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_destroyGolModel_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_sweepObjectPools_arg0 {
    /* 0x00 */ struct S_sweepObjectPools_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_sweepObjectPools_arg0 *unk_10; /* 1 function */
    /* 0x14 */ struct S_sweepObjectPools_arg0_14 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_sweepObjectPools_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x8];
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x7A4];
    /* 0x7CC */ struct S_sweepObjectPools_arg0_7CC *unk_7CC; /* 2 functions */
    /* 0x7D0 */ u8 unk_7D0[0x14];
    /* 0x7E4 */ s32 unk_7E4; /* 2 functions */
} S_sweepObjectPools_arg0; /* at least 0x7E8 bytes */
```

```c
typedef struct S_splitAlignedQuads_arg0_DCC {
    /* 0x00 */ u8 unk_00; /* 2 functions; 1 read it as s16 */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 3 functions */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
} S_splitAlignedQuads_arg0_DCC; /* at least 0x10 bytes */
```

```c
typedef struct S_initResourceObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_initResourceObject_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0x34];
    /* 0x60 */ s32 unk_60; /* 2 functions */
} S_initResourceObject_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_initEntryTableObject_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_initEntryTableObject_arg0_10 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_initEntryTableObject_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 2 functions */
} S_initEntryTableObject_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_parseRecord_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20; /* 4 functions */
} S_parseRecord_arg0; /* at least 0x21 bytes */
```

```c
typedef struct S_getSoundHandle_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_getSoundHandle_arg0_C *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_getSoundHandle_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_getSoundHandle_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_readEnvelopeParams_arg1 *unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S_getSoundHandle_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ struct S_resetChannel_arg0_4 *unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_getSoundHandle_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_osSetTimer_arg0 {
    /* 0x00 */ struct S_osSetTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_osSetTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_osSetTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_vfunc5__18GolCommonDrawStatellll_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_vfunc5__18GolCommonDrawStatellll_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_vfunc5__18GolCommonDrawStatellll_arg0_14 *unk_14; /* 4 functions */
    /* 0x18 */ struct S_vfunc5__18GolCommonDrawStatellll_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_vfunc5__18GolCommonDrawStatellll_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_clearKeyframeEntry_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 4 functions */
    /* 0x0A */ s16 unk_0A; /* 4 functions */
    /* 0x0C */ f32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
} S_clearKeyframeEntry_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_destroyResourceBase_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x4];
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_destroyResourceBase_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_setRectOrigin_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_setRectOrigin_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_initEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_initEntry_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_initBufferedObjectBase_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_bufferedObjectVtable *unk_1C; /* 3 functions */
} S_initBufferedObjectBase_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_reverbPool {
    /* 0x00 */ struct S_D_80039120 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ struct S_appendReverbDelayCommands_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_reverbPool_14 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_reverbPool_18 *unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_appendReverbCommands_arg0 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
} S_reverbPool; /* at least 0x28 bytes */
```

```c
typedef struct S_parseParrotObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_copyVec3Field0_arg0 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_initFlaggedChildObject_arg0 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x34];
    /* 0x60 */ struct S_parseParrotObject_arg0_60 *unk_60; /* 1 function */
} S_parseParrotObject_arg0; /* at least 0x64 bytes */
```

```c
typedef struct S_destroyActiveSceneObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xAC];
    /* 0xB4 */ struct S_destroyActiveSceneObject_arg0_B4 *unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x1D4];
    /* 0x28C */ u16 unk_28C; /* 1 function */
    /* 0x28E */ u8 unk_28E[0xC6];
    /* 0x354 */ s32 unk_354; /* 3 functions */
    /* 0x358 */ u8 unk_358[0x444];
    /* 0x79C */ s32 unk_79C; /* 1 function */
    /* 0x7A0 */ s32 unk_7A0; /* 1 function */
} S_destroyActiveSceneObject_arg0; /* at least 0x7A4 bytes */
```

```c
typedef struct S_initNodeVtable_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x18];
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x18];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_initNodeVtable_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_beginPanelTransition_arg1 {
    /* 0x00 */ struct S_beginPanelTransition_arg1_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0xC];
    /* 0x10 */ struct S_beginPanelTransition_arg1_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xBE0];
    /* 0xBF4 */ struct S_beginPanelTransition_arg1_BF4 *unk_BF4; /* 2 functions */
    /* 0xBF8 */ u8 unk_BF8[0x3A1C];
    /* 0x4614 */ s32 unk_4614; /* 1 function */
    /* 0x4618 */ u8 unk_4618[0x8];
    /* 0x4620 */ s32 unk_4620; /* 2 functions */
    /* 0x4624 */ s32 unk_4624; /* 1 function */
    /* 0x4628 */ s32 unk_4628; /* 1 function */
} S_beginPanelTransition_arg1; /* at least 0x462C bytes */
```

```c
typedef struct S_bindPanelLayoutItems_arg1_8C {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ struct S_bindPanelLayoutItems_arg0 *unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_bindPanelLayoutItems_arg1_8C; /* at least 0x3C bytes */
```

```c
typedef struct S_destroyEffectEntry_arg0 {
    /* 0x00 */ struct S_destroyEffectEntry_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ struct S_attachEntryToRoot_arg1 *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xB4];
    /* 0xD8 */ s32 unk_D8; /* 2 functions */
} S_destroyEffectEntry_arg0; /* at least 0xDC bytes */
```

```c
typedef struct S_destroyRequestSlot_arg0 {
    /* 0x00 */ struct S_destroyRequestSlot_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x1F8];
    /* 0x21C */ s32 unk_21C; /* 1 function */
} S_destroyRequestSlot_arg0; /* at least 0x220 bytes */
```

```c
typedef struct S_updateRomBlocks_ret {
    /* 0x00 */ struct S_updateRomBlocks_ret *unk_00; /* 2 functions */
    /* 0x04 */ struct S_updateRomBlocks_ret *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ struct S_updateRomBlocks_ret *unk_14; /* 1 function */
} S_updateRomBlocks_ret; /* at least 0x18 bytes */
```

```c
typedef struct S_alFxPull_arg0 {
    /* 0x00 */ struct S_alFxPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S_appendReverbDelayCommands_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_alFxPull_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_measureTextBlock_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 4 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ struct S_measureTextBlock_arg0_24 *unk_24; /* 3 functions */
    /* 0x28 */ u8 unk_28[0x14];
    /* 0x3C */ struct S_measureTextBlock_arg0_3C *unk_3C; /* 1 function */
} S_measureTextBlock_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_setupVideoMode_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ u8 unk_10[0x4928];
    /* 0x4938 */ s32 unk_4938; /* 1 function */
    /* 0x493C */ s32 unk_493C; /* 1 function */
} S_setupVideoMode_arg0; /* at least 0x4940 bytes */
```

```c
typedef struct S_releaseHeapBlock_arg0 {
    /* 0x00 */ struct S_D_800403D8 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_releaseHeapBlock_arg0 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_releaseHeapBlock_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_loadRecordTable_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ struct S_storeParsedRecord_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ struct S_loadRecordTable_arg0_10 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_storeParsedRecord_arg0 *unk_14; /* 1 function */
} S_loadRecordTable_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_destroyEntryBlockObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_destroyEntryBlockObject_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_destroyRuntimeObject_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_gRuntimeEntryVtable *unk_10; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x44];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s16 unk_5C; /* 1 function */
    /* 0x5E */ s16 unk_5E; /* 1 function */
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ u8 unk_62[0x2];
    /* 0x64 */ s32 unk_64; /* 1 function */
} S_destroyRuntimeObject_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S_indexedObjectVtable {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x98];
    /* 0xC0 */ s16 unk_C0; /* 2 functions */
    /* 0xC2 */ u8 unk_C2[0x2];
    /* 0xC4 */ s32 unk_C4; /* 2 functions */
} S_indexedObjectVtable; /* at least 0xC8 bytes */
```

```c
typedef struct S_debounceButtonState_arg2 {
    /* 0x00 */ struct S_debounceButtonState_arg0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x18];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ struct S_debounceButtonState_arg2_8C *unk_8C; /* 2 functions */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ struct S_debounceButtonState_arg2_98 *unk_98; /* 1 function */
} S_debounceButtonState_arg2; /* at least 0x9C bytes */
```

```c
typedef struct S_hashKeyToBucket_arg0 {
    /* 0x00 */ struct S_hashKeyToBucket_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ struct S_hashKeyToBucket_arg0_1C *unk_1C; /* 1 function */
} S_hashKeyToBucket_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_updateCameraTransform_arg0 {
    /* 0x00 */ struct S_updateCameraTransform_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x1C];
    /* 0x24 */ struct S_updateCameraTransform_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
} S_updateCameraTransform_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_loadNamedParts_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_loadNamedParts_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_loadNamedParts_arg1 *unk_0C; /* 3 functions */
    /* 0x10 */ struct S_loadNamedParts_arg0 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
} S_loadNamedParts_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_setObjectPoseFromSource_arg1 {
    /* 0x00 */ struct S_setObjectPoseFromSource_arg1_0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x108];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
} S_setObjectPoseFromSource_arg1; /* at least 0x11C bytes */
```

```c
typedef struct S_initSegmentNodeBase_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x48];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
} S_initSegmentNodeBase_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_destroySceneHeader_arg0 {
    /* 0x00 */ struct S_destroySceneHeader_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_destroySceneHeader_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_resetSlotEntry_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
} S_resetSlotEntry_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_destroyChildObjects_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_destroyChildObjects_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_destroyChildObjects_arg0_18 *unk_18; /* 1 function */
} S_destroyChildObjects_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_loadObjectNameTable_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_loadObjectNameTable_arg0_8 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_loadObjectNameTable_arg1 *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_loadObjectNameTable_arg0 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 3 functions */
} S_loadObjectNameTable_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_destroyEntryWithBlock_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_destroyEntryWithBlock_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_fillCarouselIndices_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_fillCarouselIndices_arg0_14 *unk_14; /* 1 function */
} S_fillCarouselIndices_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_clipTriangleToLimit_arg2 {
    /* 0x00 */ f32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 4 functions */
    /* 0x10 */ f32 unk_10; /* 4 functions */
} S_clipTriangleToLimit_arg2; /* at least 0x14 bytes */
```

```c
typedef struct S_handleWorldEvent_arg0 {
    /* 0x00 */ u8 unk_00[0x354];
    /* 0x354 */ struct S_handleWorldEvent_arg0_354 *unk_354; /* 4 functions */
    /* 0x358 */ u8 unk_358[0x8];
    /* 0x360 */ u16 unk_360; /* 3 functions */
    /* 0x362 */ u8 unk_362[0x2];
    /* 0x364 */ s32 unk_364; /* 2 functions */
    /* 0x368 */ u8 unk_368[0x13B4];
    /* 0x171C */ s32 unk_171C; /* 1 function */
} S_handleWorldEvent_arg0; /* at least 0x1720 bytes */
```

```c
typedef struct S_pushNodeIfType1_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_pushNodeIfType1_arg1 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x1C];
    /* 0x28 */ struct S_pushNodeIfType1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ struct S_pushNodeIfType1_arg1 *unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x18];
    /* 0x48 */ struct S_pushNodeIfType1_arg1 *unk_48; /* 1 function */
} S_pushNodeIfType1_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_aimObjectPathStep_arg1 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ struct S_aimObjectPathStep_arg1_24 *unk_24; /* 4 functions */
} S_aimObjectPathStep_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_parseTaggedEntries_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_parseTaggedEntries_arg0_10 *unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x18];
    /* 0x30 */ struct S_parseTaggedEntries_arg1 *unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_parseTaggedEntries_arg1 *unk_38; /* 1 function */
} S_parseTaggedEntries_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_parseEntryFields_ret {
    /* 0x00 */ u8 unk_00[0x98];
    /* 0x98 */ s16 unk_98; /* 4 functions */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 4 functions */
    /* 0xA0 */ s16 unk_A0; /* 4 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 4 functions */
} S_parseEntryFields_ret; /* at least 0xA8 bytes */
```

```c
typedef struct S_resetAllArchiveCaches_ret {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 4 functions */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ struct S_resetAllArchiveCaches_ret_20 *unk_20; /* 2 functions */
} S_resetAllArchiveCaches_ret; /* at least 0x24 bytes */
```

```c
typedef struct S_initChildBase_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_D_8003C890 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_initChildBase_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_destroySimpleObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_D_8003C890 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_destroySimpleObject_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_packHierarchyMatrices_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_packHierarchyMatrices_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ struct S_packHierarchyMatrices_arg0_18 *unk_18; /* 1 function */
} S_packHierarchyMatrices_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_addPolygonToBatch_arg1 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_addPolygonToBatch_arg1_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x44];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x8];
    /* 0x78 */ struct S_setupEntryObject_arg1 *unk_78; /* 3 functions */
} S_addPolygonToBatch_arg1; /* at least 0x7C bytes */
```

```c
typedef struct S_pushNodeIfType1_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ struct S_pushNodeIfType1_arg1 *unk_18; /* 4 functions */
    /* 0x1C */ u8 unk_1C[0xC];
    /* 0x28 */ struct S_pushNodeIfType1_arg1 *unk_28; /* 4 functions */
} S_pushNodeIfType1_arg1; /* at least 0x2C bytes */
```

```c
typedef struct S_destroyStoppableObject_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x80];
    /* 0x98 */ struct S_stoppableObjectVtable *unk_98; /* 3 functions */
} S_destroyStoppableObject_arg0; /* at least 0x9C bytes */
```

```c
typedef struct S_rbRotateLeft_arg0 {
    /* 0x00 */ struct S_compareSortKeys_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
} S_rbRotateLeft_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_destroyChildEntry_arg0_40 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_type15761 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x5C];
    /* 0x84 */ f32 unk_84; /* 4 functions */
} S_destroyChildEntry_arg0_40; /* at least 0x88 bytes */
```

```c
typedef struct S_releaseCurrentSlot_ret {
    /* 0x00 */ u8 unk_00[0x2CA4];
    /* 0x2CA4 */ struct S_resetEntryTableHeaderAndReturn_arg0 *unk_2CA4; /* 2 functions */
    /* 0x2CA8 */ u8 unk_2CA8[0x196C];
    /* 0x4614 */ s32 unk_4614; /* 3 functions */
} S_releaseCurrentSlot_ret; /* at least 0x4618 bytes */
```

```c
typedef struct S_destroyNodeWithPart_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x38];
    /* 0x54 */ s32 unk_54; /* 2 functions */
} S_destroyNodeWithPart_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_initObjectRangeAndFields_arg0 {
    /* 0x00 */ struct S_initObjectRangeAndFields_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_initViewBuffers_ret *unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ struct S_initObjectRangeAndFields_arg0_14 *unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x48];
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x3C];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 2 functions */
    /* 0xE0 */ f32 unk_E0; /* 2 functions */
    /* 0xE4 */ s32 unk_E4; /* 2 functions */
    /* 0xE8 */ s32 unk_E8; /* 2 functions */
    /* 0xEC */ s32 unk_EC; /* 1 function */
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x30];
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ u8 unk_12C[0x10];
    /* 0x13C */ s32 unk_13C; /* 2 functions */
    /* 0x140 */ s32 unk_140; /* 1 function */
    /* 0x144 */ s32 unk_144; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ s32 unk_14C; /* 1 function */
    /* 0x150 */ s32 unk_150; /* 1 function */
    /* 0x154 */ u8 unk_154[0xC];
    /* 0x160 */ s8 unk_160; /* 1 function */
    /* 0x161 */ s8 unk_161; /* 1 function */
    /* 0x162 */ s8 unk_162; /* 1 function */
    /* 0x163 */ s8 unk_163; /* 1 function */
    /* 0x164 */ s8 unk_164; /* 1 function */
    /* 0x165 */ s8 unk_165; /* 1 function */
    /* 0x166 */ s8 unk_166; /* 1 function */
    /* 0x167 */ s8 unk_167; /* 1 function */
    /* 0x168 */ s8 unk_168; /* 1 function */
    /* 0x169 */ s8 unk_169; /* 1 function */
    /* 0x16A */ s8 unk_16A; /* 1 function */
    /* 0x16B */ s8 unk_16B; /* 1 function */
    /* 0x16C */ s32 unk_16C; /* 2 functions */
    /* 0x170 */ s32 unk_170; /* 1 function */
    /* 0x174 */ s32 unk_174; /* 1 function */
} S_initObjectRangeAndFields_arg0; /* at least 0x178 bytes */
```

```c
typedef struct S_destroyPrintSubsystem_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_setActiveSceneGroup_arg1 *unk_08; /* 2 functions */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D[0x11];
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s8 unk_20; /* 1 function */
    /* 0x21 */ s8 unk_21; /* 1 function */
    /* 0x22 */ s8 unk_22; /* 1 function */
    /* 0x23 */ s8 unk_23; /* 1 function */
    /* 0x24 */ u8 unk_24[0x344];
    /* 0x368 */ s8 unk_368; /* 1 function */
    /* 0x369 */ s8 unk_369; /* 1 function */
    /* 0x36A */ s8 unk_36A; /* 1 function */
    /* 0x36B */ s8 unk_36B; /* 1 function */
    /* 0x36C */ s8 unk_36C; /* 1 function */
    /* 0x36D */ s8 unk_36D; /* 1 function */
    /* 0x36E */ s8 unk_36E; /* 1 function */
    /* 0x36F */ s8 unk_36F; /* 1 function */
    /* 0x370 */ s8 unk_370; /* 1 function */
    /* 0x371 */ s8 unk_371; /* 1 function */
    /* 0x372 */ s8 unk_372; /* 1 function */
    /* 0x373 */ u8 unk_373[0x1];
    /* 0x374 */ s32 unk_374; /* 1 function */
    /* 0x378 */ s32 unk_378; /* 1 function */
    /* 0x37C */ s32 unk_37C; /* 1 function */
    /* 0x380 */ s32 unk_380; /* 1 function */
    /* 0x384 */ s32 unk_384; /* 1 function */
    /* 0x388 */ s32 unk_388; /* 1 function */
    /* 0x38C */ s32 unk_38C; /* 1 function */
    /* 0x390 */ s32 unk_390; /* 1 function */
    /* 0x394 */ s32 unk_394; /* 1 function */
} S_destroyPrintSubsystem_arg0; /* at least 0x398 bytes */
```

```c
typedef struct S_projectObjectSphere_arg1 {
    /* 0x00 */ struct S_projectObjectSphere_arg1_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ f32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ f32 unk_60; /* 1 function */
    /* 0x64 */ f32 unk_64; /* 1 function */
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 2 functions */
    /* 0x80 */ struct S_clearS32ByIndex_arg0 *unk_80; /* 2 functions */
} S_projectObjectSphere_arg1; /* at least 0x84 bytes */
```

```c
typedef struct S_dispatchTableEvent_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ struct S_broadcastEventById_arg0 *unk_14; /* 3 functions */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ struct S_clearEntryFlagById_arg0 *unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ s32 unk_34; /* 3 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 3 functions */
    /* 0x40 */ s32 unk_40; /* 3 functions */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ struct S_sendEventIfActive_arg0 *unk_5C; /* 3 functions */
    /* 0x60 */ struct S_sendEventIfActive_arg0 *unk_60; /* 3 functions */
    /* 0x64 */ struct S_sendEventIfActive_arg0 *unk_64; /* 3 functions */
    /* 0x68 */ struct S_sendEventIfActive_arg0 *unk_68; /* 3 functions */
    /* 0x6C */ struct S_dispatchTableEvent_arg0_6C *unk_6C; /* 2 functions */
    /* 0x70 */ struct S_sendEventIfActive_arg0 *unk_70; /* 3 functions */
    /* 0x74 */ struct S_sendEventIfActive_arg0 *unk_74; /* 3 functions */
    /* 0x78 */ struct S_sendEventIfActive_arg0 *unk_78; /* 3 functions */
    /* 0x7C */ struct S_dispatchTableEvent_arg0_7C *unk_7C; /* 1 function */
    /* 0x80 */ struct S_dispatchTableEvent_arg0_80 *unk_80; /* 1 function */
    /* 0x84 */ struct S_sendEventIfActive_arg0 *unk_84; /* 3 functions */
    /* 0x88 */ struct S_dispatchTableEvent_arg0_88 *unk_88; /* 1 function */
    /* 0x8C */ struct S_dispatchTableEvent_arg0_8C *unk_8C; /* 3 functions */
} S_dispatchTableEvent_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_bindNamedEntries_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x54];
    /* 0x5C */ struct S_bindNamedEntries_arg1_5C *unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x1824];
    /* 0x1884 */ u8 unk_1884; /* 2 functions */
    /* 0x1885 */ u8 unk_1885; /* 1 function */
    /* 0x1886 */ u8 unk_1886; /* 1 function */
    /* 0x1887 */ u8 unk_1887; /* 1 function */
    /* 0x1888 */ u8 unk_1888; /* 1 function */
    /* 0x1889 */ u8 unk_1889; /* 2 functions */
    /* 0x188A */ u8 unk_188A; /* 1 function */
    /* 0x188B */ u8 unk_188B; /* 1 function */
    /* 0x188C */ u8 unk_188C; /* 1 function */
    /* 0x188D */ u8 unk_188D; /* 1 function */
    /* 0x188E */ u8 unk_188E; /* 1 function */
    /* 0x188F */ u8 unk_188F[0x1];
    /* 0x1890 */ s32 unk_1890; /* 1 function */
    /* 0x1894 */ s32 unk_1894; /* 1 function */
    /* 0x1898 */ s32 unk_1898; /* 1 function */
    /* 0x189C */ s32 unk_189C; /* 1 function */
    /* 0x18A0 */ s32 unk_18A0; /* 1 function */
    /* 0x18A4 */ s32 unk_18A4; /* 1 function */
    /* 0x18A8 */ s32 unk_18A8; /* 1 function */
    /* 0x18AC */ s32 unk_18AC; /* 1 function */
    /* 0x18B0 */ s32 unk_18B0; /* 1 function */
    /* 0x18B4 */ s32 unk_18B4; /* 1 function */
    /* 0x18B8 */ s32 unk_18B8; /* 1 function */
    /* 0x18BC */ u8 unk_18BC[0x90];
    /* 0x194C */ u8 unk_194C; /* 1 function */
    /* 0x194D */ u8 unk_194D; /* 1 function */
    /* 0x194E */ u8 unk_194E[0x2];
    /* 0x1950 */ s32 unk_1950; /* 1 function */
    /* 0x1954 */ s32 unk_1954; /* 1 function */
} S_bindNamedEntries_arg1; /* at least 0x1958 bytes */
```

```c
typedef struct S_startPathSegment_arg0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ struct S_startImpactEffect_arg1 *unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x10];
    /* 0x74 */ s32 unk_74; /* 1 function */
} S_startPathSegment_arg0; /* at least 0x78 bytes */
```

```c
typedef struct S_sceneNotifyEntryLists_arg0 {
    /* 0x00 */ u8 unk_00[0x28];
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ struct S_sceneNotifyEntryLists_arg0_5C *unk_5C; /* 2 functions */
    /* 0x60 */ struct S_sceneNotifyEntryLists_arg0_60 *unk_60; /* 2 functions */
    /* 0x64 */ struct S_sceneNotifyEntryLists_arg0_64 *unk_64; /* 2 functions */
    /* 0x68 */ struct S_sceneNotifyEntryLists_arg0_68 *unk_68; /* 2 functions */
    /* 0x6C */ u8 unk_6C[0x4];
    /* 0x70 */ struct S_sceneNotifyEntryLists_arg0_70 *unk_70; /* 2 functions */
    /* 0x74 */ struct S_sceneNotifyEntryLists_arg0_74 *unk_74; /* 2 functions */
    /* 0x78 */ struct S_sceneNotifyEntryLists_arg0_78 *unk_78; /* 2 functions */
    /* 0x7C */ struct S_sendEntryEvent_arg0 *unk_7C; /* 2 functions */
    /* 0x80 */ struct S_sendEntryEvent_arg0 *unk_80; /* 2 functions */
    /* 0x84 */ struct S_sceneNotifyEntryLists_arg0_84 *unk_84; /* 2 functions */
    /* 0x88 */ struct S_sendEntryEvent_arg0 *unk_88; /* 2 functions */
    /* 0x8C */ struct S_sendEntryEvent_arg0 *unk_8C; /* 2 functions */
} S_sceneNotifyEntryLists_arg0; /* at least 0x90 bytes */
```

```c
typedef struct S_initObjectItems_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x1A];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ u8 unk_46[0x2];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
} S_initObjectItems_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_downsampleImageHalf_arg0 {
    /* 0x00 */ u8 unk_00[0x40];
    /* 0x40 */ s32 unk_40; /* 3 functions */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x10];
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99; /* 1 function */
    /* 0x9A */ u8 unk_9A; /* 1 function */
    /* 0x9B */ u8 unk_9B[0x7];
    /* 0xA2 */ u16 unk_A2; /* 1 function */
} S_downsampleImageHalf_arg0; /* at least 0xA4 bytes */
```

```c
typedef struct S_initDefaultObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0xC];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ struct S_initDefaultObject_arg0_44 *unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x40];
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ u8 unk_A0[0x4];
    /* 0xA4 */ s32 unk_A4; /* 1 function */
} S_initDefaultObject_arg0; /* at least 0xA8 bytes */
```

```c
typedef struct S_initMotionActor_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x18];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x4];
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ u8 unk_9C[0x18];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
} S_initMotionActor_arg0; /* at least 0xDC bytes */
```

```c
typedef struct S_destroyPlacedObject_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 2 functions */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
    /* 0x54 */ s8 unk_54; /* 1 function */
    /* 0x55 */ u8 unk_55[0x3];
    /* 0x58 */ s32 unk_58; /* 1 function */
} S_destroyPlacedObject_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_initObjectDef_arg0 {
    /* 0x00 */ struct S_initObjectDef_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ s8 unk_18; /* 2 functions */
    /* 0x19 */ s8 unk_19; /* 2 functions */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_parseObjectDef_arg1 *unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
} S_initObjectDef_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_resetEffectPool_arg0 {
    /* 0x00 */ struct S_copyVec3FromTable_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xB8];
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x8C];
    /* 0x150 */ f32 unk_150; /* 1 function */
    /* 0x154 */ f32 unk_154; /* 1 function */
    /* 0x158 */ f32 unk_158; /* 1 function */
    /* 0x15C */ u8 unk_15C[0xC];
    /* 0x168 */ f32 unk_168; /* 1 function */
    /* 0x16C */ f32 unk_16C; /* 1 function */
    /* 0x170 */ f32 unk_170; /* 1 function */
    /* 0x174 */ f32 unk_174; /* 1 function */
    /* 0x178 */ f32 unk_178; /* 1 function */
    /* 0x17C */ f32 unk_17C; /* 1 function */
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ f32 unk_188; /* 1 function */
    /* 0x18C */ s32 unk_18C; /* 1 function */
    /* 0x190 */ s32 unk_190; /* 1 function */
} S_resetEffectPool_arg0; /* at least 0x194 bytes */
```

```c
typedef struct S_resetSourceHolderFields_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x28];
    /* 0x2C */ struct S_D_80040100 *unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30[0x34];
    /* 0x64 */ struct S_resetSourceHolderFields_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 2 functions */
} S_resetSourceHolderFields_arg0; /* at least 0xA0 bytes */
```

```c
typedef struct S_startImpactEffect_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_keyframeCurveType_arg0 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_startImpactEffect_arg1; /* at least 0x48 bytes */
```

```c
typedef struct S_initTaggedBodyShape_arg0 {
    /* 0x00 */ u8 unk_00[0x94];
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x20];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 2 functions */
    /* 0xCC */ s32 unk_CC; /* 2 functions */
    /* 0xD0 */ s32 unk_D0; /* 2 functions */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ f32 unk_DC; /* 1 function */
    /* 0xE0 */ f32 unk_E0; /* 1 function */
    /* 0xE4 */ f32 unk_E4; /* 1 function */
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0x34];
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ u8 unk_124[0x10];
    /* 0x134 */ s32 unk_134; /* 1 function */
} S_initTaggedBodyShape_arg0; /* at least 0x138 bytes */
```

```c
typedef struct S_updateSoundEmitter_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x7];
    /* 0x20 */ struct S_updateEmitterPosition_ret *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ struct S_updateSoundEmitter_arg0_28 *unk_28; /* 3 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x4];
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ f32 unk_4C; /* 2 functions */
    /* 0x50 */ f32 unk_50; /* 2 functions */
    /* 0x54 */ u8 unk_54; /* 2 functions */
    /* 0x55 */ u8 unk_55[0x3];
    /* 0x58 */ s32 unk_58; /* 1 function */
} S_updateSoundEmitter_arg0; /* at least 0x5C bytes */
```

```c
typedef struct S_initRangeSetObject_arg0 {
    /* 0x00 */ struct S_D_800CBF98 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x34];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x24];
    /* 0x94 */ struct S_initRangeSetObject_arg0_94 *unk_94; /* 1 function */
} S_initRangeSetObject_arg0; /* at least 0x98 bytes */
```

```c
typedef struct S_buildRotationFromDirUp_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ struct S_buildRotationFromDirUp_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ f32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_buildRotationFromDirUp_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_loadObjectFromRecords_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x20];
    /* 0x28 */ struct S_initBoundElement_arg0 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x8];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x18];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ struct S_loadObjectFromRecords_arg0_5C *unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x1908];
    /* 0x1968 */ s32 unk_1968; /* 1 function */
    /* 0x196C */ s32 unk_196C; /* 1 function */
    /* 0x1970 */ u8 unk_1970[0x8];
    /* 0x1978 */ s32 unk_1978; /* 2 functions */
    /* 0x197C */ s32 unk_197C; /* 2 functions */
    /* 0x1980 */ s32 unk_1980; /* 2 functions */
    /* 0x1984 */ s32 unk_1984; /* 2 functions */
    /* 0x1988 */ s32 unk_1988; /* 2 functions */
    /* 0x198C */ s32 unk_198C; /* 2 functions */
    /* 0x1990 */ s32 unk_1990; /* 2 functions */
    /* 0x1994 */ s32 unk_1994; /* 2 functions */
} S_loadObjectFromRecords_arg0; /* at least 0x1998 bytes */
```

```c
typedef struct S_stepSubObjectRecord_arg0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_initRecordEntryPool_arg1 *unk_1C; /* 1 function */
    /* 0x20 */ struct S_stepSubObjectRecord_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x30];
    /* 0x54 */ struct S_stepSubObjectRecord_arg0_54 *unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0xC];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x14];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ struct S_flushObjectNodes_arg0 *unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x228];
    /* 0x2AC */ s32 unk_2AC; /* 1 function */
    /* 0x2B0 */ struct S_flushObjectNodes_arg0 *unk_2B0; /* 1 function */
    /* 0x2B4 */ s32 unk_2B4; /* 2 functions */
    /* 0x2B8 */ s32 unk_2B8; /* 2 functions */
    /* 0x2BC */ s32 unk_2BC; /* 2 functions */
    /* 0x2C0 */ s32 unk_2C0; /* 2 functions */
    /* 0x2C4 */ s32 unk_2C4; /* 1 function */
    /* 0x2C8 */ s32 unk_2C8; /* 1 function */
} S_stepSubObjectRecord_arg0; /* at least 0x2CC bytes */
```

```c
typedef struct S_nnscPerfBuf {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x38];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x38];
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ u8 unk_98[0x38];
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ u8 unk_D8[0x18];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
} S_nnscPerfBuf; /* at least 0xF8 bytes */
```

```c
typedef struct S_initPanelLists_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S_initPanelLists_arg0_14 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_initPanelLists_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ struct S_initPanelLists_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x8];
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s8 unk_30; /* 1 function */
    /* 0x31 */ s8 unk_31; /* 1 function */
    /* 0x32 */ s8 unk_32; /* 1 function */
    /* 0x33 */ s8 unk_33; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_findIndexedPartEntry_arg0 *unk_38; /* 2 functions */
} S_initPanelLists_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_syncObjectFloatPosition_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_syncObjectFloatPosition_arg0_4 *unk_04; /* 3 functions */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
} S_syncObjectFloatPosition_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_initStringObject_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x19C];
    /* 0x1F4 */ s16 unk_1F4; /* 1 function */
    /* 0x1F6 */ u8 unk_1F6[0x2];
    /* 0x1F8 */ s32 unk_1F8; /* 1 function */
    /* 0x1FC */ s32 unk_1FC; /* 1 function */
    /* 0x200 */ s16 unk_200; /* 1 function */
    /* 0x202 */ s16 unk_202; /* 1 function */
    /* 0x204 */ s16 unk_204; /* 1 function */
    /* 0x206 */ u8 unk_206[0x2];
    /* 0x208 */ s32 unk_208; /* 1 function */
    /* 0x20C */ s16 unk_20C; /* 1 function */
    /* 0x20E */ s16 unk_20E; /* 1 function */
    /* 0x210 */ s16 unk_210; /* 1 function */
    /* 0x212 */ u8 unk_212[0x2];
    /* 0x214 */ s32 unk_214; /* 1 function */
    /* 0x218 */ u8 unk_218[0x20];
    /* 0x238 */ s16 unk_238; /* 1 function */
    /* 0x23A */ s16 unk_23A; /* 1 function */
} S_initStringObject_arg0; /* at least 0x23C bytes */
```

```c
typedef struct S_initEffectBody_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x1];
    /* 0x19 */ u8 unk_19; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_initEffectBody_arg1_3C *unk_3C; /* 1 function */
} S_initEffectBody_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_initTilePairObject_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0xC];
    /* 0x1C */ struct S_initTilePairObject_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ struct S_initTilePairObject_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ struct S_initTilePairObject_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ u8 unk_30; /* 2 functions */
    /* 0x31 */ u8 unk_31; /* 2 functions */
    /* 0x32 */ u8 unk_32; /* 2 functions */
    /* 0x33 */ u8 unk_33; /* 2 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35; /* 2 functions */
    /* 0x36 */ u8 unk_36; /* 2 functions */
    /* 0x37 */ u8 unk_37[0x1];
    /* 0x38 */ s32 unk_38; /* 2 functions */
} S_initTilePairObject_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_tryApplyPairedMove_arg0 {
    /* 0x00 */ u8 unk_00[0x280];
    /* 0x280 */ s32 unk_280; /* 2 functions */
    /* 0x284 */ u8 unk_284[0xD0];
    /* 0x354 */ struct S_tryApplyPairedMove_arg0_354 *unk_354; /* 2 functions */
    /* 0x358 */ u8 unk_358[0xC];
    /* 0x364 */ s32 unk_364; /* 1 function */
    /* 0x368 */ u8 unk_368[0x2F0];
    /* 0x658 */ struct S_tryApplyPairedMove_arg0_658 *unk_658; /* 1 function */
    /* 0x65C */ u8 unk_65C[0x218];
    /* 0x874 */ struct S_tryApplyPairedMove_arg0_874 *unk_874; /* 1 function */
    /* 0x878 */ u8 unk_878[0x640];
    /* 0xEB8 */ s32 unk_EB8; /* 1 function */
    /* 0xEBC */ u8 unk_EBC[0x64];
    /* 0xF20 */ s32 unk_F20; /* 1 function */
    /* 0xF24 */ u8 unk_F24[0x27C];
    /* 0x11A0 */ struct S_tryApplyPairedMove_arg0_11A0 *unk_11A0; /* 1 function */
    /* 0x11A4 */ u8 unk_11A4[0x218];
    /* 0x13BC */ struct S_tryApplyPairedMove_arg0_13BC *unk_13BC; /* 1 function */
    /* 0x13C0 */ u8 unk_13C0[0x1194];
    /* 0x2554 */ s8 unk_2554; /* 1 function */
    /* 0x2555 */ u8 unk_2555[0x53B];
    /* 0x2A90 */ s32 unk_2A90; /* 1 function */
    /* 0x2A94 */ s32 unk_2A94; /* 3 functions */
    /* 0x2A98 */ s32 unk_2A98; /* 2 functions */
} S_tryApplyPairedMove_arg0; /* at least 0x2A9C bytes */
```

```c
typedef struct S_setRotationFromForwardUp_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_setRotationFromForwardUp_arg0_24 *unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 2 functions */
    /* 0x3C */ f32 unk_3C; /* 2 functions */
    /* 0x40 */ f32 unk_40; /* 2 functions */
    /* 0x44 */ f32 unk_44; /* 2 functions */
    /* 0x48 */ f32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_setRotationFromForwardUp_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_releaseSeekersForTarget_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ struct S_releaseSeekersForTarget_arg0_24 *unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x10];
    /* 0x5C */ struct S_releaseSeekersForTarget_arg0_5C *unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x182D];
    /* 0x188D */ u8 unk_188D; /* 1 function */
    /* 0x188E */ u8 unk_188E[0x26];
    /* 0x18B4 */ struct S_releaseSeekersForTarget_ret *unk_18B4; /* 1 function */
} S_releaseSeekersForTarget_arg0; /* at least 0x18B8 bytes */
```

```c
typedef struct S_buildNameRemap_arg0 {
    /* 0x00 */ struct S_buildNameRemap_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ struct S_buildNameRemap_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_buildNameRemap_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ struct S_buildNameRemap_arg0_18 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_buildNameRemap_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_buildNameRemap_ret *unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_buildNameRemap_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_envMatrix {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 2 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_envMatrix; /* at least 0x40 bytes */
```

```c
typedef struct S_initSoundBank_arg1 {
    /* 0x00 */ struct S_initSoundEntry_arg0_B4 *unk_00; /* 1 function */
    /* 0x04 */ struct S_initSoundEntry_arg0_B8 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_initSoundEntry_arg0_CC *unk_10; /* 1 function */
    /* 0x14 */ struct S_initListHead_arg0 *unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 2 functions */
} S_initSoundBank_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_releaseFlaggedSlots_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x44];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x4];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0xC];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x14];
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ u8 unk_84[0x4];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ u8 unk_8C[0x1C];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ u8 unk_B0[0xC];
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x2C];
    /* 0xEC */ struct S_releaseFlaggedSlots_arg0_EC *unk_EC; /* 1 function */
} S_releaseFlaggedSlots_arg0; /* at least 0xF0 bytes */
```

```c
typedef struct S_initRecordObject_arg0 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
} S_initRecordObject_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_destroyResetEntry_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x3];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_destroyResetEntry_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_destroyResetEntry_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_destroyCompositePathObject_arg0 {
    /* 0x00 */ struct S_gCompositeObjectVtable *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x1D8];
    /* 0x1E8 */ struct S_destroyCompositePathObject_arg0_1E8 *unk_1E8; /* 2 functions */
    /* 0x1EC */ s32 unk_1EC; /* 2 functions */
    /* 0x1F0 */ s32 unk_1F0; /* 1 function */
    /* 0x1F4 */ f32 unk_1F4; /* 2 functions */
    /* 0x1F8 */ f32 unk_1F8; /* 2 functions */
    /* 0x1FC */ f32 unk_1FC; /* 2 functions */
    /* 0x200 */ s32 unk_200; /* 2 functions */
} S_destroyCompositePathObject_arg0; /* at least 0x204 bytes */
```

```c
typedef struct S_destroyEntryObjectFull_arg0 {
    /* 0x00 */ struct S_D_800CC548 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x140];
    /* 0x184 */ s32 unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0x4];
    /* 0x18C */ s32 unk_18C; /* 1 function */
} S_destroyEntryObjectFull_arg0; /* at least 0x190 bytes */
```

```c
typedef struct S_stepMenuSelection_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ struct S_stepMenuSelection_arg0_54 *unk_54; /* 3 functions */
    /* 0x58 */ struct S_stepMenuSelection_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 3 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 3 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ u8 unk_74[0x8];
    /* 0x7C */ struct S_doubleObjectBoundingRadius_arg1 *unk_7C; /* 2 functions */
    /* 0x80 */ u8 unk_80[0x44];
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x4];
    /* 0xCC */ s32 unk_CC; /* 1 function */
} S_stepMenuSelection_arg0; /* at least 0xD0 bytes */
```

```c
typedef struct S_menuMoveUp_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ struct S_menuMoveUp_arg0_54 *unk_54; /* 3 functions */
    /* 0x58 */ struct S_menuMoveUp_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ s32 unk_60; /* 3 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 3 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ u8 unk_74[0x8];
    /* 0x7C */ struct S_menuMoveUp_arg0_7C *unk_7C; /* 2 functions */
    /* 0x80 */ u8 unk_80[0x44];
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ u8 unk_C8[0x4];
    /* 0xCC */ s32 unk_CC; /* 1 function */
} S_menuMoveUp_arg0; /* at least 0xD0 bytes */
```

```c
typedef struct S_appendMenuEntry_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_appendMenuEntry_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x40];
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x8];
    /* 0x54 */ struct S_appendMenuEntry_arg0_54 *unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x10];
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ u8 unk_74[0x4];
    /* 0x78 */ struct S_appendMenuEntry_arg0_4 *unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x18];
    /* 0x94 */ u8 unk_94; /* 1 function */
    /* 0x95 */ u8 unk_95[0x7];
    /* 0x9C */ struct S_appendMenuEntry_arg1 *unk_9C; /* 2 functions */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ u8 unk_A4[0xC];
    /* 0xB0 */ f32 unk_B0; /* 1 function */
} S_appendMenuEntry_arg0; /* at least 0xB4 bytes */
```

```c
typedef struct S_initContainerObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x4918];
    /* 0x4938 */ s32 unk_4938; /* 1 function */
    /* 0x493C */ s32 unk_493C; /* 1 function */
} S_initContainerObject_arg0; /* at least 0x4940 bytes */
```

```c
typedef struct S_D_8003E390 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 2 functions */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s16 unk_88; /* 2 functions */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 2 functions */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ s16 unk_98; /* 2 functions */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ s16 unk_A0; /* 2 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
} S_D_8003E390; /* at least 0xA8 bytes */
```

```c
typedef struct S_D_8003E650 {
    /* 0x00 */ u8 unk_00[0x38];
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s16 unk_88; /* 1 function */
    /* 0x8A */ u8 unk_8A[0x2];
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x8];
    /* 0x98 */ s16 unk_98; /* 2 functions */
    /* 0x9A */ u8 unk_9A[0x2];
    /* 0x9C */ s32 unk_9C; /* 2 functions */
    /* 0xA0 */ s16 unk_A0; /* 2 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s32 unk_A4; /* 2 functions */
} S_D_8003E650; /* at least 0xA8 bytes */
```

```c
typedef struct S_initDerivedRecord_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_initDerivedRecord_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_initStandingsHeader_arg0_72C {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ struct S_type18539 *unk_34; /* 2 functions */
} S_initStandingsHeader_arg0_72C; /* at least 0x38 bytes */
```

```c
typedef struct S_dispatchEntryEvent_arg2_D98 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ struct S_type20301 *unk_34; /* 3 functions */
} S_dispatchEntryEvent_arg2_D98; /* at least 0x38 bytes */
```

```c
typedef struct S_dispatchEntryEvent_arg2_D9C {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ struct S_type20303 *unk_34; /* 3 functions */
} S_dispatchEntryEvent_arg2_D9C; /* at least 0x38 bytes */
```

```c
typedef struct S_dispatchEntryEvent_arg2_D94 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ struct S_type20305 *unk_34; /* 3 functions */
} S_dispatchEntryEvent_arg2_D94; /* at least 0x38 bytes */
```

```c
typedef struct S_bindItemState_arg0 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ u16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0x26];
    /* 0x54 */ struct S_bindItemState_arg0_54 *unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x150];
    /* 0x1A8 */ struct S_bindItemState_arg0_1A8 *unk_1A8; /* 1 function */
    /* 0x1AC */ s32 unk_1AC; /* 1 function */
    /* 0x1B0 */ s32 unk_1B0; /* 1 function */
    /* 0x1B4 */ s32 unk_1B4; /* 1 function */
    /* 0x1B8 */ s32 unk_1B8; /* 1 function */
    /* 0x1BC */ s32 unk_1BC; /* 1 function */
    /* 0x1C0 */ u8 unk_1C0[0x5C];
    /* 0x21C */ s32 unk_21C; /* 1 function */
    /* 0x220 */ s32 unk_220; /* 1 function */
} S_bindItemState_arg0; /* at least 0x224 bytes */
```

```c
typedef struct S_initTableVtblObject_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0x254];
    /* 0x2AC */ s32 unk_2AC; /* 1 function */
    /* 0x2B0 */ s32 unk_2B0; /* 1 function */
    /* 0x2B4 */ s32 unk_2B4; /* 1 function */
    /* 0x2B8 */ s32 unk_2B8; /* 1 function */
    /* 0x2BC */ s32 unk_2BC; /* 1 function */
    /* 0x2C0 */ s32 unk_2C0; /* 1 function */
    /* 0x2C4 */ s32 unk_2C4; /* 1 function */
    /* 0x2C8 */ s32 unk_2C8; /* 1 function */
    /* 0x2CC */ s32 unk_2CC; /* 1 function */
} S_initTableVtblObject_arg0; /* at least 0x2D0 bytes */
```

```c
typedef struct S_initResourceEntry_arg0 {
    /* 0x00 */ struct S_D_800403D8 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_addResourceEntry_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_initResourceEntry_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_initResourceEntry_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_storeParsedRecord_arg0 {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_storeParsedRecord_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_releaseNameLookupEntry_arg0 {
    /* 0x00 */ struct S_gObjectDerivedVtable *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_releaseNameLookupEntry_arg0_14 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_releaseNameLookupEntry_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_addMenuSlot_arg0 {
    /* 0x00 */ struct S_addMenuSlot_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xB0];
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ u8 unk_BC[0x298];
    /* 0x354 */ struct S_addMenuSlot_arg0_354 *unk_354; /* 3 functions */
    /* 0x358 */ u8 unk_358[0x3360];
    /* 0x36B8 */ s32 unk_36B8; /* 1 function */
    /* 0x36BC */ s32 unk_36BC; /* 1 function */
    /* 0x36C0 */ s32 unk_36C0; /* 1 function */
    /* 0x36C4 */ s32 unk_36C4; /* 1 function */
    /* 0x36C8 */ u8 unk_36C8[0x1684];
    /* 0x4D4C */ s32 unk_4D4C; /* 1 function */
} S_addMenuSlot_arg0; /* at least 0x4D50 bytes */
```

```c
typedef struct S_clipRectToBounds_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_clipRectToBounds_arg0_4 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x4];
    /* 0x54 */ struct S_clipRectToBounds_arg0_54 *unk_54; /* 1 function */
} S_clipRectToBounds_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_D_8003D9A8 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x58];
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ u8 unk_7A[0x2];
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x2];
    /* 0x84 */ s32 unk_84; /* 1 function */
} S_D_8003D9A8; /* at least 0x88 bytes */
```

```c
typedef struct S_destroyEmitterObject_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x8];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_D_800CAA50 *unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
} S_destroyEmitterObject_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_computeMaxSpan_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_computeMaxSpan_arg1_4 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_computeMaxSpan_arg1_8 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ struct S_classifyBoxInFrustum_arg1 *unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_computeMaxSpan_arg1_1C *unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_computeMaxSpan_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_destroyClearedEntry_arg0 {
    /* 0x00 */ struct S_D_800CBE58 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_destroyClearedEntry_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_parseGameDataFile_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_parseGameDataFile_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ struct S_initRecordEntryPool_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_parseGameDataFile_arg0_1C *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_parseGameDataFile_arg0_20 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_resolveAllRecordRefs_arg0 *unk_28; /* 1 function */
} S_parseGameDataFile_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_destroyResettableEntryObject_arg0 {
    /* 0x00 */ struct S_D_800CC208 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_destroyResettableEntryObject_arg0_10 *unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_destroyResettableEntryObject_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_destroyEntryWithResources_arg0 {
    /* 0x00 */ struct S_D_800CC718 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x28];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x8];
    /* 0x48 */ f32 unk_48; /* 1 function */
    /* 0x4C */ f32 unk_4C; /* 1 function */
    /* 0x50 */ f32 unk_50; /* 1 function */
} S_destroyEntryWithResources_arg0; /* at least 0x54 bytes */
```

```c
typedef struct S_updateStateMachine_arg0 {
    /* 0x00 */ struct S_updateStateMachine_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xEC];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ u8 unk_F4[0x260];
    /* 0x354 */ s32 unk_354; /* 1 function */
    /* 0x358 */ u8 unk_358[0x4];
    /* 0x35C */ struct S_updateStateMachine_arg0_35C *unk_35C; /* 2 functions */
    /* 0x360 */ u8 unk_360[0x4];
    /* 0x364 */ s32 unk_364; /* 1 function */
    /* 0x368 */ u8 unk_368[0x2728];
    /* 0x2A90 */ s32 unk_2A90; /* 1 function */
    /* 0x2A94 */ s32 unk_2A94; /* 2 functions */
    /* 0x2A98 */ s32 unk_2A98; /* 2 functions */
} S_updateStateMachine_arg0; /* at least 0x2A9C bytes */
```

```c
typedef struct S_consumeStreamBytes_arg0 {
    /* 0x00 */ u8 unk_00[0x5C];
    /* 0x5C */ f32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ struct S_consumeStreamBytes_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ struct S_consumeStreamBytes_arg0_68 *unk_68; /* 1 function */
    /* 0x6C */ struct S_consumeStreamBytes_arg0_6C *unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x24];
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 2 functions */
} S_consumeStreamBytes_arg0; /* at least 0xA0 bytes */
```

```c
typedef struct S_prepareRacerDraw_arg0 {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ struct S_dispatchFlaggedDraw_arg1 *unk_3C; /* 3 functions */
    /* 0x40 */ struct S_dispatchFlaggedDraw_arg1 *unk_40; /* 2 functions */
    /* 0x44 */ struct S_dispatchFlaggedDraw_arg1 *unk_44; /* 2 functions */
    /* 0x48 */ struct S_prepareRacerDraw_arg0_48 *unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x1C];
    /* 0x68 */ f32 unk_68; /* 1 function */
    /* 0x6C */ u8 unk_6C[0x7C];
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ u8 unk_EC[0xC4];
    /* 0x1B0 */ f32 unk_1B0; /* 1 function */
    /* 0x1B4 */ f32 unk_1B4; /* 1 function */
} S_prepareRacerDraw_arg0; /* at least 0x1B8 bytes */
```

```c
typedef struct S_closeActiveSubItem_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ struct S_closeActiveSubItem_arg0_54 *unk_54; /* 3 functions */
    /* 0x58 */ u8 unk_58[0xD4];
    /* 0x12C */ u8 unk_12C; /* 2 functions */
    /* 0x12D */ u8 unk_12D[0x3F];
    /* 0x16C */ s32 unk_16C; /* 1 function */
    /* 0x170 */ u8 unk_170[0x30];
    /* 0x1A0 */ s32 unk_1A0; /* 2 functions */
    /* 0x1A4 */ u8 unk_1A4[0x134];
    /* 0x2D8 */ u8 unk_2D8; /* 1 function */
    /* 0x2D9 */ u8 unk_2D9[0x21B];
    /* 0x4F4 */ u8 unk_4F4; /* 1 function */
    /* 0x4F5 */ u8 unk_4F5[0x1EB];
    /* 0x6E0 */ u16 unk_6E0; /* 1 function */
    /* 0x6E2 */ u8 unk_6E2[0x30A];
    /* 0x9EC */ s32 unk_9EC; /* 1 function */
} S_closeActiveSubItem_arg0; /* at least 0x9F0 bytes */
```

```c
typedef struct S_bindPanelLayoutItems_arg0 {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ struct S_bindPanelLayoutItems_arg0_54 *unk_54; /* 2 functions */
    /* 0x58 */ u8 unk_58[0xD4];
    /* 0x12C */ u8 unk_12C; /* 1 function */
    /* 0x12D */ u8 unk_12D[0x6F];
    /* 0x19C */ u8 unk_19C; /* 1 function */
    /* 0x19D */ u8 unk_19D[0x44B];
    /* 0x5E8 */ struct S_bindPanelLayoutItems_arg2 *unk_5E8; /* 2 functions */
    /* 0x5EC */ u8 unk_5EC[0xD0];
    /* 0x6BC */ s32 unk_6BC; /* 1 function */
    /* 0x6C0 */ s32 unk_6C0; /* 1 function */
    /* 0x6C4 */ u8 unk_6C4[0x324];
    /* 0x9E8 */ struct S_runClonedTemplate_arg2 *unk_9E8; /* 1 function */
    /* 0x9EC */ s32 unk_9EC; /* 1 function */
} S_bindPanelLayoutItems_arg0; /* at least 0x9F0 bytes */
```

```c
typedef struct S_initAudioSynthOnce_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 2 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ struct S_gSynthVtbl *unk_20; /* 2 functions */
} S_initAudioSynthOnce_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_loadNameTable_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_loadNameTable_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_loadNameTable_arg1 *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_loadNameTable_arg0 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ struct S_loadNameTable_arg0_1C *unk_1C; /* 1 function */
    /* 0x20 */ struct S_loadNameTable_arg0_20 *unk_20; /* 2 functions */
} S_loadNameTable_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_copyVec3Field0_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_copyVec3Field0_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_initRecordBase_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x7];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_embeddedObjectVtable *unk_1C; /* 2 functions */
} S_initRecordBase_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_releaseDerivedEntry_arg0 {
    /* 0x00 */ struct S_gSlotBlockVtable *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_releaseDerivedEntry_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0xC];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
} S_releaseDerivedEntry_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_releaseBoundEntry_arg0 {
    /* 0x00 */ struct S_D_800CC828 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 2 functions */
} S_releaseBoundEntry_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_dispatchEntryEvents_arg3 {
    /* 0x00 */ u8 unk_00[0x5C];
    /* 0x5C */ struct S_dispatchEntryEvents_arg3_5C *unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0xC64];
    /* 0xCC4 */ struct S_updateContactTracking_arg1 *unk_CC4; /* 1 function */
    /* 0xCC8 */ s32 unk_CC8; /* 1 function */
    /* 0xCCC */ u8 unk_CCC[0x14];
    /* 0xCE0 */ u8 unk_CE0; /* 1 function */
    /* 0xCE1 */ u8 unk_CE1[0x3];
    /* 0xCE4 */ s32 unk_CE4; /* 1 function */
    /* 0xCE8 */ u8 unk_CE8[0x1C];
    /* 0xD04 */ s32 unk_D04; /* 1 function */
    /* 0xD08 */ u8 unk_D08[0x8];
    /* 0xD10 */ s32 unk_D10; /* 1 function */
} S_dispatchEntryEvents_arg3; /* at least 0xD14 bytes */
```

```c
typedef struct S_findDirFolder_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_findDirFolder_arg0_18 *unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_initGolDirEntry_arg0 *unk_20; /* 2 functions */
} S_findDirFolder_arg0; /* at least 0x24 bytes */
```
