typedef struct { s16 thisAdjust; s16 id; s32 (*fn)(void *, ...); } VEntry;

typedef struct { char pad[0x28]; VEntry *vt; char pad2[0x18]; char stringValue[0x40]; } TokenParser;
typedef struct { s32 count; void *entries; } NameTable;
typedef struct { char pad[0xbc]; NameTable names; } ObjectBank;
typedef struct { char pad[0x10]; ObjectBank *bank; char pad2[0x24]; s32 sceneField; } SceneData;
typedef struct { s32 unk0[2]; s32 unk8; s32 linked; char name[0x24]; s32 unk34; void *target; s32 unk3c; s32 unk40; } LinkedObject;

enum { TOKEN_OPEN_BRACE = 5, TOKEN_CLOSE_BRACE = 6 };

void stopAndResetEntry(LinkedObject *);
void expectToken(TokenParser *, s32);
void copyFixedString(char *, char *, s32);
s32 readInt(TokenParser *);
void *findNameTableEntry(NameTable *, char *);

static __inline__ void *findNameEntry(char *name, NameTable *table) {
    if (table->count == 0) return 0;
    return findNameTableEntry(table, name);
}

/* Reads one object link block from the track file: an optional name (0x45), a reference name (0x42)
 * resolved through the scene's name table, and int fields (0x3B, 0x44). Other tokens are skipped. */
void readLinkedObject(LinkedObject *o, SceneData *s, TokenParser *p) {
    char refName[8];
    u32 token;

    if (o->linked) stopAndResetEntry(o);
    expectToken(p, TOKEN_OPEN_BRACE);
    while (1) {
        token = p->vt[20].fn((char *)p + p->vt[20].thisAdjust);
        if (token == TOKEN_CLOSE_BRACE) break;
        switch (token) {
        case 0x45:
            p->vt[20].fn((char *)p + p->vt[20].thisAdjust);
            copyFixedString(o->name, p->stringValue, 8);
            break;
        case 0x42:
            p->vt[20].fn((char *)p + p->vt[20].thisAdjust);
            copyFixedString(refName, p->stringValue, 8);
            break;
        case 0x3B:
            o->unk8 = readInt(p);
            break;
        case 0x44:
            o->unk40 = readInt(p);
            break;
        default:
            p->vt[19].fn((char *)p + p->vt[19].thisAdjust, 0);
            break;
        }
    }
    o->unk34 = s->sceneField;
    o->target = findNameEntry(refName, &s->bank->names);
    o->linked = 1;
}
