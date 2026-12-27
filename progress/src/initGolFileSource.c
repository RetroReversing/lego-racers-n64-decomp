extern char golFileSourceVtable[];
typedef struct { char b[0x24]; } GolDirEntry;
GolDirEntry* initGolDirEntry(GolDirEntry*);
typedef struct { s32 unk0; s32 unk4; GolDirEntry dir; s32 unk2C; void* vt; } GolFileSource;

/* Constructor for a GOL file source: sets its vtable, initialises its directory entry, and clears its state. */
GolFileSource* initGolFileSource(GolFileSource* self) {
    self->vt = golFileSourceVtable;
    initGolDirEntry(&self->dir);
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk2C = 0;
    return self;
}
