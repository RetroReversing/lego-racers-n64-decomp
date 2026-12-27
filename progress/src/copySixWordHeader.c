typedef struct { s32 w[6]; } Hdr;

/* Copies a six-word header from self to dst. */
void copySixWordHeader(Hdr *self, Hdr *dst) {
    *dst = *self;
}
