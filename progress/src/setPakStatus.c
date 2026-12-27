typedef struct { char pad[0xC0]; s32 pakPresent; } D;
/* Records whether a controller pak is present from a pak request result, and maps the result to a status code (0 ok, 1 not present, 2 error, 3 no pak). */ s32 setPakStatus(D* pak, s32 result) {
    switch (result) {
        case 0:
            pak->pakPresent = 1;
            return 0;
        case 1:
            pak->pakPresent = 0;
            return 1;
        case 4:
            pak->pakPresent = 0;
            return 3;
        default:
            pak->pakPresent = 0;
            return 2;
    }
}
