typedef struct { u8 a, b, c; u32 v[9]; } K; typedef struct { u8 x0, x1[16], x11[7]; u8 x18, x19; u16 x1a; u32 x1c[13], x50[13]; u8 x84[13][28], x1f0[13][28]; u8 x35c[2][4]; K x364[5]; } L; typedef struct { char p[0x24]; u8 b[0x500]; } O;
/* Unpacks a rig record from its raw byte image: little-endian words and byte arrays for each field group. */
void unpackRigRecord(O *raw, L *rec) {
 u32 i, pair, v, pos; u8 *src;
 rec->x0 = raw->b[0x349]; for (i = 0; i < 16; i++) rec->x1[i] = raw->b[0x34A + i];
 rec->x11[0] = raw->b[0x35a]; rec->x11[1] = raw->b[0x35b]; rec->x11[2] = raw->b[0x35c]; rec->x11[3] = raw->b[0x35d]; rec->x11[4] = raw->b[0x35e]; rec->x11[5] = raw->b[0x35f]; rec->x11[6] = raw->b[0x360];
 pos = 0x361; for (pair = 0; pair < 2; pair++) { rec->x35c[pair][0] = raw->b[pos]; rec->x35c[pair][1] = raw->b[pos + 1]; rec->x35c[pair][2] = raw->b[pos + 2]; rec->x35c[pair][3] = raw->b[pos + 3]; pos += 4; }
 for (i = 0; i < 5; i++) { u32 k = 0x369 + i * 0x27; rec->x364[i].a = raw->b[k]; rec->x364[i].b = raw->b[k + 1]; rec->x364[i].c = raw->b[k + 2];
  for (v = 0; v < 9; v++) { u32 n = v * 4 + 3; u8 *z = (u8 *)((k + n) + (u32)raw); rec->x364[i].v[v] = z[0x24] + (z[0x25] << 8) + (z[0x26] << 16) + (z[0x27] << 24); } }
 rec->x18 = raw->b[5]; rec->x19 = raw->b[6]; rec->x1a = raw->b[7] + (raw->b[8] << 8);
 for (pos = 0; pos < 13; pos++) { u32 k = 9 + pos * 0x40; src = &raw->b[k]; rec->x1c[pos] = src[0] + (src[1] << 8) + (src[2] << 16) + (src[3] << 24); src += 4; for (i = 0; i < 28; i++) rec->x84[pos][i] = src[i]; src = &raw->b[k + 0x20]; rec->x50[pos] = src[0] + (src[1] << 8) + (src[2] << 16) + (src[3] << 24); src += 4; for (i = 0; i < 28; i++) rec->x1f0[pos][i] = src[i]; }
}
