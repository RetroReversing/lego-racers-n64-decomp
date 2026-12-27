typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x20]; VE e; } VT;
typedef struct { char pad[0x24]; VT *vt; } O;
typedef struct { char pad[0x64]; O *o; char p2[0x94 - 0x68]; unsigned int n; char p3[4]; int x9c; } S;
void attachSlotSource(S *, O *);
/* Hands up to byte_count bytes from the stream's current source to that source; when the stream runs out, optionally runs its end callback and detaches the source. Returns 1 always. */
int consumeStreamBytes(S *stream, unsigned int byte_count) {
    O *source = stream->o;
    if (source == 0) return 1;
    {
        if (stream->n < byte_count) byte_count = stream->n;
        source->vt->e.f((char *)source + source->vt->e.d, byte_count);
        stream->n -= byte_count;
        if (stream->n == 0) { if (stream->x9c != 0) attachSlotSource(stream, stream->o); stream->o = 0; }
    }
    return 1;
}
