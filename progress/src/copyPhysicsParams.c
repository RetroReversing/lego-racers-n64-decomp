/* Copies the 4 parameter bytes from src into the vehicle physics block at +0xD4. */
void copyPhysicsParams(void *self, void *src) {
    ((u8 *) self)[0xD4] = (u8) ((u8 *) src)[0];
    ((u8 *) self)[0xD5] = (u8) ((u8 *) src)[1];
    ((u8 *) self)[0xD6] = (u8) ((u8 *) src)[2];
    ((u8 *) self)[0xD7] = (u8) ((u8 *) src)[3];
}
