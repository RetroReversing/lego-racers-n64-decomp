#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)

void storeTextRectFractions(void *);
void spawnItemFromRecord(void *, void *, void *);
void *memset(void *, int, unsigned);

/* Spawns an item from a record: copies the record's template, adds the offsets, points the item at its owner and spawns it in the owner's item slot. */
void spawnItemFromTemplate(char *owner, char *record, char *offsets) {
    SpawnParams t;

    storeTextRectFractions(owner);
    memset(&t, 0, 0x48);
    *(SpawnTemplate *)&t = *(SpawnTemplate *)record;
    t.v[4] += I(offsets, 0xf0);
    t.v[5] += I(offsets, 0xf4);
    t.v[6] -= I(offsets, 0xf8);
    t.v[7] -= I(offsets, 0xfc);
    t.v[10] = (s32)owner;
    t.v[11] |= 0x80000000;
    F(u16, &t, 0x40) = F(u16, record, 0xe8);
    t.v[14] = I(record, 0x84);
    t.v[15] = I(owner, 0x1cc);
    I(owner, 0x1c8) = 0;
    spawnItemFromRecord(owner + 0x340, &t, owner + 0x1b8);
}
