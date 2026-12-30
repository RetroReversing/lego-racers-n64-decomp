#define FIELD(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define WORD(p,o) FIELD(s32,p,o)
typedef struct { s16 offset; s16 index; void (*fn)(); } VoidMethod;
typedef struct { s16 offset; s16 index; s32 (*fn)(); } IntMethod;
#define CALL_VOID(o,vo,k) FIELD(VoidMethod,WORD(o,vo),k).fn((u8 *)(o) + FIELD(VoidMethod,WORD(o,vo),k).offset
#define CALL_INT(o,vo,k) FIELD(IntMethod,WORD(o,vo),k).fn((u8 *)(o) + FIELD(IntMethod,WORD(o,vo),k).offset
typedef struct { s32 x, y; } P2;

void initImgFileObject(); void initBaseObject(); void setExtension(); void expectToken(); void pushMemRegion(); void popMemRegion(); void openImageFile(); void bmpDecodeToSurface(); void setNameSpan(); void measureTextWidth(); void destroyGolImgFile();
u8 *allocInMemRegion(); u8 *initDerivedObject(); s32 readInt(); s32 readArrayCount(); s32 allocMemBlock(); s32 getStringTableEntry(); f32 readFloat(); s32 fatalError(); s32 findNameTableEntry(); void copyFixedString();
extern u8 D_800CD43C[], D_800CD440[], D_800CD448[], D_800CD458[];
extern s32 D_801321E4, D_801321E0;

static __inline__ s32 findNameEntry(u8 *t, u8 *n) { if (!WORD(t,0)) return 0; return findNameTableEntry(t, n); }
static __inline__ u8 *newBaseObject(void) { u8 *p = allocInMemRegion(0x658); initBaseObject(p); WORD(p,0x28) = (s32)D_800CD458; return p; }

/* Reads one image record from the token stream: its name, string-table entry and
   scaled points, then decodes its BMP into the record's surface. */
void loadImageRecord(u8 *rec, u8 *ctx, u8 *atlas, s32 strTable, s32 font, s32 isDerived) {
    s8 name[9];
    s32 imgFile[0xED8 / 4];
    s32 textX, textY;
    u8 *info, *parser;
    f32 texW, texH;
    u16 strIndex;
    u32 token;
    u32 i;
    initImgFileObject(imgFile);
    name[0] = 0;
    name[8] = 0;
    FIELD(u8 *, rec, 0) = atlas;
    FIELD(u8 *, rec, 4) = ctx;
    WORD(rec, 0x10) = 0;
    strIndex = 0;
    info = (u8 *)CALL_INT(WORD(rec, 0), 0x12C, 0x30));
    texW = FIELD(u16, info, 0x26);
    texH = FIELD(u16, info, 0x28);
    if (isDerived) {
        parser = initDerivedObject(allocInMemRegion(0x654));
        if (!parser) fatalError(D_800CD43C, 0, 0, 0);
        setExtension(parser, D_800CD440);
    } else {
        parser = newBaseObject();
        if (!parser) fatalError(D_800CD43C, 0, 0, 0);
    }
    CALL_VOID(parser, 0x28, 0x88), D_801321E4);
    expectToken(parser, 0x27);
    expectToken(parser, 5);
    while ((token = CALL_INT(parser, 0x28, 0xA0))) != 6) {
        switch (token) {
        case 0x28:
            CALL_INT(parser, 0x28, 0xA0));
            copyFixedString(name, parser + 0x44, 9);
            break;
        case 0x2A:
            strIndex = readInt(parser);
            break;
        case 0x29:
            WORD(rec, 0x14) = readArrayCount(parser);
            if (WORD(rec, 0x14)) {
                pushMemRegion(D_801321E0);
                WORD(rec, 0x18) = allocMemBlock(WORD(rec, 0x14) * 8);
                popMemRegion();
                if (!WORD(rec, 0x18)) fatalError(D_800CD43C, 0, 0, 0);
            }
            for (i = 0; i < FIELD(u32, rec, 0x14); i++) {
                FIELD(P2 *, rec, 0x18)[i].x = (s32)(readFloat(parser) * texW);
                FIELD(P2 *, rec, 0x18)[i].y = (s32)(readFloat(parser) * texH);
            }
            expectToken(parser, 6);
            break;
        }
    }
    CALL_VOID(parser, 0x28, 0x48));
    if (parser) CALL_VOID(parser, 0x28, 0x38), 3);
    openImageFile(imgFile, name);
    bmpDecodeToSurface(imgFile, info, 0, 0);
    CALL_VOID(info, 0x2C, 0x30), 1);
    CALL_INT(info, 0x2C, 0x68));
    setNameSpan(rec + 0x1C, getStringTableEntry(strTable, strIndex), 0);
    WORD(rec, 0x28) = font;
    measureTextWidth(font, rec + 0x1C, &textX, &textY);
    WORD(rec, 0x2C) = (u32)((s32)texW - textX) >> 1;
    WORD(rec, 8) = CALL_INT(WORD(rec, 4), 0, 0x70));
    CALL_VOID(WORD(rec, 8), 8, 0x40), WORD(rec, 0), D_801321E4, isDerived);
    WORD(rec, 0xC) = findNameEntry(FIELD(u8 *, rec, 8), D_800CD448);
    destroyGolImgFile(imgFile, 2);
}
