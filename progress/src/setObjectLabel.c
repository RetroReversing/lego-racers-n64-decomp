typedef signed int s32;
typedef struct { s32 a; s32 b[18]; char *label; s32 labelId; } O;
extern void drawAndClearNode(O *), func_80115DFC(void *, char *), sprintf(char *, char *);
extern char D_800CCA40[];

/* Stores a new label and its id on the object, formats the label into its buffer and hands the buffer to the object's setter. */
void setObjectLabel(O *o, char *label, s32 id) {
    if (o->label) drawAndClearNode(o);
    o->label = label;
    o->labelId = id;
    sprintf(o->label + 0xF2, D_800CCA40);
    func_80115DFC(o->b, o->label);
}
