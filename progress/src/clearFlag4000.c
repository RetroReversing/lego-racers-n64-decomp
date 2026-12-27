/* Clears bit 0x4000 in the flags word that flags points to. */
void clearFlag4000(s32 *flags) {
    *flags &= ~0x4000;
}
