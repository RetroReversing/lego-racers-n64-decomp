typedef struct { s16 d; s16 i; void *(*f)(); } VE;
/* Sends event 6 with the given argument to every entry in the scene's twelve entry lists. Each list is a pointer at ptrOff with its count at countOff and entries of elemSize bytes; the entry's vtable slot 6 handles the event. */
void sceneNotifyEntryLists(u8 *s, s32 a) {
    u32 i;
#define NOTIFY_LIST(ptrOff, countOff, elemSize) if (*(void **)(s + ptrOff)) { for (i = 0; i < *(u32 *)(s + countOff); i++) { typedef struct { u8 p[0x1C]; VE *vt; u8 q[elemSize - 0x20]; } E; E *e = (E *)(i * sizeof(E) + (u32)*(E **)(s + ptrOff)); e->vt[6].f((u8 *)e + e->vt[6].d, a); } }
    NOTIFY_LIST(0x5C, 0x28, 0x5C) NOTIFY_LIST(0x60, 0x2C, 0x34) NOTIFY_LIST(0x64, 0x30, 0x34) NOTIFY_LIST(0x68, 0x34, 0x64) NOTIFY_LIST(0x70, 0x3C, 0x34) NOTIFY_LIST(0x74, 0x40, 0x30) NOTIFY_LIST(0x78, 0x4C, 0x2C) NOTIFY_LIST(0x7C, 0x44, 0x48) NOTIFY_LIST(0x80, 0x48, 0x24) NOTIFY_LIST(0x84, 0x50, 0x34) NOTIFY_LIST(0x88, 0x54, 0x2C) NOTIFY_LIST(0x8C, 0x58, 0x38)
}
