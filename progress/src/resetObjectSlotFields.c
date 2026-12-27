extern f32 D_800CCAD0;
typedef struct { s32 a[7]; f32 f; u8 c[4]; } S;
/* Clears a slot's counters, sets its four flag bytes to 0xFF, and sets its float field to the default value. */ void resetObjectSlotFields(S *slot) { s8 index; for (index = 0; (u8)index < 4; index++) slot->c[index] = 0xFF; slot->a[0] = 0; slot->a[1] = 0; slot->a[2] = 0; slot->a[3] = 0; slot->a[4] = 0; slot->a[5] = 0; slot->a[6] = 0; slot->f = D_800CCAD0; }
