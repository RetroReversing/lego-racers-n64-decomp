typedef struct { char name[8]; } NameKey;
typedef struct { s32 unk0[5]; NameKey name; } PartEntry;
typedef struct { s32 unk0; s32 count; PartEntry **entries; } PartList;
typedef struct { char pad[0x18]; s32 param18; char pad2[0x10]; u8 colorA[4]; u8 colorB[4]; char pad3[0x40]; PartList *list; } PartOwner;
typedef struct { s32 flags; void *shape; u8 c1[4]; u8 c2[4]; s32 unk10; } PartStyle;

extern PartStyle *allocInMemRegion(u32);
extern void fatalError(void *, s32, s32, s32), copyPartInfo(PartEntry *, PartStyle *), applyPartStyle(PartEntry *, s32, PartStyle *), setS32ByIndex(PartList *, s32, PartEntry *), freeHeapBlock(PartStyle *);
extern s32 strncmp(char *, char *, s32);
extern char D_800CAB50[];

/* Finds the entry in the owner's list whose 8-character name matches, copies the owner's colours
 * into a temporary style, applies it to the target part and stores the part in that slot. */
void applyNamedPart(PartOwner *o, PartEntry *t, char *name) {
    PartList *list = o->list;
    PartStyle *style;
    s32 i, count;

    style = allocInMemRegion(0x14);
    count = list->count;
    if (style == 0) fatalError(D_800CAB50, 0, 0, 0);
    i = 0;
    while (1) {
        PartEntry *e;
        if (i >= count) break;
        e = list->entries[i];
        if (e) {
            NameKey m = e->name;
            if (strncmp(name, m.name, 8) == 0) {
                copyPartInfo(t, style);
                style->c1[3] = o->colorA[3];
                style->c1[0] = o->colorA[0];
                style->c1[1] = o->colorA[1];
                style->c1[2] = o->colorA[2];
                style->c2[3] = o->colorB[3];
                style->c2[0] = o->colorB[0];
                style->c2[1] = o->colorB[1];
                style->c2[2] = o->colorB[2];
                applyPartStyle(t, o->param18, style);
                setS32ByIndex(list, i, t);
                break;
            }
        }
        i++;
    }
    freeHeapBlock(style);
}
