/* Parses an optional leading '-' and then a decimal string, reading digits from the last one backwards. */
s32 parseSignedDecimal(u8 *str) {
    s32 digitValue;
    s32 sign;
    s32 result;
    s32 place;
    s32 len;
    u8 *p;

    p = str;
    sign = 1;
    if (*p == '-') {
        p += 1;
        sign = -1;
    }
    result = 0;
    len = strlen(p);
    place = 0;
    if (len != 0) {
        do {
            len -= 1;
            digitValue = (p[len] - '0') * sign;
            sign *= 10;
            result += digitValue;
        } while (len != 0);
        place = result;
    }
    return place;
}
