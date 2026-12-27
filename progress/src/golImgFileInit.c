extern char golImgFileVtbl[], golImgBaseVtbl[];

/* Initialises a GolImgFile in place: sets its vtable, sets up the embedded base object, then clears the file's state fields. */
GolImgFile *golImgFileInit(GolImgFile *file) {
    u8 *base;
    GolImgSlots *slots;

    file->vtbl = golImgFileVtbl;
    base = file->base;
    initStreamObject(base);
    *(void **)(base + 0x28) = golImgBaseVtbl;
    slots = &file->slots;
    slots->slot[0] = 0;
    slots->slot[1] = 0;
    slots->slot[2] = 0;
    slots->slot[3] = 0;
    slots->slot[4] = 0;
    slots->unk14 = 0;
    slots->unk16 = 0;
    file->unk40 = 0;
    file->unk44 = 0;
    file->unk48 = 0;
    file->unk94 = 0;
    file->unk68 = 0;
    file->flags98[0] = 0;
    file->flags98[1] = 0;
    file->flags98[2] = 0;
    file->flags98[3] = 0;
    file->unk70 = 0;
    file->unk64 = 0;
    file->flags98[4] = 0;
    file->flags98[5] = 0;
    file->flags98[6] = 0;
    file->flags98[7] = 0;
    file->unkA0 = 0;
    file->unk5A4 = 0;
    file->unk5A8 = 0;
    file->unk00 = 0;
    file->unk04 = 0;
    file->unk08 = 0;
    file->unk0C = 0;
    return file;
}
