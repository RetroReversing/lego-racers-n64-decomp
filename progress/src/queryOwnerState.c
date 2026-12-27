/* Fills a query result from an owner: copies its id, asks the linked object's vtable slot 11 for a value, and resets the flag bytes to their defaults. */
void queryOwnerState(QueryOwner *owner, s32 arg, QueryResult *result) {
    ObjectBase *base;
    ObjVTableSlot *slot;

    result->id = owner->id;
    base = owner->ref->obj;
    slot = &base->vt[11];
    result->value = slot->fn((char *)base + slot->selfOffset, arg);
    result->flags[8] = 2;
    result->flags[4] = 0;
    result->flags[5] = 0;
    result->flags[6] = 0;
    result->flags[7] = 0;
    result->flags[0] = 0;
    result->flags[1] = 0;
    result->flags[2] = 0;
    result->flags[3] = 0;
    result->flags[9] = 0;
    result->flags[10] = 1;
    result->flags[11] = 0;
}
