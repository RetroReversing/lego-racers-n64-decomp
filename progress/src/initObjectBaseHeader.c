extern char D_8003DC88[];
typedef struct { char pad[0x2C]; void* vt; char p2[4]; s16 unk34; s16 unk36; } ObjectHeader;
ObjectHeader* initObjectHeader(ObjectHeader*);

/* Runs the common header init, then sets the base vtable and clears the two fields at 0x34 and 0x36. */
ObjectHeader* initObjectBaseHeader(ObjectHeader* self) {
    initObjectHeader(self);
    self->vt = D_8003DC88;
    self->unk34 = 0;
    self->unk36 = 0;
    return self;
}
