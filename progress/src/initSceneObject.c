typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VEntry;
typedef struct { VEntry e[90]; } VTable;
typedef struct { char p[0x54]; VTable *vt; char q[32]; } SubObj;

extern char D_800CEB08[];
void shutdownSceneObject(void*), teardownSceneObject(void*,s32);
void destroySubObject(void*,s32); void destroyCompositeEntryObject(void*,s32);
void destroyNodePart(void*,s32); void releaseStringBuffer(void*,s32);
void destroyStringPart(void*,s32); void detachAndResetObject(void*,s32);

/* Sets the object's vtable, resets its sub-objects (including the array of four at 0x2a48), then runs the base init. */
void initSceneObject(char *obj, s32 flags) {
    *(void **)obj = D_800CEB08;
    shutdownSceneObject(obj);
    releaseStringBuffer(obj + 0x2e54, 2);
    releaseStringBuffer(obj + 0x2e48, 2);
    destroyStringPart(obj + 0x2d90, 2);
    destroyStringPart(obj + 0x2d18, 2);
    destroyStringPart(obj + 0x2ca0, 2);
    destroyStringPart(obj + 0x2c28, 2);
    {
        SubObj *arr = (SubObj *)(obj + 0x2a48);
        if (arr != 0) {
            SubObj *end = arr + 4;
            if (arr != end) {
                SubObj *begin = arr;
                do {
                    end--;
                    end->vt->e[2].f((char *)end + end->vt->e[2].d, 2);
                } while (begin != end);
            }
        }
    }
    destroyCompositeEntryObject(obj + 0x2054, 2);
    detachAndResetObject(obj + 0x1fc0, 2);
    destroySubObject(obj + 0x1ccc, 2);
    destroySubObject(obj + 0x19dc, 2);
    destroyStringPart(obj + 0x1964, 2);
    destroyNodePart(obj + 0x1908, 2);
    teardownSceneObject(obj, flags);
}
