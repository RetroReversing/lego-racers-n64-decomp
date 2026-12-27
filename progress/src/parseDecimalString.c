/* Parses an optional sign and a plain decimal number (no exponent) from a string; returns 0.0 when the string is empty after the sign. */
f64 parseDecimalString(u8 *text) {
    f64 place = 1.0, fracPlace = 0.1, value;
    s32 intLen, i;
    if (*text == '-') {
        text++;
        place = -1.0;
        fracPlace = -0.1;
    }
    intLen = 0;
    while (text[intLen] != '.') {
        if (text[intLen] == 0) {
            if (intLen == 0) return 0.0;
            break;
        }
        intLen++;
    }
    value = 0.0;
    i = intLen;
    while (i != 0) {
        i--;
        value += (text[i] - '0') * place;
        place *= 10.0;
    }
    if (text[intLen] == 0) return value;
    i = intLen + 1;
    while (text[i]) {
        value += (text[i] - '0') * fracPlace;
        fracPlace *= 0.1;
        i++;
    }
    return value;
}
