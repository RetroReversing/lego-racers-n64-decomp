typedef struct { u8 bytes[4]; } Blob4;
typedef struct { char pad[0x160]; Blob4 first; Blob4 second; Blob4 third; } BlobTripleObject;

/* Copies three 4-byte blocks into the object's fields at +0x160, +0x164 and +0x168. */
void copyObjectBlobTriple(BlobTripleObject *object, Blob4 *first, Blob4 *second, Blob4 *third) {
    object->first = *first;
    object->second = *second;
    object->third = *third;
}
