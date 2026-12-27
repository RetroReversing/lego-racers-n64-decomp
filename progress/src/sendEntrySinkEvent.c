typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { VEnt *vt; } P;
typedef struct T { char p0[0x18]; u32 flags; char p1[0x24-0x1c]; P *p24; } T;
/* Forwards an event to the entry's sink callback: when flag bit 28 is set it calls sink slot 11 and returns the entry, otherwise it calls slot 6 and returns NULL. */ T *sendEntrySinkEvent(T *entry, s32 code, s32 arg1, s32 arg2) {
    if ((entry->flags >> 28) & 1) {
        if (entry->p24 != 0)
            ((void (*)(void *, T *, s32, s32, s32))entry->p24->vt[11].fn)((char *)entry->p24 + entry->p24->vt[11].d, entry, code, arg1, arg2);
        return entry;
    }
    if (entry->p24 != 0)
        ((void (*)(void *, T *, s32, s32, s32))entry->p24->vt[6].fn)((char *)entry->p24 + entry->p24->vt[6].d, entry, code, arg1, arg2);
    return 0;
}
