typedef struct { s16 d; s16 i; void (*f)(); } VE;
extern char displayNameBuffer[]; extern char D_800CE5D8[], D_800CE5E8[];
void copyFixedString(char *, char *, s32); void spawnEntryItem(void *, void *, s32, u16); void spawnTemplateItemKind(void *, void *, u16, s32, s32);
static __inline__ void setname(char *s) { if (s) { copyFixedString(displayNameBuffer, s, 0x100); displayNameBuffer[0xFF] = 0; } else displayNameBuffer[0] = 0; }
typedef struct { VE *vt; char p[0x171C-4]; s32 n; } S;
/* Fills the two item lists: each entry of the first list is spawned with spawnEntryItem under one heading, then each entry of the second list with spawnTemplateItemKind under another, then calls the manager's slot 39. */ void populateListItems(S *p) { s32 i; setname(D_800CE5D8); for (i = 0; i < p->n; i++) spawnEntryItem(p, (char *)p + 0x7B4 + i * 0x4D8, 0, i + 0x76); setname(D_800CE5E8); for (i = 0; i < p->n; i++) spawnTemplateItemKind(p, (char *)p + 0x1164 + i * 0x78, i + 0x7A, 0x40, 0x37); p->vt[39].f((char *)p + p->vt[39].d); }
