typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef struct { char p[0x248]; u32 flags; char p1[0x27C-0x24C]; char point[0x288-0x27C]; f32 displayPos; s32 timer; u8 pos; } Selector;
void evalTrackPoint(Selector *, void *, u8);
/* Moves the selector by step (negative moves back) and keeps pos within 0..2. When evaluate is set, first evaluates the current point. Sets the display timer to 300 and the display target to the new position. Returns 0 when the busy flag (bit 1) is set or the selector is already at that end, otherwise 1. */
s32 stepSelectorPosition(Selector *p, s32 step, s32 evaluate) { if (p->flags & 2) return 0; if (step < 0 && p->pos == 0) return 0; if (step > 0 && p->pos == 2) return 0; if (evaluate) evalTrackPoint(p, p->point, p->pos); if (step < 0) { if (p->pos < -step) p->pos = 0; else p->pos += step; } else { p->pos += step; if (p->pos >= 2) p->pos = 2; } p->timer = 300; p->displayPos = p->pos; p->flags |= 2; return 1; }
