/* Resets one 68-byte object definition to its defaults; loadObjectList runs this on every entry. */
extern void resetStateDefaults(void *state);

void *initObjectDef(void *def) {
    resetStateDefaults(def);
    return def;
}
