/* Writes the decimal digits of a non-negative value into a 16-bit character buffer, then a 0 terminator. */
void writeDecimalWide(s32 value, u16 *dst) {
    s32 place = 10;
    while (value / place != 0) {
        place *= 10;
    }
    place /= 10;
    if (value != 0) {
        do {
            *dst++ = value / place + '0';
            value %= place;
            place /= 10;
        } while (value != 0);
    }
    *dst = 0;
}
