typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char b[8]; } NameSlot;
typedef struct { s32 x0; u16 x4; char p[0x12]; s32 x18; u16 x1c; char q[0x12]; char x30[0x18]; char x48[4]; } K;
typedef struct { s32 a[2]; K *x8; } R;
typedef struct { char p[0x70]; u32 x70; NameSlot *x74; char q[0x74]; VE *vt; } M;
typedef struct { s32 a[2]; u32 x8; } G;
typedef struct { char p[0x84]; f32 x84; } Q;
typedef struct { s32 a[3]; s32 xc, x10; M *x14; s32 x18; Q *x1c; G *x20; } O;
extern void copyFixedString(char *, char *, s32), clearPartAnimFlags06(void *), setBindingValue(void *, s32, s32, s32), rewindPartAnim(void *);
extern s32 strncmp(char *, char *, s32);
extern char D_800CC2E8[];
typedef struct { s32 x0; u16 x4; } U;
static __inline__ void refreshEntry(U *k) { setBindingValue(k, k->x0, k->x4, 1); rewindPartAnim(k); }
// Resets the entry's state, finds the entry whose 8-byte name matches the fixed key, and releases its resources.
void releaseNamedEntry(O *entry) {
    char nameBuf[8];
    char *name;
    u32 idx;
    R *found = 0;
    if (entry->xc != 1 || entry->x1c->x84 == -1.0f) {
        entry->x20->x8 &= 0xFFFEFFFF;
        entry->x20->x8 &= 0xFFFDFFFF;
        entry->x1c->x84 = 640000.0f;
        idx = 0;
        name = nameBuf;
        while (1) {
            M *names;
            if (found) break;
            names = entry->x14;
            if (idx >= names->x70) break;
            copyFixedString(name, names->x74[idx].b, 8);
            if (strncmp(name, D_800CC2E8, 8) == 0) {
                names = entry->x14;
                found = (R *)names->vt[20].f((char *)names + names->vt[20].d, idx);
            }
            idx++;
        }
        if (found) {
            K *k = found->x8;
            clearPartAnimFlags06(k->x30);
            clearPartAnimFlags06(k->x48);
            refreshEntry((U *)k);
            refreshEntry((U *)&k->x18);
        }
        entry->xc = 1;
    }
}
