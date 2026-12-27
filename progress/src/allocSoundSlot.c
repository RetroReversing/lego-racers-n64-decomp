typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0x18]; struct { s32 a, b; } e[1]; } SI; typedef struct { s32 z; void *x4; char p[0x40]; s32 pr; char q[0x2c]; void *sa; char s[0xc0]; } C; extern C *gSlotPool; extern s32 gReservedSlotCount; s32 startSoundChannel(C *, SI *, s32, s32, s32, s32);

/* Starts a sound on a free channel from the slot pool, or on the lowest-priority playing channel if the request outranks it. Returns the sound's serial, or 0 if no channel could take it. */
s32 allocSoundSlot(SI *table, s32 soundId, s32 volume, s32 pan, s32 priority) {
    s32 index, lowestPriority;
    C *slot, *victim;
    if (priority == -1) priority = table->e[soundId].b;
    for (index = 4, lowestPriority = priority + 1, slot = gSlotPool; index < gReservedSlotCount; index++, slot++) {
        if (slot->x4 == 0) return startSoundChannel(slot, (SI *)table, soundId, volume, pan, priority);
        if (slot->sa && slot->pr < lowestPriority) {
            lowestPriority = slot->pr;
            victim = slot;
        }
    }
    if (lowestPriority < priority) return startSoundChannel(victim, (SI *)table, soundId, volume, pan, priority);
    return 0;
}
