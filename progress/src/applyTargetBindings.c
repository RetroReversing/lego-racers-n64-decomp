typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))

typedef struct { u32 target; s32 part; s32 value; s32 slot; } Binding;
typedef struct { char p[0x78]; Binding *e; u32 n; } BindingList;
typedef struct { char p[0x70]; u32 n; char q[0x78]; VT *v; } Target;
typedef struct { char z[0x18]; } TargetPart;
typedef struct { char z[8]; TargetPart *parts; } TargetPartTable;
typedef struct { char p[0x6c]; s32 primary[3]; s32 fallback[3]; } SlotValues;
void setBindingValue(void *, s32, s32, s32);
/* For each binding whose target is in range, finds the target's part and sets it from the slot value, using the fallback when the primary value is zero. */
void applyTargetBindings(Target *t, SlotValues *u, BindingList *l) {
    u32 i = 0;
    W(i < l->n) {
        Binding *bind = &l->e[i];
        if (bind->target < t->n) {
            TargetPartTable *table;
            TargetPart *part;
            s32 slot, value;
            table = (TargetPartTable *)VC(t, v, 20), bind->target);
            slot = bind->part;
            part = &table->parts[slot];
            slot = bind->slot;
            value = u->primary[slot];
            if (value == 0) value = u->fallback[slot];
            setBindingValue(part, value, bind->value, 1);
        }
        i++;
    }
}
