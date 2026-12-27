#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;

void loadSubRecordTable(), readNamedTable60(), readNamedTable72(), loadEntryRecordTable(), loadSmallEntityRecords(), loadNamedSlotTable(), readNamedEntryBlock(), readRecordTable(), readNamedEntryTable(), readElementTable(), loadNodeRecords(), readNamedTable160(), loadNamedRecordTable();

/* Loads one record block by its kind code (55-69); unknown kinds report error 0x13 through the owner's vtable. */
void loadRecordByKind(S *p, s32 kind) {
    switch (kind) {
    case 55: loadSubRecordTable(p); break;
    case 56: readNamedTable60(p); break;
    case 57: readNamedTable72(p); break;
    case 58: loadEntryRecordTable(p); break;
    case 59: loadSmallEntityRecords(p); break;
    case 60: loadNamedSlotTable(p); break;
    case 61: readNamedEntryBlock(p); break;
    case 62: readRecordTable(p); break;
    case 63: readNamedEntryTable(p); break;
    case 64: readElementTable(p); break;
    case 66: loadNodeRecords(p); break;
    case 67: readNamedTable160(p); break;
    case 69: loadNamedRecordTable(p); break;
    default: VC(p->o,19), 0x13); break;
    }
}
