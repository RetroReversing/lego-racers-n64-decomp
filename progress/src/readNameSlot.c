typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[60]; } VT;
typedef struct { char p[0x28]; VT *vt; char q[0x18]; char text[4]; } Reader;
typedef struct {
    char nameA[2][8], nameB[2][8], nameC[2][8], nameD[2][8], list[24][8];
    s32 z;
} NameSlot;
typedef struct { char p[0x14]; NameSlot *slots; } Table;

void expectToken(Reader *, s32);
void copyFixedString(char *, const char *, s32);

#define NEXT_TOKEN(r) (r)->vt->e[20].f((char *)(r) + (r)->vt->e[20].d)

/* Reads a block of name tokens (0x34-0x38) into slot i of the table, column j. */
void readNameSlot(Table *t, Reader *r, s32 i, s32 j) {
    s32 k;

    expectToken(r, 5);
    while ((k = NEXT_TOKEN(r)) != 6) {
        switch (k) {
        case 0x34:
            NEXT_TOKEN(r);
            copyFixedString(t->slots[i].nameA[j], r->text, 8);
            break;
        case 0x35:
            NEXT_TOKEN(r);
            copyFixedString(t->slots[i].nameB[j], r->text, 8);
            break;
        case 0x36:
            NEXT_TOKEN(r);
            copyFixedString(t->slots[i].nameC[j], r->text, 8);
            break;
        case 0x37:
            NEXT_TOKEN(r);
            copyFixedString(t->slots[i].list[j], r->text, 8);
            break;
        case 0x38:
            NEXT_TOKEN(r);
            copyFixedString(t->slots[i].nameD[j], r->text, 8);
            break;
        }
    }
}
