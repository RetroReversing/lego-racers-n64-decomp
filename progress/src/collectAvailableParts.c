typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef struct { char p[0x2CA4]; s32 partKey; } GameData;
typedef struct { char p[0x68]; s32 count; char p1[0xC8-0x6C]; GameData *game; char p2[4]; s32 indices[1]; } PartList;
void packPartKey(s32, u8 *); s32 isPanelMaskFull(void *);
/* Fills list->indices with the parts of desc that can be picked. A part is skipped when it is the current one, or when its unlock code is not met: code 0x80 asks func_800F290C, codes 3 and up test bit (code - 3) of mask, and codes below 3 always pass. */
void collectAvailableParts(PartList *list, char *desc, char *saveData, u32 mask) { s32 i = 0; s32 k80 = 0x80; s32 one = 1; u8 buf[8]; loop: if (i < *(s32 *)(desc + 0xC)) { packPartKey(list->game->partKey, buf); if (buf[2] != i) { s32 code = (u8)(desc + i)[0x3BC]; s32 ok; if (code == k80) ok = isPanelMaskFull(saveData + 0x2380); else { if (code < 3) goto add; ok = (one << (code - 3)) & mask; } if (!ok) goto next; } add: list->indices[list->count++] = i; next: i++; goto loop; } }
