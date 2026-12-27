typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { char p[0xcc]; VEnt *vt; } Obj;
typedef struct { char p[0x3fc]; Obj o; } Owner;
typedef struct Entry { char p0[0x14]; s32 state; char p1[0x20-0x18]; char arg[0x2c-0x20]; s32 mode; char p2[0x34-0x30]; u8 flags; } Entry;
void broadcastStateChange(Entry *, s32, s32);

/* If the entry is active, calls the owner's hook for the entry's mode (vtable slot 17 or 19)
 * with the entry's arg, broadcasts the state change 1 -> 1, and marks the entry as state 3. */
void deactivateEntry(Entry *entry, Owner *owner) {
    if (entry->flags & 1) {
        if (owner != 0) {
            switch (entry->mode) {
            case 0: { Obj *o = &owner->o; ((void (*)(void *, void *))o->vt[17].fn)((char *)o + o->vt[17].d, entry->arg); } break;
            case 1: { Obj *o = &owner->o; ((void (*)(void *, void *))o->vt[19].fn)((char *)o + o->vt[19].d, entry->arg); } break;
            }
        }
        broadcastStateChange(entry, 1, 1);
        entry->state = 3;
    }
}
