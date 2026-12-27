typedef struct { u8 pad0[0x10]; u32 size; u8 pad1[0x14]; void *vtable; u8 pad2[4]; } GolStream;
typedef struct { u8 c[4]; } FourCC;
typedef struct { u8 pad[0x20]; s32 count; } BankHeader;
typedef struct { s32 x0; s32 count; u8 pad[0x1B10]; BankHeader *header; void *sequences; void *data; } MusFxBank;
extern u8 D_80040938[], D_800408B0[], D_800408B4[], D_800408BC[], D_800408C4[];
extern s32 gObjectPoolMemRegion;
void initStreamObject(GolStream *);
unsigned strlen(const char *);
void *memcpy(void *, const void *, unsigned);
s32 openGolStream(GolStream *, char *, s32, s32);
s32 readAt__9GolStreamUlPvUlPl(GolStream *, u32, void *, u32, s32 *);
void golStreamClose(GolStream *);
void *resolveEntryOffset(GolStream *);
void freeMemBlock(void *);
void *allocMemBlock(u32);
void registerMusBank(BankHeader *, void *);
void MusFxBankInitialize(void *);
void setObjField10(void *, BankHeader *);
s32 getMusFxBankCount(void *);
void destroyGolStreamBase(GolStream *, s32);
void pushMemRegion(s32);
void popMemRegion(void);
void fatalError(char *, s32, s32, s32);

/* Loads the music and sound-effect bank whose three files are named by name
 * plus a four-byte suffix. The header and data files are read into bank, the
 * third file is read into bank->sequences, then the bank is initialised from
 * them. */
void loadMusFxBank(MusFxBank *bank, char *name)
{
    GolStream fileStream;
    GolStream *stream;
    s32 nameLen;
    char *path, *suffix;
    s32 bytesRead;

    stream = &fileStream;
    initStreamObject(stream);
    stream->vtable = D_80040938;
    nameLen = strlen(name);
    path = allocMemBlock(nameLen + 5);
    if (!path) fatalError(D_800408B0, 0, 0, 0);
    memcpy(path, name, nameLen);
    suffix = path + nameLen;
    *(FourCC *)suffix = *(FourCC *)D_800408B4;
    suffix[4] = 0;
    if (openGolStream(stream, path, 2, 0)) fatalError(D_800408B0, 0, 0, 0);
    pushMemRegion(gObjectPoolMemRegion);
    bank->header = allocMemBlock(stream->size);
    popMemRegion();
    if (!bank->header) fatalError(D_800408B0, 0, 0, 0);
    {
        u32 size = stream->size;
        if (readAt__9GolStreamUlPvUlPl(stream, 0, bank->header, size, &bytesRead)) fatalError(D_800408B0, 0, 0, 0);
    }
    golStreamClose(stream);
    bank->count = bank->header->count;

    *(FourCC *)suffix = *(FourCC *)D_800408BC;
    if (openGolStream(stream, path, 2, 0)) fatalError(D_800408B0, 0, 0, 0);
    pushMemRegion(gObjectPoolMemRegion);
    bank->data = allocMemBlock(stream->size);
    popMemRegion();
    if (!bank->data) fatalError(D_800408B0, 0, 0, 0);
    {
        u32 size = stream->size;
        if (readAt__9GolStreamUlPvUlPl(stream, 0, bank->data, size, &bytesRead)) fatalError(D_800408B0, 0, 0, 0);
    }
    golStreamClose(stream);

    *(FourCC *)suffix = *(FourCC *)D_800408C4;
    if (openGolStream(stream, path, 2, 0)) fatalError(D_800408B0, 0, 0, 0);
    bank->sequences = resolveEntryOffset(stream);
    golStreamClose(stream);

    if (path) freeMemBlock(path);
    registerMusBank(bank->header, bank->sequences);
    MusFxBankInitialize(bank->data);
    setObjField10(bank->data, bank->header);
    bank->count = getMusFxBankCount(bank->data);
    destroyGolStreamBase(stream, 2);
}
