typedef struct { s32 x0; u16 x4; s32 b[4]; } E; typedef struct { s32 a[2]; E *e; } T; typedef struct { s32 x0; s32 x4[3]; s32 x10, x14; u8 x18; s32 x1c; T *x20; E *x24, *x28; s32 x2c; u16 x30; } O; typedef struct { s32 x0, x4[3], x10; T *x14; s32 x18; u16 x1c; s32 x20, x24, x28, x2c, x30, x34; } S;
extern void shutdownEmbeddedEntry(O *);
/* Resets an entry and fills it from its setup record: copies the position and flags, then points its two slots into the table and applies the optional overrides. */
void initEntryFromSetup(O *entry, S *setup) { u32 i; if (entry->x14) shutdownEmbeddedEntry(entry); entry->x10 = setup->x0; for (i = 0; i < 3; i++) entry->x4[i] = setup->x4[i];
    entry->x0 = setup->x10; entry->x20 = setup->x14; if (setup->x28) entry->x18 |= 1; if (setup->x2c) entry->x18 |= 2; if (setup->x30) entry->x18 |= 4; if (setup->x34) entry->x18 |= 8;
    entry->x24 = &entry->x20->e[setup->x20]; entry->x28 = &entry->x20->e[setup->x24]; entry->x2c = entry->x28->x0; entry->x30 = entry->x28->x4; if (setup->x18) { entry->x2c = setup->x18; entry->x30 = setup->x1c; } entry->x14 = 1; }
