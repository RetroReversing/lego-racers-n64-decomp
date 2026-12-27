typedef struct { char pad[0x4614]; unsigned int flags; } PartDb;
typedef struct { char pad[0x354]; PartDb *db; char p0[0x420 - 0x358]; char slotA[0x170], slotB[0x170], slotC[0x170], slotD[0x170]; char p1[0x4BE0 - 0x9E0]; char nameSlot[0x15C]; unsigned char key[4]; char p2[4]; int dirty; char p3[0xC]; int useDefault; } PartPanel;
void packPartKey(void *, unsigned char *); void selectSlotItem(void *, int); void setPartNameKey(void *, unsigned char *);
/* Rebuilds the part key from the database, selects the matching item in each of the four slots, updates the name slot and clears the dirty flag. */
void updatePartKeys(PartPanel *p) {
    packPartKey((char *)p->db + 0x2A5C, p->key);
    selectSlotItem(p->slotA, p->key[0]); selectSlotItem(p->slotB, p->key[1]); selectSlotItem(p->slotC, p->key[2]); selectSlotItem(p->slotD, p->key[3]);
    setPartNameKey(p->nameSlot, p->key);
    if ((p->db->flags & 1) && *(int *)p->key == 0) p->useDefault = 1;
    p->dirty = 0;
}
