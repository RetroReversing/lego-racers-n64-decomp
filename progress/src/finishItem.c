void setBoxCenter(void *bounds, s32 *center);
void setBoundRadius(void *bounds, s32 radius);

/* Copies a parsed record into an item and sets its flag bit 4 when the record asks for it. */
void finishItem(Item *item, ItemRecord *rec) {
    void *bounds = (char *)item + 4;
    item->valueA = rec->valueA;
    setBoxCenter(bounds, rec->center);
    setBoundRadius(bounds, rec->radius);
    item->valueB = rec->valueB;
    if (rec->hasFlag != 0) {
        item->flags = item->flags | 4;
    }
}
