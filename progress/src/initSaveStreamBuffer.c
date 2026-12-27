s32 initBufferedObject(void *obj, s32 a1, s32 a2, s32 flags, s32 size, s32 a5);
extern s32 D_80126C80;
typedef struct { u8 pad[0x4A8]; s32 unk4A8; } SaveStreamHost;

/* Initialises the save stream buffer that sits at offset 0x4AC of its owner, with a 0x3E00-byte buffer. */
void initSaveStreamBuffer(void *owner) {
    initBufferedObject((char *)owner + 0x4AC, ((SaveStreamHost *)owner)->unk4A8, D_80126C80, 0x40, 0x3E00, 0);
}
