/* Image description: the source pixel count sits at 0x40. */
typedef struct { u8 pad[0x40]; s32 srcCount; } ImageDesc;

/* Stretches a row horizontally, in place, from its right end: each source pixel is repeated 'repeat' times.
 * rowWidth is the row width in pixels and bpp the bit depth; 15 and 16 bpp share the 16-bit path. */
void imgReplicateRowX(ImageDesc *img, u8 *row, s32 repeat, u32 rowWidth, u32 bpp) {
 s32 i, j;  switch (bpp) {
 case 4: { s32 phase; u8 *dst = row + (rowWidth >> 1) - 1; u8 *src; phase = 1; src = row + ((u32)img->srcCount >> phase) - 1; i = img->srcCount - 1;
  for (; i >= 0; i--) { u32 nibble; if (i & 1) nibble = *src >> 4; else { nibble = *src & 0xF; src--; } for (j = repeat; j > 0; j--) { if (phase & 1) *dst |= nibble; else { *dst = nibble << 4; dst--; } phase++; }  } break; }
 case 8: { u8 *dst = row + rowWidth - 1; u8 *src = row + img->srcCount - 1;  for (i = img->srcCount; i > 0; i--) { for (j = repeat; j > 0; j--) *dst-- = *src; src--; } break; }
 case 15: case 16: { u16 *dst = (u16 *)row + rowWidth - 1; u16 *src = (u16 *)row + img->srcCount - 1;  for (i = img->srcCount; i > 0; i--) { for (j = repeat; j > 0; j--) *dst-- = *src; src--; } break; }
 case 24: { u8 *dst = row + rowWidth * 3 - 3; u8 *src = row + img->srcCount * 3 - 3;  for (i = img->srcCount; i > 0; i--) { for (j = repeat; j > 0; j--) { dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst -= 3; } src -= 3; } break; }
 case 32: { u32 *dst = (u32 *)row + rowWidth - 1; u32 *src = (u32 *)row + img->srcCount - 1;  for (i = img->srcCount; i > 0; i--) { for (j = repeat; j > 0; j--) *dst-- = *src; src--; } break; }
 }
}
