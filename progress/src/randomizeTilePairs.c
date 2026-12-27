typedef unsigned char u8;
extern s32 randomTableIndex; extern u16 randomTable[];
static __inline__ s32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3FF; return randomTable[randomTableIndex]; }
typedef struct { char pad[0x30]; u8 tiles[6]; } SpriteTiles;
/* Picks a random order for three tile pairs (0/3, 1/4, 2/5) in the object's tile array, so each pair is shown either way round. */
void randomizeTilePairs(SpriteTiles *obj) {
    if (rnd() & 1) { obj->tiles[0] = 0xC8; obj->tiles[3] = 0xC9; } else { obj->tiles[0] = 0xC9; obj->tiles[3] = 0xC8; }
    if (rnd() & 1) { obj->tiles[1] = 0xCA; obj->tiles[4] = 0xCB; } else { obj->tiles[1] = 0xCB; obj->tiles[4] = 0xCA; }
    if (rnd() & 1) { obj->tiles[2] = 0xCC; obj->tiles[5] = 0xCD; } else { obj->tiles[2] = 0xCD; obj->tiles[5] = 0xCC; }
}
