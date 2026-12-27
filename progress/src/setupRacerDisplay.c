#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s32 a, b, c, d; } R4;
extern char displayNameBuffer[];
int copyFixedString(void*,void*,int);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }
extern char D_800CF080[], D_800CF094[];
void bindEntryWithOverride(void*,void*,s32,s32), setupEntryFromState(void*,void*,s32), applyEntryCopy(void*,void*,s32), setElementRect(void*,R4*), spawnPlainTemplateItem(void*,void*,s32,s32), runClonedTemplate(void*,void*,void*,s32,s32), spawnTemplateItem(void*,void*,u16,u16), registerMenuItem(void*,void*), selectListEntry(void*,s32);
/* Sets up a racer's display sub-objects and name label: the 0x1d model gets three extra element slots, others get seven. */
void setupRacerDisplay(char *racer) {
    R4 rect;
    s32 i, slotCount = 7;
    if (F(u16,racer,0x362) == 0x1d) slotCount = 3;
    bindEntryWithOverride(racer, racer + 0x758, 0x50, 0x50);
    setname(D_800CF080);
    { char *nameLabel = racer + 0x368; setupEntryFromState(racer, nameLabel, 6); I(F(char*,nameLabel,0x2b0),0x44) |= 2; }
    setname(D_800CF094);
    { char *label = racer + 0x1860; R4 *bounds = (R4*)(racer + 0x398); rect.b = 0; rect.a = 0; rect.c = bounds->c - bounds->a; rect.d = bounds->d - bounds->b; applyEntryCopy(racer, label, 0x66); setElementRect(label, &rect); I(label,0xa0) = 200; I(label,0x18) &= 0xbfffffff; }
    spawnPlainTemplateItem(racer, racer + 0xb54, 0x47, 0x44);
    runClonedTemplate(racer, racer + 0xbe8, racer + 0xb54, 0x9d, 0x56);
    for (i = 0; i < slotCount; i++) {
        char *slot = racer + 0x15dc + i * 0x5c;
        spawnTemplateItem(racer, slot, i + 0x69, 0xa5);
        registerMenuItem(racer + 0xb54, slot);
    }
    selectListEntry(racer + 0xb54, 0);
}
