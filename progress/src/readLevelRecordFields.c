extern s32 D_80126A10;
f32 readFloat(void *);
#define NEXT_TOKEN(r) ((r)->vt[20].f((char *)(r) + (r)->vt[20].d))

/* Reads one record's fields from the token stream, up to the end-of-block token (6), and sets totalSize from baseSize plus the extra size field. */
void readLevelRecordFields(RecordData *o, s32 parentKind, TokenReader *r) {
    s32 tok;
    s32 extraSize;
    u32 i;

    o->parentKind = parentKind;
    extraSize = 0;
    expectToken(r, 0x2e);
    NEXT_TOKEN(r);
    copyFixedString(o->name, r->str, 8);
    expectToken(r, 5);
    while ((tok = NEXT_TOKEN(r)) != 6) {
        switch (tok) {
        case 0x2f:
            NEXT_TOKEN(r);
            copyFixedString(o->value.str, r->str, 8);
            o->kind = 1;
            break;
        case 0x30:
            NEXT_TOKEN(r);
            copyFixedString(o->value.str, r->str, 8);
            o->kind = 2;
            break;
        case 0x31:
            NEXT_TOKEN(r);
            copyFixedString(o->value.str, r->str, 8);
            o->kind = 3;
            break;
        case 0x32:
            o->value.pair[0] = readInt(r);
            o->value.pair[1] = readInt(r);
            o->kind = 4;
            break;
        case 0x2b:
            o->baseSize = readInt(r);
            break;
        case 0x2c:
            extraSize = readInt(r);
            break;
        case 0x2d:
            o->extra58 = readInt(r);
            break;
        case 0x36:
            o->keyCount = readArrayCount(r);
            pushMemRegion(D_80126A10);
            o->keys = allocMemBlock(o->keyCount * sizeof(RecordKey));
            popMemRegion();
            if (!o->keys) fatalError("", 0, 0, 0);
            for (i = 0; i < o->keyCount; i++) {
                o->keys[i].values[0] = readInt(r);
                o->keys[i].values[1] = readInt(r);
                o->keys[i].values[2] = readInt(r);
                o->keys[i].values[3] = readInt(r);
                o->keys[i].values[4] = readInt(r);
            }
            expectToken(r, 6);
            break;
        case 0x33:
            o->vecA[0] = readFloat(r);
            o->vecA[1] = readFloat(r);
            o->vecA[2] = readFloat(r);
            break;
        case 0x34:
            o->vecB[0] = readFloat(r);
            o->vecB[1] = readFloat(r);
            o->vecB[2] = readFloat(r);
            o->vecC[0] = readFloat(r);
            o->vecC[1] = readFloat(r);
            o->vecC[2] = readFloat(r);
            break;
        }
    }
    o->totalSize = o->baseSize + extraSize;
}
