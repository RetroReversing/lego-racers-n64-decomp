typedef unsigned char u8;
typedef struct { u8 a, b, c, d, e; } EnteredCode;
typedef struct { char pad[0x30]; EnteredCode code; } CodeOwner;
void markLinkedDirty(CodeOwner *);

/* Stores the five bytes of an entered code from src, swapping each byte pair as the
 * game stores them, and keeps the top bit of the last byte. Marks the owner dirty. */
void setEnteredCode(CodeOwner *owner, u8 *src) {
    EnteredCode *code = &owner->code;
    u8 old = code->e;
    code->a = src[1];
    code->b = src[0];
    code->c = src[3];
    code->d = src[2];
    code->e = src[4] | (old & 0x80);
    markLinkedDirty(owner);
}
