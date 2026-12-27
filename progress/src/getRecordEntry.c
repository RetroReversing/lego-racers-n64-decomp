typedef struct { char b[28]; } E;
typedef struct { char pad[0x28]; int a[13]; int b[13]; char p2[0x90 - 0x90]; E x[13]; E y[13]; } S;
void loadTextChars(void *, void *, int);
/* Returns the table value for index (0-12; 13-25 wraps to 0-12, anything else returns 0) and loads its 14 text characters into dest, from the left column for side 0 or the right column otherwise. */ int getRecordEntry(S *table, unsigned int index, int side, void *dest) {
    int value;
    if (index >= 13) { index -= 13; if (index >= 13) return 0; }
    if (side == 0) { value = table->a[index]; loadTextChars(dest, &table->x[index], 14); }
    else { value = table->b[index]; loadTextChars(dest, &table->y[index], 14); }
    return value;
}
