extern u8 D_8003CE20[];

/* Resets a GOL material: vtable, both colours to white, flags, and cleared state. */
GolMaterial *initGolMaterial(GolMaterial *material) {
    material->vt = D_8003CE20;
    material->colorA[0] = 0xFF;
    material->colorA[1] = 0xFF;
    material->colorA[2] = 0xFF;
    material->colorA[3] = 0xFF;
    material->colorB[0] = 0xFF;
    material->colorB[1] = 0xFF;
    material->colorB[2] = 0xFF;
    material->colorB[3] = 0xFF;
    material->unk10 = 0;
    material->flags = 0x50A694;
    material->linked = NULL;
    material->unk1D = 0;
    material->unk1C = 0;
    material->unk1F = 0;
    material->unk1E = 1;
    material->unk1F = 0;
    return material;
}
