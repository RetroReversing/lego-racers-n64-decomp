extern s32 tolower(s32);
static __inline__ s32 compareNameIgnoreCase(u8 *key, u8 *entryName) { s32 diff; while (1) { if (*entryName == 0) break; diff = tolower(*key) - tolower(*entryName); if (diff) return diff; key++; entryName++; } return tolower(*key); }
/* Compares a stored entry name with a key, ignoring case; returns 0 when they match. */
s32 compareEntryName(u8 *entryName, u8 *key) { return compareNameIgnoreCase(key, entryName); }
