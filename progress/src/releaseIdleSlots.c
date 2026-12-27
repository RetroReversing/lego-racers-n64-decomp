typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[60]; } VT;
typedef struct { s32 pad; s32 flags; } Slot;
typedef struct { VT *vt; } Owner;
typedef struct { char p[8]; VT *vt; s32 styleId; s32 pad; Owner *owner; u32 count; } Table;
void applyPartStyle(Slot *, s32, void *);

/* Releases every slot whose flag bit 0 is clear. When the table has an owner, each such slot gets its part style applied first. */
void releaseIdleSlots(Table *table) {
    u32 i = 0;
    Slot *slot;
    s32 part[6];
    if (table->owner != 0) {
        while (1) {
            if (i >= table->count) break;
            do {
                VE *ve = &table->vt->e[11];
                slot = (Slot *)ve->f((char *)table + ve->d, i);
            } while (0);
            if (!(slot->flags & 1)) {
                Owner *owner = table->owner;
                VE *partVe = &owner->vt->e[1];
                partVe->f((char *)owner + partVe->d, i, part);
                do {
                    applyPartStyle(slot, table->styleId, part);
                } while (0);
                VE *freeVe = &table->vt->e[7];
                freeVe->f((char *)table + freeVe->d, i);
            }
            i++;
        }
    } else {
        while (1) {
            if (i >= table->count) break;
            VE *ve = &table->vt->e[11];
            slot = (Slot *)ve->f((char *)table + ve->d, i);
            if (!(slot->flags & 1)) {
                VE *freeVe = &table->vt->e[7];
                freeVe->f((char *)table + freeVe->d, i);
            }
            i++;
        }
    }
}
