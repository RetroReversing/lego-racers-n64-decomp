/* One 0x30-byte row of the table at offset 0x14D4 in its owner. */
typedef struct TableRow { char data[0x30]; } TableRow;
/* Owner whose row table starts at offset 0x14D4. */
typedef struct RowOwner { char pad[0x14D4]; TableRow rows[1]; } RowOwner;

/* Returns the row at index in the owner's row table. */
TableRow *getTableRow(RowOwner *owner, s32 index) {
    return &owner->rows[index];
}
