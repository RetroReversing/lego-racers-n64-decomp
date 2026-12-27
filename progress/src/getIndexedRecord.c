/* Returns a pointer to record index in the table stored at table+0x2C. Each record is 61 words (244 bytes). */
u8 *getIndexedRecord(u8 *table, s32 index) { s32 byteOffset = index * 4; return *(u8 **)(table + 0x2C) + byteOffset * 61 * 4; }
