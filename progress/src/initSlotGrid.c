/* Resets a slot's grid state and copies its layout from the descriptor. */
void initSlotGrid(SlotObj *slot, SlotDesc *desc) {
    u32 row, cell;

    slot->flags = 9;
    slot->dataSize = desc->dataSize;
    slot->alignment = desc->alignment;
    slot->rowCount = slot->alignment + 2;
    slot->cellsPerRow = desc->cellsPerRow;
    slot->extraParam = desc->mode;
    slot->scaleX = desc->posX;
    slot->scaleY = desc->posY;
    if (desc->hasFlag4) {
        slot->flags |= 4;
    }
    slot->dataCount = slot->dataSize / slot->alignment;
    if (slot->dataCount * slot->alignment != slot->dataSize) {
        slot->dataSize = slot->dataCount * slot->alignment;
    }
    slot->stateA4 = 0;
    slot->stateA8 = 0;
    slot->stateAc = 0;
    for (row = 0; row < slot->rowCount; row++) {
        slot->rows[row].kind = 0;
        slot->rows[row].extra40 = 0;
        slot->rows[row].extra44 = 0;
        slot->rows[row].extra48 = 0;
        for (cell = 0; cell < slot->cellsPerRow; cell++) {
            slot->rows[row].cells[cell].a = 0;
            slot->rows[row].cells[cell].b = 0;
            slot->rows[row].cells[cell].c = 0;
        }
    }
}
