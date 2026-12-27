void resetObjectRuntimeState(u8 *);
/* Resets the object's per-frame state fields (+0x354..+0x364) and then its runtime state. */ void clearObjectStateFields(u8 *obj) {
    *(u16 *)(obj + 0x360) = 0xFFFF;
    *(s16 *)(obj + 0x362) = 0;
    *(s32 *)(obj + 0x354) = 0;
    *(s32 *)(obj + 0x35C) = 0;
    *(s32 *)(obj + 0x358) = 0;
    *(s32 *)(obj + 0x364) = 0;
    resetObjectRuntimeState(obj);
}
