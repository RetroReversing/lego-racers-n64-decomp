typedef struct Reader { char pad00[0x10]; void *stream; } Reader;

f32 readFloat(void *stream);

/* Reads a 3x3 matrix, nine consecutive floats, from the reader's stream into out. */
void readMatrix3x3(Reader *reader, f32 *out) {
    out[0] = readFloat(reader->stream);
    out[1] = readFloat(reader->stream);
    out[2] = readFloat(reader->stream);
    out[3] = readFloat(reader->stream);
    out[4] = readFloat(reader->stream);
    out[5] = readFloat(reader->stream);
    out[6] = readFloat(reader->stream);
    out[7] = readFloat(reader->stream);
    out[8] = readFloat(reader->stream);
}
