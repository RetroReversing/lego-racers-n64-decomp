typedef struct { s16 d; s16 i; void (*f)(void *, s32); } Slot;
typedef struct { s16 d; s16 i; void (*f)(s32, void *); } InitSlot;
typedef struct { char pad[0x98]; Slot dispatch; } Handler;
typedef struct { char pad[0x28]; Handler *handler; } Target;
typedef struct { char pad[0x10]; InitSlot init; } SubVtbl;
typedef struct { s16 a, b; s32 c; SubVtbl *vt; } SubObject;
typedef struct { char pad[0xC]; s32 subCopy; char pad2[0x40 - 0x10]; s32 altSub; } Owner;

s32 constructAltSubObject(void *);
void *allocInMemRegion(s32);
s32 pushMemRegion(s32);
s32 popMemRegion();
void fatalError(s32 *, s32, s32, s32);
extern s32 D_8003EFE0;
extern s32 D_80083D40;

/* Rebuilds the owner's alternate sub-object, the same way as rebuildSubObject: the old one, if any,
 * gets a dispatched message first, then a new one is constructed and initialised with the target. */
void rebuildAltSubObject(Owner *owner, Target *target) {
    Handler *handler;
    s32 newSub;
    s32 sub;
    if (owner->altSub != 0) {
        handler = target->handler;
        handler->dispatch.f((char *)target + handler->dispatch.d, 0x12);
    }
    pushMemRegion(D_80083D40);
    newSub = constructAltSubObject(allocInMemRegion(0x18));
    owner->altSub = newSub;
    owner->subCopy = newSub;
    popMemRegion();
    if (owner->altSub == 0) {
        fatalError(&D_8003EFE0, 0, 0, 0);
    }
    sub = owner->altSub;
    ((SubObject *)sub)->vt->init.f(sub + ((SubObject *)sub)->vt->init.d, target);
}
