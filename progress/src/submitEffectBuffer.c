typedef struct { s16 d; s16 i; void (*f)(); } VTEntry;
typedef struct { char p[0x12C]; VTEntry *vt; } EffectDevice;
typedef struct { char p[16]; } EffectEntry;
typedef struct { char p[0x80]; s32 hasMode; s32 x84; u32 count; char p1[0xA8-0x8C]; s32 mode; EffectEntry *entries; } EffectBatch;
typedef struct { char p[0x20]; EffectDevice *dev; char p1[0x5C-0x24]; EffectBatch *batch; } EffectPlayer;
static __inline__ s32 batchIsEmpty(EffectBatch *b) { return !b->hasMode && !b->count; }
/* Sends the queued effect batch to the device: begin, optional mode, every entry, then end. Does nothing for an empty batch. */
void submitEffectBuffer(EffectPlayer *player) { u32 i; if (batchIsEmpty(player->batch)) return; player->dev->vt[11].f((char *)player->dev + player->dev->vt[11].d); if (player->batch->hasMode) player->dev->vt[12].f((char *)player->dev + player->dev->vt[12].d, player->batch->mode); i = 0; loop: if (i < player->batch->count) { player->dev->vt[13].f((char *)player->dev + player->dev->vt[13].d, &player->batch->entries[i++]); goto loop; } player->dev->vt[25].f((char *)player->dev + player->dev->vt[25].d); }
