typedef struct { char pad[0x28]; void *vtable; char p[4]; } Slot;
typedef struct { char b[0x34]; } GolFileSource;
typedef struct { int x; Slot slots[1]; GolFileSource sources[1]; char p[0x9C - 0x68]; void *vtable; } SourceHolder;
extern char D_80040080[], D_80040100[];
void initStreamObject(Slot *); void initGolFileSource(GolFileSource *); void resetSourceHolderFields(SourceHolder *);
/* Constructor for a source holder: sets its vtable, constructs its slot and GolFileSource arrays, then runs the holder's finishing step. */
SourceHolder *constructGolFileSources(SourceHolder *h) {
    h->vtable = D_80040080;
    { Slot *s = h->slots; int i = 0; do { initStreamObject(s); s->vtable = D_80040100; i--; s++; } while (i != -1); }
    { GolFileSource *f = h->sources; int i = 0; do { initGolFileSource(f); i--; f++; } while (i != -1); }
    resetSourceHolderFields(h); return h;
}
