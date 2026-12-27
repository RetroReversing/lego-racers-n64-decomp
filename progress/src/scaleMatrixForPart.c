void scaleMatrix3x3(void *, void *, f32);

/* Scales the 3x3 matrix of a part into matrix by the part's scale times the scale of the slot at index. */ void scaleMatrixForPart(void *part, void *matrix, s32 index) {
    void *slot;
    f32 partScale;
    f32 slotScale;

    slot = (s8 *)part + index * 4;
    slotScale = *(f32 *)((s8 *)*(void **)((s8 *)slot + 0x78) + 0x34);
    partScale = *(f32 *)((s8 *)part + 0x58);
    scaleMatrix3x3(part, matrix, partScale * slotScale);
}
