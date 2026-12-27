typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char pad00[0x2C]; s32 extraFlag; char pad30[4]; s32 itemCount; } ItemCounts;
typedef struct { char pad00[0x50]; s32 value; } Progress;
typedef struct Panel {
    VE *vt;
    char pad04[0xC8];
    ItemCounts *counts;
    char pad0D0[0x35C - 0xD0];
    Progress *progress;
    char pad360[8];
    u8 mode;
    u8 prevMode;
    char pad36A[0xD18 - 0x36A];
    char sub[4];
} Panel;

void enableItem(void *, s32);
void disableItem(void *, s32);
void updatePendingObject(Panel *, s32);

/* Runs when the panel's mode changes (notifying the progress owner if it is not finished), then enables item 5 in sub while the mode is 0 and at least two items or the extra flag are set, and disables it otherwise. */
void updateSubItemAvailability(Panel *p, s32 a) {
    s32 available;

    if (p->prevMode != p->mode) {
        if (p->progress->value >= 0) {
            p->vt[42].f((char *)p + p->vt[42].d);
        }
    }
    if (p->mode == 0) {
        available = 0;
        if (p->counts->itemCount >= 2 || p->counts->extraFlag != 0) {
            available = 1;
        }
        if (available) {
            enableItem(p->sub, 5);
        } else {
            disableItem(p->sub, 5);
        }
    }
    updatePendingObject(p, a);
}
