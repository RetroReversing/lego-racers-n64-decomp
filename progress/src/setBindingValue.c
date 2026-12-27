typedef struct {
    s32 value;      /* 0x00 */
    s16 key;        /* 0x04 */
    u8 pad06[0x0E];
    u32 flags;      /* 0x14: bit 0x4 = enabled, bit 0x2 = dirty */
} Binding;

/* Stores a value and key in a binding, sets or clears its enabled flag, and marks it dirty. */
void setBindingValue(Binding *binding, s32 value, s16 key, s32 enabled) {
    binding->value = value;
    binding->key = key;
    if (enabled) {
        binding->flags |= 4;
    } else {
        binding->flags &= ~4;
    }
    binding->flags |= 2;
}
