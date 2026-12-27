typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char p[0x5ac]; VE *vt; } Loader;
typedef struct { char p[0x34]; s32 id; } SlotGroupInfo;
typedef struct { char p[0x10]; s32 slotMask; s32 unk14; s32 nameTable; char q[0x1c]; SlotGroupInfo *info; } SlotSet;
extern Loader *initImgFileObject(void *);
extern void *allocInMemRegion(u32);
extern void fatalError(void *, s32, s32, s32), strcpy(char *, char *), copyFixedString(char *, char *, s32), copyPairedNames(s32, s32, s32, char *), createNamedEntry(SlotSet *, char *, Loader *), addNamedPart(SlotSet *, char *);
extern s32 findListEntryByName(s32, char *);
extern char D_800CAB50[], D_800CAB5C[], displayNameBuffer[];
static __inline__ void setDisplayName(char *s) { if (s) { copyFixedString(displayNameBuffer, s, 0x100); displayNameBuffer[0xFF] = 0; } else displayNameBuffer[0] = 0; }
/* For each enabled slot in the set, builds its name and creates the entry when the name table lacks it. Restores the display name afterwards. */
void createMissingSlotEntries(SlotSet *set, s32 k) {
    char name[8];
    char savedName[0x30];
    s32 i;
    Loader *loader = initImgFileObject(allocInMemRegion(0xED8));
    if (loader == 0) fatalError(D_800CAB50, 0, 0, 0);
    strcpy(savedName, displayNameBuffer);
    setDisplayName(D_800CAB5C);
    i = 0;
    while (1) {
        if (i >= 6) break;
        if ((1 << i) & set->slotMask) {
            copyPairedNames(set->info->id, k, i, name);
            if (findListEntryByName(set->nameTable, name) == 0) {
                createNamedEntry(set, name, loader);
                addNamedPart(set, name);
            }
        }
        i++;
    }
    setDisplayName(savedName);
    if (loader) loader->vt[2].f((char *)loader + loader->vt[2].d, 3);
}
