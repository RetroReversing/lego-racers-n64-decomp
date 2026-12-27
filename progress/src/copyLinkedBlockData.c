typedef struct { char pad[0x30]; u32 data[15]; } D;
typedef struct { char pad[8]; D* unk8; } S;
/* Copies the 60-byte data block of the owner's linked block into out. */ void copyLinkedBlockData(S* owner, u32* out) {
    memcpy(out, owner->unk8->data, 60);
}
