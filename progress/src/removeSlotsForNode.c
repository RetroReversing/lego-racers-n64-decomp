typedef struct { char head[0x68]; s32 count; char mid[0x94-0x6C]; u8 flags[8]; s32 nodes[1]; } SlotList;
void unlinkSlotNode(SlotList *, s32);
/* Removes every slot that holds the given node, shifting later slots down by one. Returns TRUE if one was found. */
s32 removeSlotsForNode(SlotList *list, s32 node) { s32 count = list->count; s32 i; s32 found = FALSE; for (i = 0; i < count; i++) { if (found) { list->flags[i-1] = list->flags[i]; list->nodes[i-1] = list->nodes[i]; } if (list->nodes[i] == node) { unlinkSlotNode(list, node); found = TRUE; } } return found; }
