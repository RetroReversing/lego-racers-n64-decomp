void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void *memset(void *, s32, u32);
extern s32 gObjectPoolMemRegion; extern char D_800408B0[];
typedef struct ListObj { u8 p[0x38]; void *owner; struct ListObj *next; u8 q[4]; void *owner2; } ListObj;
typedef struct { u8 p[4]; u32 count; u8 q[0xC]; ListObj *head; } ObjList;
void *allocInMemRegion(s32);
ListObj *initTransformWithSubobject(void *);
void initListObject(ListObj *, u32);
void setObjectScale(ListObj *, f32);

/* Allocates an object for a type index (clamped to 0 if out of range), links it at the head of the
 * list and sets its scale to 1. */
ListObj *spawnListObject(ObjList *list, u32 typeIndex) {
    ListObj *obj;
    if (typeIndex >= list->count) typeIndex = 0;
    pushMemRegion(gObjectPoolMemRegion);
    obj = initTransformWithSubobject(allocInMemRegion(0x68));
    popMemRegion();
    if (obj == 0) fatalError(D_800408B0, 0, 0, 0);
    obj->owner = list;
    obj->owner2 = list;
    obj->next = list->head;
    list->head = obj;
    initListObject(obj, typeIndex);
    setObjectScale(obj, 1.0f);
    return obj;
}
