typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
extern char D_800CAA30[];
typedef struct { u8 *slotSrc[6]; u8 *desc; u8 *slotBuf[6]; u32 size; } SlotSet;
typedef struct { u8 b[0xE2C]; } SlotEntry;
void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
/* Sets up six slots for a block: each slot points at an entry of the table at src + 0x140, and gets a zeroed buffer of desc[0x60] bytes. A failed allocation is a fatal error. */
void initSlotBuffers(SlotSet *set, u8 *desc, u8 *src) { u32 i, j; set->size = *(u32 *)(desc + 0x60); if (set->size) { set->desc = desc; i = 0; while (1) { if (i >= 6) break; set->slotSrc[i] = (u8 *)&(*(SlotEntry **)(src + 0x140))[i]; set->slotBuf[i] = allocMemBlock(set->size); if (set->slotBuf[i] == 0) fatalError(D_800CAA30, 0, 0, 0); for (j = 0; j < set->size; j++) set->slotBuf[i][j] = 0; i++; } } }
