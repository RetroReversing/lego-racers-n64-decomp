#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { s32 x0, y0, x1, y1; } R4;
#define LST(row,x,y) while (1) { if (!row) break; VCO(row,0x54,8), x, y); row = F(char*,row,0x10); }
/* Lays out a list of wrapping rows: measures the row width and, if the rows overflow, shifts them left by the wrap offset and lays them out again. */
void *layoutWrappedRows(char *layout, R4 *first, R4 *second) { char *row = F(char*,layout,4); R4 *bounds = (R4*)(F(char*,layout,8) + 0x30); s32 cellWidth, wrapWidth, savedOffset; R4 leftRect, rightRect; if (!I(F(char*,layout,0x58),0x14) || !row) return 0; LST(row,first,second) if (I(F(char*,layout,0x58),0x10)) cellWidth = I(layout,0x38) - I(layout,0x30); else cellWidth = bounds->x1 - bounds->x0; wrapWidth = (bounds->x1 + cellWidth - 1) / cellWidth * cellWidth; if (wrapWidth < I(layout,0x48) + cellWidth) { savedOffset = I(layout,0x48); I(layout,0x48) = 0; leftRect = *first; rightRect = *second; leftRect.x0 = 0; rightRect.x0 += wrapWidth - savedOffset; leftRect.x1 = rightRect.x1 - rightRect.x0; row = F(char*,layout,4); LST(row,&leftRect,&rightRect) I(layout,0x48) = savedOffset; } return layout; }
