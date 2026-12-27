typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { s32 a[14]; } ItemRecordWords;
typedef struct { ItemRecordWords head; u8 x38; u8 p[0x4b]; } ItemRecordBlock;
typedef struct { s32 x, y; } W2;
typedef struct { u8 p[0x12c]; VE *vt; } BankObject;
typedef struct { u8 p[0xb4]; s32 xb4; BankObject *o; u8 q[0x1c]; u8 itemState[0x1a8]; s32 x280; } SoundBank;
extern u8 buildRingArc[];
void *memset(void *, int, unsigned);
s32 applyItemRecord(void *, ItemRecordBlock *, void *);
void refreshMenuPanel(void *, s32);
static __inline__ s32 applyItemRecordAndRefresh(void *item, ItemRecordBlock *rec, void *arg) {
    if (!applyItemRecord(item, rec, arg)) return 0;
    refreshMenuPanel(item, 0);
    return 1;
}
/* Builds an item record from the bank's fields and its object's pair, then applies it to the bank's embedded item. */
s32 applyBankItemRecord(SoundBank *bank) {
    ItemRecordBlock rec;
    W2 *pair = (W2 *)VC(bank->o, 5));
    memset(&rec, 0, 0x84);
    rec.head = *(ItemRecordWords *)(buildRingArc + 0x360);
    rec.head.a[0] = bank->xb4;
    rec.head.a[1] = (s32)bank->o;
    rec.x38 = 1;
    rec.head.a[2] = bank->x280;
    rec.head.a[6] = pair->x;
    rec.head.a[7] = pair->y;
    rec.head.a[3] = (s32)bank;
    return applyItemRecordAndRefresh(bank->itemState, &rec, buildRingArc + 0x398);
}
