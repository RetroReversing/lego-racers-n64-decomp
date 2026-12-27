/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK setupLinkedObject(void *, void *, M2C_UNK); /* extern */
M2C_UNK updateCameraView(void *, void *); /* extern */
s32 applySubObjectRecord(void *, void *);    /* extern */

typedef struct { s16 d, i; s32 (*f)(void *); } VE; typedef struct { s32 l, t, r, b; } R; typedef struct { char p[0x30]; R r; } O; typedef struct { char p[0x18]; s32 st; char q[0x38]; VE *vt; char r[0x30]; s32 x88; } A; typedef struct { char p[0x18]; s32 w, h; char q[8]; O *o; char r[0x4c]; s32 x78; } E;
static __inline__ s32 rw(R *r) { return r->r - r->l; } static __inline__ s32 rh(R *r) { return r->b - r->t; } static __inline__ s32 neg(s32 x) { s32 z = 0; return x < z; }
/* Refreshes an actor from an entry: copies the entry's state, fills in its size from its bounds when unset, and sets up the linked object and camera view if the sub-object record applies. */ s32 submitEntryState(A *a, E *entry, s32 mode) { a->vt[3].f((char *)a + a->vt[3].d); a->x88 = entry->x78;
if (entry->o) { R *r = &entry->o->r, *q = r; if (!entry->w) entry->w = rw(r); if (!entry->h) entry->h = rh(q); }
if (applySubObjectRecord(a, entry)) { setupLinkedObject(a, entry, mode); updateCameraView(a, entry); } return neg(a->st); }
