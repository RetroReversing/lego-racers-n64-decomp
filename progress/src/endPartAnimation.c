typedef struct PartAnim {
    u8 pad00[0x14];
    s32 state;          /* 0x14 */
    u8 flags;           /* 0x18: bit 0 is passed to setBindingValue */
    u8 pad19[0x0B];
    void *binding;      /* 0x24 */
    void *anim;         /* 0x28 */
    s32 bindValue;      /* 0x2C */
    u16 bindIndex;      /* 0x30 */
} PartAnim;

void clearPartAnimFlags06(void *);
void rewindPartAnim(void *);
s32 setBindingValue(void *, s32, u16, s32);
s32 broadcastStateChange(void *, s32, s32);

/* Finishes the part animation, rebinds it to its start, then sets its state to 3. */
void endPartAnimation(PartAnim *part) {
    clearPartAnimFlags06(part->anim);
    setBindingValue(part->binding, part->bindValue, part->bindIndex, part->flags & 1);
    rewindPartAnim(part->binding);
    broadcastStateChange(part, part->state, 1);
    part->state = 3;
}
