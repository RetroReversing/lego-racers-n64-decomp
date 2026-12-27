typedef struct { s32 v[3]; } Key3;
typedef struct { s32 paramA; s32 paramB; s32 node; s32 unk0c[8]; Key3 key; s32 flags[4]; } PartParams;
typedef struct { char c[0x4d8]; } Node;
typedef struct { char c[0xa0]; } Part;
typedef struct { char pad0[0xb4]; s32 paramA; s32 paramB; char pad1[0x7b4 - 0xbc]; Node nodes[2]; char pad2[0xf0]; Part partsA[2]; Part partsB[2]; char pad3[0x171c - 0x14d4]; s32 itemCount; } ItemSet;

extern Key3 D_800CE5C0, D_800CE5CC;
void *memset(void *, int, unsigned);
void setPartParams(Part *part, PartParams *params);
void attachPart(Node *node, Part *part);

/* For each item: sets up part A with key B, then part B with key A (flags[3] = 1),
 * and attaches the item's node to both parts. */
void initItemPairs(ItemSet *s) {
    PartParams params;
    Key3 keyA = D_800CE5C0;
    Key3 keyB = D_800CE5CC;
    s32 i;

    for (i = 0; i < s->itemCount; i++) {
        memset(&params, 0, 0x48);
        params.paramA = s->paramA;
        params.paramB = s->paramB;
        params.node = (s32)&s->nodes[i];
        params.key = keyB;
        setPartParams(&s->partsA[i], &params);
        params.key = keyA;
        params.flags[3] = 1;
        setPartParams(&s->partsB[i], &params);
        attachPart(&s->nodes[i], &s->partsA[i]);
        attachPart(&s->nodes[i], &s->partsB[i]);
    }
}
