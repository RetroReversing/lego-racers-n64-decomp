typedef struct { short s[12]; } N24;
typedef struct { short s[5]; } N10;
typedef struct { int w[24]; } BLK;
typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x88]; VE e; } VT;
typedef struct { char p[8]; int x8; char p2[0x40 - 0xC]; unsigned short x40; char p3[0x52 - 0x42]; N24 n; N10 m; char p4[0x78 - 0x74]; int x78; int x7c; int x80; } B;
typedef struct { N24 n; N10 m; char p[2]; BLK blk; int x84; } D;
typedef struct { char p[0x54]; VT *vt; char p2[0x6C - 0x58]; BLK blk; char p3[0x130 - 0xCC]; int x130; char p4[0x168 - 0x134]; unsigned short x168; char p5[2]; int x16c; int x170; N24 n; N10 m; } S;
/* Copies the record's names, numbers and block into the actor, taking the defaults where the record leaves a flag unset, then calls the actor's hook with the record's id. */
void applyRecordToActor(S *actor, B *record, D *defaults) {
    actor->n = *(record->x78 ? &record->n : &defaults->n);
    actor->m = *(record->x7c ? &record->m : &defaults->m);
    actor->blk = defaults->blk;
    actor->x170 = record->x80; actor->x16c = record->x8; actor->x168 = record->x40; actor->x130 = defaults->x84;
    actor->vt->e.f((char *)actor + actor->vt->e.d, record->x80);
}
