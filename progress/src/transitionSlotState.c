/* Moves a slot to the edge code from getSlotEdgeCode. When it changes, tells the old state's handler
 * (method 2) it is leaving and the new state's handler (method 1) it is entering. */
s32 transitionSlotState(SlotState *slot, SlotContext *ctx, s32 arg, s32 d) {
    u32 newCode = getSlotEdgeCode(slot, ctx, arg);

    if (newCode != 0 && newCode != slot->edgeCode) {
        SlotObject *obj = ctx->object;

        if (obj != 0) {
            obj->table->methods[2].fn((char *)obj + obj->table->methods[2].offset, ctx,
                                      SLOT_EVENT(slot, slot->edgeCode), d);
            ctx->object->table->methods[1].fn((char *)ctx->object + ctx->object->table->methods[1].offset,
                                              ctx, SLOT_EVENT(slot, newCode), d);
        }
        slot->edgeCode = newCode;
    }
    return 1;
}
