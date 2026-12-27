typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[90]; } VtblTable;

#define U16_AT(p, o) (*(u16 *)((char *)(p) + (o)))
#define PTR_AT(p, o) (*(void **)((char *)(p) + (o)))
#define VT_AT(o, off) (*(VtblTable **)((char *)(o) + (off)))
#define VCALLO0(o, off, k) (VT_AT(o, off)->e[k].f((char *)(o) + VT_AT(o, off)->e[k].d))

extern char displayNameBuffer[];
int copyFixedString(void *, void *, int);

/* Copies a name into the shared display-name buffer, or clears the buffer when there is no name. */
static __inline__ void setDisplayName(char *name) { if (name) { copyFixedString(displayNameBuffer, name, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }

extern char D_800CED80[], D_800CED94[], D_800CEDA8[], D_800CEDBC[], D_800CEDCC[];
void setupEntryFromState(void *, void *, u16);

/* Sets the display name for the current mode code (u16 at +0x362); mode 39 first asks the object at +0x64C for its name, then the mode update runs. */
void updateDisplayName(char *s) {
    switch (U16_AT(s, 0x362)) {
    case 43: setDisplayName(D_800CED80); break;
    case 41: setDisplayName(D_800CED94); break;
    case 1: setDisplayName(D_800CEDA8); break;
    case 40: setDisplayName(D_800CEDBC); break;
    case 39: {
        void *obj = (void *)VCALLO0(PTR_AT(s, 0x64C), 0x12C, 5);
        VCALLO0(obj, 0x14, 4);
        setDisplayName(D_800CEDCC);
        break;
    }
    }
    setupEntryFromState(s, s + 0x368, U16_AT(s, 0x362));
}
