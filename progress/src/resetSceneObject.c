/* identical to func_803C42F4_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F220 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085E70 in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800DF458 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043634 in WWF War Zone (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in listUnlinkFree in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 clearEntryHeader(s32);
void clearSceneObjectValues();

/* Unlinks the current node from its list, then frees the memory block it sits in. */
/* Resets a scene object: clears its value fields, then its record header. */ void resetSceneObject(s32 obj) {
    clearSceneObjectValues();
    clearEntryHeader(obj);
}
