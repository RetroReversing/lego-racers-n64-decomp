typedef struct { s16 offset, unk2; s32 (*call)(); } VTableEntry;
typedef struct { s32 hdr[4]; VTableEntry *vt; char pad[0x48 - 0x14]; } Elem48;
typedef struct { s32 hdr[4]; VTableEntry *vt; char pad[0x30 - 0x14]; } Elem30;
typedef struct { s32 hdr[4]; VTableEntry *vt; char pad[0x50 - 0x14]; } Elem50;
typedef struct { s32 hdr[4]; VTableEntry *vt; char pad[0x70 - 0x14]; } Elem70;
typedef struct { s32 hdr[4]; VTableEntry *vt; char pad[0x64 - 0x14]; } Elem64;

/* Runs the update virtual (slot 7) on every element of the object's five element lists. */
#define UPDATE_LIST(T, countOff, arrOff) \
    for (i = 0; i < *(u32 *)(obj + countOff); i++) { \
        T *e = (T *)(i * sizeof(T) + *(u32 *)(obj + arrOff)); \
        e->vt[7].call((char *)e + e->vt[7].offset); \
    }

void updateElementLists(char *obj) {
    u32 i;
    UPDATE_LIST(Elem48, 0xb4, 0xb8)
    UPDATE_LIST(Elem30, 0xc8, 0xcc)
    UPDATE_LIST(Elem50, 0xdc, 0xe0)
    UPDATE_LIST(Elem70, 0x118, 0x11c)
    UPDATE_LIST(Elem64, 0x12c, 0x130)
}
