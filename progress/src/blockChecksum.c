/* Returns the byte-sum checksum of the n bytes at data. */
u32 blockChecksum(void *self, u8 *data, u32 n) {
    u32 i, sum = 0;

    for (i = 0; i < n; i++) {
        sum += data[i];
    }
    return sum;
}
