typedef struct { void *vt; } Panel;
extern char buildRingArc[];
extern char D_800CEC40[];
void initRacerBaseObject(Panel *);
void initObjectSubobject(char *);
void initNodeWithVtable(char *);
void initActorVtblObject(char *);
void initSubObjectBase(char *);
void initNodeObject(char *);
void clearObjectStateFields(Panel *);

/* Constructor for a 0x16A4-byte screen panel: runs the base constructor, sets the panel's vtable, then builds its sub-objects at their fixed offsets. */
Panel *initScreenPanel(Panel *panel) {
    initRacerBaseObject(panel);
    panel->vt = D_800CEC40;
    initObjectSubobject((char *)panel + 0x368);
    initObjectSubobject((char *)panel + 0x3C4);
    initObjectSubobject((char *)panel + 0x420);
    initNodeObject((char *)panel + 0x47C);
    {
        char *child = (char *)panel + 0xE70;
        initSubObjectBase(child);
        *(char **)(child + 0x54) = buildRingArc + 0x798;
    }
    {
        char *item = (char *)panel + 0xF04;
        s32 count = 9;
        do {
            initNodeWithVtable(item);
            count--;
            item += 0x78;
        } while (count != -1);
    }
    initActorVtblObject((char *)panel + 0x13B4);
    clearObjectStateFields(panel);
    return panel;
}
