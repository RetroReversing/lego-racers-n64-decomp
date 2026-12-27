void clearObjectStateFields();

typedef struct { char pad[0x368]; s8 flagA; s8 flagB; char pad2[2]; s32 fieldC; s32 fieldD; } WorldObjState;

/* Clears the object's flags and counters, then the shared object state. */
void resetWorldObjectState(WorldObjState *obj)
{
    obj->flagA = 0;
    obj->flagB = 0;
    obj->fieldC = 0;
    obj->fieldD = 0;
    clearObjectStateFields();
}
