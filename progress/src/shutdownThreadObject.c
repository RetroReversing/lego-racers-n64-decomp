typedef struct { s16 d; s16 i; void *(*f)(); } VTableEntry;
typedef struct { u8 p[0x98]; VTableEntry *vt; } Child;
typedef struct { u8 p[0x28]; s32 active; u8 q[0x40 - 0x2C]; Child *children[4]; VTableEntry *vt; u8 r[0x88 - 0x54]; u8 thread[4]; } ThreadObject;
void osStopThread(void *);

/* Shuts down a thread object: releases its children, stops its thread, then runs its base shutdown. */
s32 shutdownThreadObject(ThreadObject *obj) {
    s32 i;
    if (obj->active == 0) return 1;
    {
        for (i = 0; i < 4; i++) {
            if (obj->children[i] != 0) { obj->children[i]->vt[5].f((u8 *)obj->children[i] + obj->children[i]->vt[5].d); obj->children[i] = 0; }
        }
        osStopThread(obj->thread);
        obj->vt[1].f((u8 *)obj + obj->vt[1].d);
    }
    return 1;
}
