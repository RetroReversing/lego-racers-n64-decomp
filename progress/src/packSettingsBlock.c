/* One of five slot records: three bytes, then nine little-endian words. */
typedef struct { u8 a, b, c; u32 v[9]; } SlotRecord;
/* Settings state: flags and a 16-byte name, a 7-byte tag, two 4-byte pairs, five slot records and 13 slots of ids and blobs. */
typedef struct { u8 flagA, name[16], tag[7]; u8 unk18, unk19; u16 unk1A; u32 slotIdA[13], slotIdB[13]; u8 slotBlobA[13][28], slotBlobB[13][28]; u8 pairs[2][4]; SlotRecord records[5]; } SettingsState;
/* Output block: a 0x24-byte header, then the packed bytes. */
typedef struct { char pad[0x24]; u8 bytes[0x500]; } OutBlock;

/* Packs a settings state into the output block as little-endian bytes, at fixed offsets. */
void packSettingsBlock(OutBlock *out, SettingsState *s) {
 u32 i, j, k; u8 *q;
 out->bytes[0x349] = s->flagA; for (i = 0; i < 16; i++) out->bytes[0x34A + i] = s->name[i];
 out->bytes[0x35a] = s->tag[0]; out->bytes[0x35b] = s->tag[1]; out->bytes[0x35c] = s->tag[2]; out->bytes[0x35d] = s->tag[3]; out->bytes[0x35e] = s->tag[4]; out->bytes[0x35f] = s->tag[5]; out->bytes[0x360] = s->tag[6];
 k = 0x361; for (j = 0; j < 2; j++) { out->bytes[k] = s->pairs[j][0]; out->bytes[k + 1] = s->pairs[j][1]; out->bytes[k + 2] = s->pairs[j][2]; out->bytes[k + 3] = s->pairs[j][3]; k += 4; }
 for (i = 0; i < 5; i++) { u32 base = 0x369 + i * 0x27; out->bytes[base] = s->records[i].a; out->bytes[base + 1] = s->records[i].b; out->bytes[base + 2] = s->records[i].c;
  for (k = 0; k < 9; k++) { u32 n = k * 4 + 3; u8 *z = (u8 *)((base + n) + (u32)out); z[0x24] = s->records[i].v[k]; z[0x25] = s->records[i].v[k] >> 8; z[0x26] = s->records[i].v[k] >> 16; z[0x27] = s->records[i].v[k] >> 24; } }
 out->bytes[5] = s->unk18; out->bytes[6] = s->unk19; out->bytes[7] = s->unk1A; out->bytes[8] = s->unk1A >> 8;
 for (k = 0; k < 13; k++) { u32 base = 9 + k * 0x40; q = &out->bytes[base]; q[0] = s->slotIdA[k]; q[1] = s->slotIdA[k] >> 8; q[2] = s->slotIdA[k] >> 16; q[3] = s->slotIdA[k] >> 24; q += 4; for (i = 0; i < 28; i++) q[i] = s->slotBlobA[k][i]; q = &out->bytes[base + 0x20]; q[0] = s->slotIdB[k]; q[1] = s->slotIdB[k] >> 8; q[2] = s->slotIdB[k] >> 16; q[3] = s->slotIdB[k] >> 24; q += 4; for (i = 0; i < 28; i++) q[i] = s->slotBlobB[k][i]; }
}
