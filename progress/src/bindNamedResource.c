void *findNamedEntry(const char *, char *);
void copyFixedString(void *, void *, s32);
void appendString(char *, const char *);
void fatalError(const char *, s32, s32, s32);
extern char D_800CB120[];
extern char D_800CB138[];
typedef struct { u8 pad[0x58]; void *r; char name[8]; } O;
/* Looks up the named resource for owner and stores it in owner->r; raises a fatal error if it is missing. */ void bindNamedResource(O *owner, const char *resourceName) {
    char nameBuf[0x40];
    if ((owner->r = findNamedEntry(resourceName, owner->name)) == 0) {
        copyFixedString(nameBuf, owner->name, 8);
        nameBuf[8] = 0;
        appendString(nameBuf, D_800CB120);
        fatalError(D_800CB138, 0, 0, 0);
    }
}
