#define NULL ((void *)0)

/* Sets one envmixer parameter. Type 1 stores the value in the first slot, type 3 links it into the chain, type 4 and 9 start or stop the envelope, and other types are forwarded to the handler. */
s32 alEnvmixerParam(char *envmix, s32 paramType, s32 *value)
{
    char *cur = envmix;
    s32 *obj;
    s32 *slot;
    s32 (*handler)(s32 *, s32);

    switch (paramType) {
    case 1:
        *(s32 **)envmix = value;
        break;
    case 3:
        slot = *(s32 **)(envmix + 0x40);
        if (slot != NULL) {
            *slot = (s32)value;
        } else {
            *(s32 **)(envmix + 0x3C) = value;
        }
        *(s32 **)(cur + 0x40) = value;
        break;
    case 4:
        cur = *(char **)envmix;
        *(s32 *)(envmix + 0x38) = 1;
        *(s32 *)(envmix + 0x48) = 0;
        *(s16 *)(envmix + 0x1A) = 1;
        if (cur != NULL) {
            obj = (s32 *)cur;
            handler = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            handler(obj, 4);
        }
        break;
    case 9:
        cur = *(char **)envmix;
        *(s32 *)(envmix + 0x48) = 1;
        if (cur != NULL) {
            obj = (s32 *)cur;
            handler = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            handler(obj, 9);
        }
        break;
    default:
        obj = *(s32 **)envmix;
        if (obj != NULL) {
            handler = *(s32 (**)(s32 *, s32))((char *)obj + 8);
            handler(obj, paramType);
        }
        break;
    }
    return 0;
}
