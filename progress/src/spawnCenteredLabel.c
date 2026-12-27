typedef struct { s32 v[14]; } R38; typedef struct { s32 x, y; } Pt; typedef struct { u8 c[4]; } C4; typedef struct { s32 v[4]; } It; typedef struct { s32 x0, x4, x8, xC; } Rc;
typedef struct { u8 p[0x10]; Rc r; u8 q[2]; C4 col; u8 q2[2]; void *own; u32 a:1, b:1, c:30; u8 q3[8]; s32 x38, x3C; u16 x40; s32 x44; } R;
typedef struct { u8 p[0x84]; s32 x84; u8 q[0x44]; s32 xCC, xD0; u16 xD4; } A;
typedef struct { u8 p[0x174]; C4 x174; u8 q[0x19C-0x178]; u8 x19C; u8 q1[0xF]; u8 x1AC[0x10]; s32 x1BC; s32 x1C0[(0x238-0x1C0)/4]; Rc r; u8 q2[0x264-0x248]; u8 x264[0x2DC-0x264]; s32 x2DC; } O;
void initItemB(It *); void *memset(void *, int, unsigned int); void copyNameToTable(s32, It *, u16); void measureTextWidth(s32, It *, s32 *, s32 *); s32 spawnItemFromRecord(void *, R *, void *); void centerTextInRect(O *, s32, It *, Pt *, Rc *, s32); void releaseStringBuffer(It *, s32);

/* Spawns a text label for a menu entry: copies the entry's name into a text buffer, measures it (clamped to the owner's maximum width), centres it in the owner's rectangle, then spawns the label item from the record. Returns the spawned item's id. */
s32 spawnCenteredLabel(O *owner, A *entry) {
 R label; It text; Pt offset, size; s32 result; Rc *area = &owner->r;
 initItemB(&text); memset(&label, 0, sizeof(R)); *(R38 *)&label = *(R38 *)entry;
 copyNameToTable(entry->xCC, &text, entry->xD4); measureTextWidth(entry->x84, &text, &size.x, &size.y);
 if (owner->x2DC && owner->x2DC < size.x) size.x = owner->x2DC;
 offset.y = 0; offset.x = 0; size.y = area->xC - area->x4;
 centerTextInRect(owner, owner->x1C0[owner->x19C], &text, &offset, &label.r, 0);
 label.r.x0 += area->x8; label.r.x8 += area->x8; label.a = 1; label.own = owner; label.x40 = entry->xD4; label.x38 = entry->xCC; label.x3C = owner->x1C0[0]; label.col = owner->x174; label.b = 1; owner->x1BC = 0;
 result = spawnItemFromRecord(owner->x264, &label, owner->x1AC); releaseStringBuffer(&text, 2); return result;
}
