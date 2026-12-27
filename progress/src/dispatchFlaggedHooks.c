/* Calls the target's hook once for each of the 16 bits set in hookMask, passing that bit. */
void dispatchFlaggedHooks(FlagDispatcher *self) {
    s32 bit = 1;
    s32 i = 0;
    s32 mask = self->hookMask;
    do {
        if (bit & mask) {
            HookTarget *target = self->target;
            target->hook((char *)self + target->thisOffset, bit, 0);
        }
        i += 1;
        bit *= 2;
    } while (i < 0x10);
}
